
$(ROGUEPORYSCRIPTSDIR)/Strings/Rogue_Strings_Items.inc: %.inc: %.pory
	$(PORYSCRIPT) -i $< -o $@ $(PORYSCRIPTARGS) -f 1_latin_rse_items  -cc tools/poryscript/command_config.json

$(ROGUEPORYSCRIPTSDIR)/Generated/quests.inc: %.inc: %.pory
	$(PORYSCRIPT) -i $< -o $@ $(PORYSCRIPTARGS) -f 1_latin_rse_quest -cc tools/poryscript/command_config.json
