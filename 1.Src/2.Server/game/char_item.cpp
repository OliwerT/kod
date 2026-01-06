//On CHARACTER::SetItem(TItemPos Cell, LPITEM pItem) search:

			thecore_memcpy(pack.aAttr, pItem->GetAttributes(), sizeof(pack.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			thecore_memcpy(pack.alMinMaxValue, pItem->GetMinMaxValues(), sizeof(pack.alMinMaxValue));
#endif

//Search:

			memset(pack.aAttr, 0, sizeof(pack.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			memset(pack.alMinMaxValue, 0, sizeof(pack.alMinMaxValue));
#endif