//On typedef struct packet_set_item search:

	long alSockets[ITEM_SOCKET_SLOT_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//On typedef struct packet_set_item2 search:

	long alSockets[ITEM_SOCKET_SLOT_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//On typedef struct packet_update_item search:

	long alSockets[ITEM_SOCKET_SLOT_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//On typedef struct packet_exchange search:

	long alSockets[ITEM_SOCKET_SLOT_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//On typedef struct packet_mailbox_add_data search:

	long alSockets[ITEM_SOCKET_SLOT_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif