//On CreateItemTableFromRes(MYSQL_RES* res, std::vector<TPlayerItem>* pVec, DWOR search:

		for (int j = 0; j < ITEM_ATTRIBUTE_MAX_NUM; j++)
		{
			str_to_number(item.aAttr[j].bType, row[cur++]);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		for (int j = 0; j < ITEM_MIN_MAX_VALUE_MAX_NUM; j++)
		{
			str_to_number(item.alMinMaxValue[j], row[cur++]);
		}
#endif

//On QUERY_PLAYER_LOAD(CPeer* peer, DWORD dwHandle, TPlayerLoadP search:

				"`attrtype0`, `attrvalue0`, "
				"`attrtype1`, `attrvalue1`, "


//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
				"`magic_value_min`, `magic_value_max`, `attack_value_min`, "
				"`attack_value_max`, `unused_value_min`, `unused_value_max`, "
#endif

//Search:

			"`attrtype0`, `attrvalue0`, "
			"`attrtype1`, `attrvalue1`, "

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			"`magic_value_min`, `magic_value_max`, `attack_value_min`, "
			"`attack_value_max`, `unused_value_min`, `unused_value_max`, "
#endif