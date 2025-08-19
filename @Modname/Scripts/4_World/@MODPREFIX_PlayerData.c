/*
	Class to hold save data
*/
class @MODPREFIX_PlayerData
{
	/*
		Declare variables
	*/
	protected int m_Myvar;
	
	/*
		Save data to CF modstorage
	*/
	void OnStoreSave(CF_ModStorage ctx)
	{
		//ctx.Write(m_Myvar);
	}
	
	/*
		Load data from CF modstorage
	*/
	bool OnStoreLoad(CF_ModStorage ctx)
	{
		//if (!ctx.Read(m_Myvar)) return false;
		
		return true;
	}
	
	/*
		Helpers
	*/
	void SetMyvar(int val)
	{
		m_Myvar = val;
	}
	
	int GetMyvar(int val)
	{
		return m_Myvar;
	}
	
	void AddToMyvar(int val)
	{
		m_Myvar += val;
	}
	
	void DeductFromMyvar(int val)
	{
		m_Myvar -= val;
	}
};