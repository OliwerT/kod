//Search:

// Used by PushMove
const float c_fWalkDistance = 175.0f;
const float c_fRunDistance = 310.0f;

#define FILE_MAX_LEN 128

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
enum
{
	ITEM_MIN_MAX_VALUE_MAX_NUM = 6,
};
#endif

//On typedef struct packet_item search:

	long alSockets[ITEM_SOCKET_SLOT_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//On typedef struct packet_shop_item search:

	long alSockets[ITEM_SOCKET_SLOT_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif