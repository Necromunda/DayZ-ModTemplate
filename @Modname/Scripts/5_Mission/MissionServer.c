modded class MissionServer
{	
	override void OnInit()
    {
        super.OnInit();

		Print("[@Modname] --- Mod loaded");
    }
	
	/*
		Send the config and synchronize player save data upon player connection
	*/
	override void InvokeOnConnect(PlayerBase player, PlayerIdentity identity) 
	{
        super.InvokeOnConnect(player, identity);

        if (!player)
			return;
		
		GetRPCManager().SendRPC("@Modname", "RPCSetConfig", new Param1<@MODPREFIX_Config>(Get@MODPREFIXPluginConfig().GetConfig()), true, identity);  
    }
};