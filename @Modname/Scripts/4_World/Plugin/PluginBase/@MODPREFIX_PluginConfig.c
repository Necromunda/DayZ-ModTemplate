/*
	Plugin class to handle reading the config and storing it in a variable available to server and client
*/
class @MODPREFIX_PluginConfig : PluginBase 
{
	/*
		Declare variables
	*/
    protected ref @MODPREFIX_Config m_Config;

    void @MODPREFIX_PluginConfig() 
	{
		/*
			Add RPC to set config on client
		*/
		GetRPCManager().AddRPC("@Modname", "RPCSetConfig", this, SingleplayerExecutionType.Client);
		
		/*
			Read the config file
			Using #ifdef SERVER is slightly more performant than GetGame().IsDedicatedServer() according to the devs
		*/
		#ifdef SERVER
		m_Config = @MODPREFIX_Config.Load();
		#endif
    }
	
	/*
		Cleanup
	*/
	void ~@MODPREFIX_PluginConfig() 
	{
		if (m_Config)
			delete m_Config;
    }

	/*
		Getter for m_Config
	*/
    @MODPREFIX_Config GetConfig() 
	{ 
		return m_Config; 
	}
	
	/*
		Setter for m_Config
	*/
    void SetConfig(@MODPREFIX_Config config) 
	{
        if (m_Config != null) 
			return;
		
        m_Config = config;
    }
	
	/*
		RPC to set the config as client and initialize the perk registry
	*/
	void RPCSetConfig(CallType type, ParamsReadContext ctx, PlayerIdentity sender, Object target)
	{
		Param1<@MODPREFIX_Config> data;
		if (!ctx.Read(data)) return;

		SetConfig(data.param1);
		
		Print("[@Modname] --- Set config");
	}
};

/*
	Global getter for the config plugin
*/
@MODPREFIX_PluginConfig Get@MODPREFIXPluginConfig() 
{
    return @MODPREFIX_PluginConfig.Cast(GetPlugin(@MODPREFIX_PluginConfig));
}