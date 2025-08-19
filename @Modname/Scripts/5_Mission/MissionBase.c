modded class MissionBase 
{
	/*
		Create instance of the UI
	*/
    override UIScriptedMenu CreateScriptedMenu(int id) 
	{
        UIScriptedMenu menu = NULL;
        menu = super.CreateScriptedMenu(id);
		
        if (!menu) 
		{
            switch (id) 
			{
	            case @MODPREFIX_MENU_ID:
					Print("[@Modname] --- Enter menu @MODPREFIX_UI");
	                menu = new @MODPREFIX_UI;
	                break;
            }
			
            if (menu) 
			{
                menu.SetID(id);
            }
        }
		
        return menu;
    }
};