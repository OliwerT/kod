//On exchange_packet(LPCHARACTER ch, BYTE sub_header, bool is_me, DWORD arg1, TI search:

		thecore_memcpy(&pack_exchg.aAttr, ((LPITEM)pvData)->GetAttributes(), sizeof(pack_exchg.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		thecore_memcpy(&pack_exchg.alMinMaxValue, ((LPITEM)pvData)->GetMinMaxValues(), sizeof(pack_exchg.alMinMaxValue));
#endif

//Search:

		memset(&pack_exchg.aAttr, 0, sizeof(pack_exchg.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		memset(&pack_exchg.alMinMaxValue, 0, sizeof(pack_exchg.alMinMaxValue));
#endif