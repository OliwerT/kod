//On CSafebox::Add(DWORD dwPos, LPITEM pkItem) search:

	thecore_memcpy(pack.aAttr, pkItem->GetAttributes(), sizeof(pack.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	thecore_memcpy(pack.alMinMaxValue, pkItem->GetMinMaxValues(), sizeof(pack.alMinMaxValue));
#endif