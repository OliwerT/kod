//On CInputDB::ItemLoad(LPDESC d, const char* c_pData) search:

		item->SetSockets(p->alSockets);

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
		item->SetMinMaxValues(p->alMinMaxValue);
#endif