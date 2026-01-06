//On CPythonNetworkStream::RecvExchangePacket() search:

			for (int j = 0; j < ITEM_ATTRIBUTE_SLOT_MAX_NUM; ++j)
				CPythonExchange::Instance().SetItemAttributeToSelf(iSlotIndex, j, exchange_packet.aAttr[j].bType, exchange_packet.aAttr[j].sValue);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			for (int k = 0; k < ITEM_MIN_MAX_VALUE_MAX_NUM; ++k)
				CPythonExchange::Instance().SetItemMinMaxValueToSelf(iSlotIndex, k, exchange_packet.alMinMaxValue[k]);
#endif

//Search:

			for (int j = 0; j < ITEM_ATTRIBUTE_SLOT_MAX_NUM; ++j)
				CPythonExchange::Instance().SetItemAttributeToTarget(iSlotIndex, j, exchange_packet.aAttr[j].bType, exchange_packet.aAttr[j].sValue);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			for (int k = 0; k < ITEM_MIN_MAX_VALUE_MAX_NUM; ++k)
				CPythonExchange::Instance().SetItemMinMaxValueToTarget(iSlotIndex, k, exchange_packet.alMinMaxValue[k]);
#endif

//On CPythonNetworkStream::RecvMailboxAddData() search:

	_AddData = new CPythonMailBox::SMailBoxAddData(p.szFrom, p.szMessage, p.iYang, p.iWon, p.ItemVnum, p.ChangeLookVnum, p.ItemCount, p.alSockets, p.aAttr);

//Replace with:

#if defined (ENABLE_NEW_SOCKET_VALUE)
	_AddData = new CPythonMailBox::SMailBoxAddData(p.szFrom, p.szMessage, p.iYang, p.iWon, p.ItemVnum, p.ChangeLookVnum, p.ItemCount, p.alSockets, p.aAttr, p.alMinMaxValue);
#else
	_AddData = new CPythonMailBox::SMailBoxAddData(p.szFrom, p.szMessage, p.iYang, p.iWon, p.ItemVnum, p.ChangeLookVnum, p.ItemCount, p.alSockets, p.aAttr);
#endif