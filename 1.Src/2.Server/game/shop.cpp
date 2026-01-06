//On CShop::AddGuest(LPCHARACTER ch, DWORD owner_vid, bool bOtherEmpire) search:

			thecore_memcpy(pack2.items[i].aAttr, item.pkItem->GetAttributes(), sizeof(pack2.items[i].aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			thecore_memcpy(pack2.items[i].alMinMaxValue, item.pkItem->GetMinMaxValues(), sizeof(pack2.items[i].alMinMaxValue));
#endif

//On CShop::BroadcastUpdateItem(BYTE pos) search:

			thecore_memcpy(pack2.item.aAttr, m_itemVector[pos].pkItem->GetAttributes(), sizeof(pack2.item.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			thecore_memcpy(pack2.item.alMinMaxValue, m_itemVector[pos].pkItem->GetMinMaxValues(), sizeof(pack2.item.alMinMaxValue));
#endif

//Search:

			memset(pack2.item.aAttr, 0, sizeof(pack2.item.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			memset(pack2.item.alMinMaxValue, 0, sizeof(pack2.item.alMinMaxValue));
#endif