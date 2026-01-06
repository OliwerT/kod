//On CMailBox::Write(const char* const szName, const char* const szTitle, const search:

	memset(p.AddData.aAttr, 0, sizeof(p.AddData.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	memset(p.AddData.alMinMaxValue, 0, sizeof(p.AddData.alMinMaxValue));
#endif

//Search:

		std::memcpy(p.AddData.aAttr, pItem->GetAttributes(), sizeof(p.AddData.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		std::memcpy(p.AddData.alMinMaxValue, pItem->GetMinMaxValues(), sizeof(p.AddData.alMinMaxValue));
#endif

//Search:

	memset(p.AddData.aAttr, 0, sizeof(p.AddData.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	memset(p.AddData.alMinMaxValue, 0, sizeof(p.AddData.alMinMaxValue));
#endif

//On CMailBox::GetItem(const BYTE data_idx, const bool bAll) search:

	item->SetAttributes(mail.AddData.aAttr);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		item->SetMinMaxValues(mail.AddData.alMinMaxValue);
#endif

//Search:

memset(mail.AddData.aAttr, 0, sizeof(mail.AddData.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	memset(mail.AddData.alMinMaxValue, 0, sizeof(mail.AddData.alMinMaxValue));
#endif