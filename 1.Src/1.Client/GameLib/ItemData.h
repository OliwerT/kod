//Search:

		ITEM_SOCKET_MAX_NUM = 3,

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
		ITEM_NEW_SOCKET_MAX_NUM = 6,
#endif

//Search:

		long alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
		long alNewSockets[ITEM_NEW_SOCKET_MAX_NUM];
#endif

//Search:

	DWORD GetIconNumber() const;

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long GetNewSocketValue(BYTE byIndex) const;
#endif