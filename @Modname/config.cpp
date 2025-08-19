class CfgPatches
{
	class @Modname_Scripts
	{
        units[] = {};
        weapons[] = {};
        requiredVersion = 0.1;
		requiredAddons[] = 
		{
			"DZ_Data", 
			"DZ_Sounds_Effects", 
			"JM_CF_Scripts"
		};
	};
};

class CfgMods 
{
	class @Modname
	{
		dir = "@Modname";
		credits = "";
		author = "Broseph";
		creditsJson = "@Modname/Data/Credits.json";
		versionPath = "@Modname/Data/Version.hpp";
		inputs = "@Modname/Data/Inputs.xml";
		type = "mod";
		version = "1.2";
		storageVersion = 3;
		dependencies[] =
		{
			"Game", "World", "Mission"
		};
		class defs
		{
			class imageSets
			{
				files[]= {};
			};
			class gameScriptModule
			{
				value="";
				files[] = 
				{
					"@Modname/scripts/3_Game"
				};
			};
			class worldScriptModule
			{
				value="";
				files[] = 
				{
					"@Modname/scripts/4_World"
				};
			};

			class missionScriptModule 
			{
				value="";
				files[] = 
				{
					"@Modname/scripts/5_Mission"
				};
			};
		};
	};
};
class CfgSoundShaders
{
	class @MODPREFIX_SoundShader_Base
	{
		volume=3;
		range=7.5;
		radius=1.5;
	};
	class @MODPREFIX_OnMouseEnter_Regular_SoundShader: @MODPREFIX_SoundShader_Base
	{
		samples[]=
		{
			{
				"@Modname\Sounds\@MODPREFIX_UI_Click",
				1
			},
			{
				"@Modname\Sounds\@MODPREFIX_UI_Click",
				1
			},
			{
				"@Modname\Sounds\@MODPREFIX_UI_Click",
				1
			},
			{
				"@Modname\Sounds\@MODPREFIX_UI_Click",
				1
			},
			{
				"@Modname\Sounds\@MODPREFIX_UI_Click",
				1
			}
		};
	};
};
class CfgSoundSets
{
	class @MODPREFIX_SoundSet_Base
	{
		sound3DProcessingType="character3DProcessingType";
		volumeCurve="characterAttenuationCurve";
		spatial=1;
		doppler=0;
		loop=0;
		distanceFilter="defaultDistanceFilter";
	};
	class @MODPREFIX_OnMouseEnter_Regular: @MODPREFIX_SoundSet_Base
	{
		soundShaders[]=
		{
			"@MODPREFIX_OnMouseEnter_Regular_SoundShader"
		};
	};
};