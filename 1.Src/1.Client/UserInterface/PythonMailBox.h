//Search:

		SMailBoxAddData(const char* _From, const char* _Message, const int _Yang, const int _Won,
			const DWORD _ItemVnum, const DWORD _ChangeLookVnum, const DWORD _ItemCount, const long* _Sockets, const TPlayerItemAttribute* _Attrs);

//Replace with:

		SMailBoxAddData(const char* _From, const char* _Message, const int _Yang, const int _Won,
			const DWORD _ItemVnum, const DWORD _ChangeLookVnum, const DWORD _ItemCount, const long* _Sockets, const TPlayerItemAttribute* _Attrs
#ifdef ENABLE_NEW_SOCKET_VALUE
			, const long* _MinMaxValue
#endif
		);

//Search:

		TPlayerItemAttribute aAttr[ITEM_ATTRIBUTE_SLOT_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
		long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif