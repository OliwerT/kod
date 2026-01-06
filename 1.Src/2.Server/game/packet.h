//On struct TPacketGCItemDelDeprecated search:

	long alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//On typedef struct packet_item_set search:

	long alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//On typedef struct packet_item_update search:

	long alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//On struct packet_shop_item search:

	long alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//Search:

		memset(&aAttr, 0, sizeof(aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		memset(&alMinMaxValue, 0, sizeof(alMinMaxValue));
#endif

//On struct packet_exchange search:

	long alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif