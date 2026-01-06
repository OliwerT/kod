//On CPythonNetworkStream::RecvSafeBoxSetPacket() search:

	CPythonSafeBox::Instance().SetItemData(kItemSet.Cell.cell, kItemData);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	for (int iMinMax = 0; iMinMax < ITEM_MIN_MAX_VALUE_MAX_NUM; ++iMinMax)
		kItemData.alMinMaxValue[iMinMax] = kItemSet.alMinMaxValue[iMinMax];
#endif


//On CPythonNetworkStream::RecvMallItemSetPacket() Search:

	CPythonSafeBox::Instance().SetMallItemData(kItemSet.Cell.cell, kItemData);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	for (int iMinMax = 0; iMinMax < ITEM_MIN_MAX_VALUE_MAX_NUM; ++iMinMax)
		kItemData.alMinMaxValue[iMinMax] = kItemSet.alMinMaxValue[iMinMax];
#endif

//On CPythonNetworkStream::RecvItemSetPacket() Search:

	IAbstractPlayer& rkPlayer = IAbstractPlayer::GetSingleton();

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	for (int l = 0; l < ITEM_MIN_MAX_VALUE_MAX_NUM; ++l)
		kItemData.alMinMaxValue[l] = packet_item_set.alMinMaxValue[l];
#endif

//On CPythonNetworkStream::RecvItemSetPacket2() Search:

	IAbstractPlayer& rkPlayer = IAbstractPlayer::GetSingleton();

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	for (int l = 0; l < ITEM_MIN_MAX_VALUE_MAX_NUM; ++l)
		kItemData.alMinMaxValue[l] = packet_item_set.alMinMaxValue[l];
#endif

//On CPythonNetworkStream::RecvItemUpdatePacket() search:

	__RefreshInventoryWindow();

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	for (int k = 0; k < ITEM_MIN_MAX_VALUE_MAX_NUM; ++k)
		rkPlayer.SetItemMinMaxValue(packet_item_update.Cell, k, packet_item_update.alMinMaxValue[k]);
#endif
