//Search:

	ITEM_AWARD_WHY_MAX_LEN = 50,

//Add under:

	ITEM_NEW_SOCKET_MAX_NUM = 6,

//Search:

	long alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

	long alNewSockets[ITEM_NEW_SOCKET_MAX_NUM];

//Search:

	for (i = 0; i < ITEM_VALUES_MAX_NUM; ++i)
		itemTable->alValues[i] = atoi(csvTable.AsStringByIndex(col++));

//Add under:

	for (i = 0; i < ITEM_NEW_SOCKET_MAX_NUM; ++i)
		itemTable->alNewSockets[i] = atoi(csvTable.AsStringByIndex(col++));

//Search:

			for (i = 0; i < ITEM_VALUES_MAX_NUM; ++i)
				item_table->alValues[i] = tempTable->alValues[i];

//Add under:

			for (i = 0; i < ITEM_NEW_SOCKET_MAX_NUM; ++i)
				item_table->alNewSockets[i] = tempTable->alNewSockets[i];
