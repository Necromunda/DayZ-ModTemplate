/* 
	Custom UI element
*/
class @MODPREFIX_Submenu extends ScriptedWidgetEventHandler 
{	
	/*
		Declare variables
	*/
	protected const string m_LayoutPath = "@Modname/GUI/layouts/@MODPREFIX_Submenu.layout";
	protected Widget m_Root;
	protected @MODPREFIX_UI m_ParentUI;
	protected Widget m_ParentWidget;
	
	void @MODPREFIX_Submenu(Widget parentWidget, @MODPREFIX_UI ui)
	{		
		/*
			Init variables
		*/
		m_ParentWidget 		 		= parentWidget;
		m_ParentUI 			 		= ui;
		
		/*
			Init widgets
		*/
		m_Root				 		= GetGame().GetWorkspace().CreateWidgets(m_LayoutPath, m_ParentWidget);		
		m_Root.SetHandler(this);
		m_Root.Show(true);
	}
	
	/*
		Cleanup
	*/	
	void ~@MODPREFIX_Submenu()
	{
		if (m_ParentWidget)
			m_ParentWidget.RemoveChild(m_Root);
		
		Print("[@Modname] --- ~@MODPREFIX_Submenu()");
	}
	
	/*
		Handle button clicks
	*/
	override bool OnClick(Widget w, int x, int y, int button)
	{		
		return super.OnClick(w, x, y, button);
	}
	
	/*
		Show borders and play a sound
	*/
	override bool OnMouseEnter(Widget w, int x, int y)
	{
		return super.OnMouseEnter(w, x, y);
	}
	
	/*
		Hide borders
	*/
	override bool OnMouseLeave(Widget w, Widget enterW, int x, int y)
	{
		return super.OnMouseLeave(w, enterW, x, y);
	}
	
	/*
		Control visiblity of the widget
	*/
	void Show(bool isVisible)
	{
		m_Root.Show(isVisible);
	}
};