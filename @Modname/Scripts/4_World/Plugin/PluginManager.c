/*
	Register our custom plugins
*/
modded class PluginManager 
{
	override void Init() 
	{
		super.Init();
		//----------------------------------------------------------------------
		// Register modules
		//----------------------------------------------------------------------
		//				Module Class Name 						Client	Server
		//----------------------------------------------------------------------
		
		RegisterPlugin("@MODPREFIX_PluginLogger", true, true);
		RegisterPlugin("@MODPREFIX_PluginConfig", true, true);
	}
}