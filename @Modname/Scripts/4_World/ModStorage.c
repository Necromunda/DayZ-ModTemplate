/*
	Set storage version in code for CF modstorage
*/
class @Modname : ModStructure
{
	override void LoadData()
	{
		super.LoadData();

		SetStorageVersion(2);
	}
}