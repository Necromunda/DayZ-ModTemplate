/*
	Config class
*/
class @MODPREFIX_Config
{
	/*
		Declare and init variables
	*/
	static const string folderPath = "$profile:@Modname/";
	static const string filePath = "$profile:@Modname/config.json";
	
	int version;
	
	/*
		Cleanup
	*/
	void ~@MODPREFIX_Config()
	{
	}
	
	void InitWithDefaults()
	{
		version = 1;
	}
	
	/*
		Static function to load the config from .json
	*/
	static ref @MODPREFIX_Config Load()
	{
		/*
			Check if config folder exists and create if necessary
		*/
		if (!FileExist(folderPath))
		{
			if (MakeDirectory(folderPath))
			{
				Print("[@MODPREFIX_Config] --- Config folder created");
			}
			else 
			{
				Print("[@MODPREFIX_Config] --- Error creating config folder");
				return null;
			}
		}
		
		/*
			Create new instance of config class and load from file 
			or save if running mod for the first time
		*/
		ref @MODPREFIX_Config _config = new @MODPREFIX_Config;
		
		if (FileExist(filePath))
		{
			JsonFileLoader<@MODPREFIX_Config>.JsonLoadFile(filePath, _config);
			Print("[@MODPREFIX_Config] --- Config loaded");
		}
		else
		{
			_config.InitWithDefaults();
			JsonFileLoader<@MODPREFIX_Config>.JsonSaveFile(filePath, _config);
			Print("[@MODPREFIX_Config] --- Config saved.");
		}
		
		return _config;
	}
};