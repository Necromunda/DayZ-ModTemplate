## When replacing words, use the same case
- @MODPREFIX = MYPREFIX
- @Modname = Mymodname
- @modname = mymodname
- @Modauthor = Myname

## Template includes:
- Script modules 3_Game, 4_World and 5_Mission
- Template config file
- Plugin to load the config and send to player upon connecting
- Plugin to print and log messages
- Template UI and submenu
- Sound file for SFX in menu
- Save data class for playerbase using the CF modstorage
  - Remove comments before use
- Credits .json file
- Input keybind to open the menu
- README file
	
## DragAndDropLinkModFolder.bat
- Drag and drop the template mod on the .bat file to make a symlink to P: drive (assuming you have your mod files somewhere like E:/MyMods/)
- If your workbench source directory is not P:/ , uncomment the necessary lines if you also want to symlink the mod folder to your workbench source directory
		