//On typedef struct SPlayerItem search:

	long alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//On typedef struct SItemTable : public SEntityTable search:

	long alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alNewSockets[ITEM_NEW_SOCKET_MAX_NUM];
#endif

//On typedef struct packet_mailbox_add_data search:

	long alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif