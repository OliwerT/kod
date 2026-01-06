//Search:

#if defined(__ITEM_SOCKET5__)
	ITEM_SOCKET_MAX_NUM = 5,
#else

//Add Before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	ITEM_NEW_SOCKET_MAX_NUM = 6,
	ITEM_MIN_MAX_VALUE_MAX_NUM = 6,
#endif