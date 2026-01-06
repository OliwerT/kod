//On bool Set_Proto_Item_Table(TItemTable* itemTable, cCsvTable& csvTable, std::map<i search:

#if defined(__ITEM_APPLY4__)
	int dataArray[35];
#else
	int dataArray[33];
#endif
//Replace with:

#if defined(__ITEM_APPLY4__) && defined (ENABLE_NEW_SOCKET_VALUE)
	int dataArray[41];
#elif defined (ENABLE_NEW_SOCKET_VALUE)
	int dataArray[39];
#elif defined (__ITEM_APPLY4__)
	int dataArray[35];
#else
	int dataArray[33];
#endif

//Search:

#if defined(__ITEM_APPLY4__)
		itemTable->alValues[i] = dataArray[26 + i];
#else
		itemTable->alValues[i] = dataArray[24 + i];
#endif

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	for (i = 0; i < ITEM_NEW_SOCKET_MAX_NUM; ++i)
		itemTable->alNewSockets[i] = dataArray[32 + i];
#endif

//Search:

#if defined(__ITEM_APPLY4__)
	itemTable->bGainSocketPct = dataArray[33];
	itemTable->sAddonType = dataArray[34];
#else
	itemTable->bGainSocketPct = dataArray[31];
	itemTable->sAddonType = dataArray[32];
#endif

//Replace with:

#if defined (ENABLE_NEW_SOCKET_VALUE) && defined (__ITEM_APPLY4__)
	itemTable->bGainSocketPct = dataArray[39];
	itemTable->sAddonType = dataArray[40];
#elif defined(ENABLE_NEW_SOCKET_VALUE)
	itemTable->bGainSocketPct = dataArray[37];
	itemTable->sAddonType = dataArray[38];
#elif defined(__ITEM_APPLY4__)
	itemTable->bGainSocketPct = dataArray[33];
	itemTable->sAddonType = dataArray[34];
#else
	itemTable->bGainSocketPct = dataArray[31];
	itemTable->sAddonType = dataArray[32];
#endif