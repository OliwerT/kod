//Search:

		TPlayerItemAttribute item_attr[EXCHANGE_ITEM_MAX_NUM][ITEM_ATTRIBUTE_SLOT_MAX_NUM];

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		long item_min_max_value[EXCHANGE_ITEM_MAX_NUM][ITEM_MIN_MAX_VALUE_MAX_NUM];
#endif

//Search:

	void GetItemAttributeFromTarget(BYTE pos, int iAttrPos, BYTE* pbyType, short* psValue);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	void SetItemMinMaxValueToTarget(int pos, int iMinMaxPos, long lValue);
	void SetItemMinMaxValueToSelf(int pos, int iMinMaxPos, long lValue);

	long GetItemMinMaxValueFromTarget(int pos, int iMinMaxPos);
	long GetItemMinMaxValueFromSelf(int pos, int iMinMaxPos);
#endif
