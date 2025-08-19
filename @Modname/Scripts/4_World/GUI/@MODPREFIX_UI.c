/*
	Base UI class
*/
class @MODPREFIX_UI: UIScriptedMenu
{
	protected const string m_LayoutPath 	= "@Modname/GUI/layouts/@MODPREFIX_UI.layout";

	/*
		Button widgets
	*/
	protected ButtonWidget m_CloseBtn;
	
	/*
		Init widgets
	*/
	override Widget Init()
	{
        layoutRoot	 				= GetGame().GetWorkspace().CreateWidgets(m_LayoutPath);
		
        m_CloseBtn 					= ButtonWidget.Cast(layoutRoot.FindAnyWidget("closeBtn"));
		
		/*
			Init data to widgets and perk arrays
		*/
		RefreshUI();
		
		Print("[@Modname] --- Init @MODPREFIX_UI");
				
		return layoutRoot;
	}
	
	/*
		Cleanup widgets and perk arrays
	*/
	void ~@MODPREFIX_UI()
    {     
		Print("[@Modname] --- ~@MODPREFIX_UI()");
    }
	
	/*
		Function to refresh data to widgets in main UI and subwidgets
	*/
	void RefreshUI()
	{
	}
	
	/*
		Function to play a sound
	*/
	void PlaySound(string soundShader)
	{
		EffectSound move_sound = SEffectManager.CreateSound(soundShader, GetGame().GetPlayer().GetPosition());
		if (move_sound) {
			move_sound.SetSoundAutodestroy(true);
			move_sound.SoundPlay();
		}
	}

	/*
		Disable player controls, add blur, hide HUD etc.
	*/
	override void OnShow()
    {
        super.OnShow();
		
        GetGame().GetUIManager().ShowCursor(true);
        GetGame().GetMission().GetHud().Show(false);
		GetGame().GetMission().PlayerControlDisable(INPUT_EXCLUDE_ALL);
        PPERequesterBank.GetRequester(PPERequester_ServerBrowserBlur).Start(new Param1<float>(0.3));
    }

	/*
		Give back player controls, remove blur, show HUD etc.
	*/
    override void OnHide()
    {
        super.OnHide();
		
		GetGame().GetMission().PlayerControlEnable(true);
        GetGame().GetUIManager().ShowCursor(false);
        GetGame().GetMission().GetHud().Show(true);
        GetGame().GetUIManager().Back();
        PPERequesterBank.GetRequester(PPERequester_ServerBrowserBlur).Stop();
    }
	
	/*
		Play sound when hovering over buttons and change button text color and show borders
	*/
	override bool OnMouseEnter(Widget w, int x, int y)
	{
		if (w == m_CloseBtn)
		{
			PlaySound(@MODPREFIX_UI_SOUNDSHADER_REGULAR);
			m_CloseBtn.SetTextColor(COLOR_RED);
			return true;
		}

		return super.OnMouseEnter(w, x, y);
	}
	
	/*
		Change button text color back and hide borders
	*/
	override bool OnMouseLeave(Widget w, Widget enterW, int x, int y)
	{
		if (w == m_CloseBtn)
		{
			m_CloseBtn.SetTextColor(COLOR_WHITE);
			return true;
		}
		
		return super.OnMouseLeave(w, enterW, x, y);
	}
	
	/*
		Check if player presses Escape and hide menu
	*/
	override void Update( float timeslice )
	{
		super.Update(timeslice);
		
		if (GetGame() && GetGame().GetInput() && GetGame().GetInput().LocalPress("UAUIBack", false))
		{
			OnHide();
		}
	}
	
	/*
		Handle button clicks
	*/
	override bool OnClick(Widget w, int x, int y, int button)
	{		
		/*
			Hide menu if player presses the menu close button
		*/
		if (w == m_CloseBtn) 
		{
			OnHide();
			return true;
		}
		
		return super.OnClick(w, x, y, button);
	}
};