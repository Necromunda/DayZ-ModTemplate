modded class MissionGameplay 
{
	/*
		Get custom keybind
	*/
	UAInput m_@MODPREFIX_Keybind = GetUApi().GetInputByName("@MODPREFIXOpenMenu");
	
	override void OnUpdate(float timeslice)
    {
        super.OnUpdate(timeslice);
		
		/*
			Open the menu on keypress
		*/
		if (m_@MODPREFIX_Keybind.LocalPress())
		{
			GetGame().GetUIManager().EnterScriptedMenu(@MODPREFIX_MENU_ID, NULL);
		}
    }
};