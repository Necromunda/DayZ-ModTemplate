modded class PlayerBase
{
	/*
		Declare and init the m_PlayerData variable
		Holds all player perk save data
	*/
	protected ref @MODPREFIX_PlayerData m_PlayerData = new @MODPREFIX_PlayerData;
	
	/*
		Save the data using CF
	*/
	override void CF_OnStoreSave(CF_ModStorageMap storage)
	{
		super.CF_OnStoreSave(storage);
		/*
		auto ctx = storage[@Modname];
		if (!ctx) 
			return;
		
		m_PlayerData.OnStoreSave(ctx);
		*/
	}
	
	/*
		Load the data using CF
	*/
	override bool CF_OnStoreLoad(CF_ModStorageMap storage)
	{
		if (!super.CF_OnStoreLoad(storage)) 
			return false;
		/*
		auto ctx = storage[@Modname];
		if (!ctx) 
			return true;

		if (ctx.GetVersion() >= 1)
		{
			if (!m_PlayerData.OnStoreLoad(ctx))
				return false;
		}
		*/
		
		return true;
	}
	
	/*
		Getter for m_PlayerData
	*/
	ref @MODPREFIX_PlayerData GetPlayerData()
	{
		return m_PlayerData;
	}
	
	/*
		Setter for m_PlayerData
	*/
	void SetPlayerData(@MODPREFIX_PlayerData playerData)
	{
		m_PlayerData = playerData;
	}
};