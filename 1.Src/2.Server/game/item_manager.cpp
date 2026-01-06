//On ITEM_MANAGER::CreateItem(DWORD vnum, DWORD count, DWORD id, bool bTryMagi search:

	if (id == 0)
	{
		if (ITEM_BLEND == item->GetType())
		{
			if (Blend_Item_find(item->GetVnum()))
			{
				Blend_Item_set_value(item);
				return item;
			}
		}

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
		for (int i = 0; i < ITEM_NEW_SOCKET_MAX_NUM; ++i)
		{
			const long SocketCandidate = item->GetProto()->alNewSockets[i];
			if (SocketCandidate != 0)
			{
				int minvalue = SocketCandidate/100000;
				int maxvalue = SocketCandidate % 100000;

				int finalvalue = number(minvalue, maxvalue);
				item->SetMinMaxValue(i, finalvalue);
			}
			else
			{
				item->SetMinMaxValue(i, 0);
			}
		}
#endif

//On ITEM_MANAGER::SaveSingleItem(LPITEM item) search:

	thecore_memcpy(t.aAttr, item->GetAttributes(), sizeof(t.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	thecore_memcpy(t.alMinMaxValue, item->GetMinMaxValues(), sizeof(t.alMinMaxValue));
#endif

//On ITEM_MANAGER::CopyAllAttrTo(LPITEM pkOldItem, LPITEM pkNewItem) add at the end:

#ifdef ENABLE_NEW_SOCKET_VALUE
 	pkNewItem->SetMinMaxValues(pkOldItem->GetMinMaxValues());
#endif