//On CItemCache::OnFlush() search:

bool isSocket = false, isAttr = false;

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		long alMinMaxValue[ITEM_MIN_MAX_VALUE_MAX_NUM];
		bool isMinMaxValue = false;
#endif

//Search:

		TPlayerItem* p = &m_data;

		if (memcmp(alSockets, p->alSockets, sizeof(long) * ITEM_SOCKET_MAX_NUM))

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		memset(&alMinMaxValue, 0, sizeof(long) * ITEM_MIN_MAX_VALUE_MAX_NUM);
#endif

//Search:

		char szColumns[QUERY_MAX_LEN];
		char szValues[QUERY_MAX_LEN];
		char szUpdate[QUERY_MAX_LEN];

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		if (memcmp(alMinMaxValue, p->alMinMaxValue, sizeof(long) * ITEM_MIN_MAX_VALUE_MAX_NUM))
			isMinMaxValue = true;
#endif

//Search:

		if (isAttr)
		{
			iLen += snprintf(szColumns + iLen, sizeof(szColumns) - iLen,

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		if (isMinMaxValue)
		{
			iLen += snprintf(szColumns + iLen, sizeof(szColumns) - iLen,
				", `magic_value_min`, `magic_value_max`, `attack_value_min`"
				", `attack_value_max`, `unused_value_min`, `unused_value_max`"
			);

			iValueLen += snprintf(szValues + iValueLen, sizeof(szValues) - iValueLen,
				", %lu, %lu, %lu"
				", %lu, %lu, %lu"
				, p->alMinMaxValue[0], p->alMinMaxValue[1], p->alMinMaxValue[2]
				, p->alMinMaxValue[3], p->alMinMaxValue[4], p->alMinMaxValue[5]
			);

			iUpdateLen += snprintf(szUpdate + iUpdateLen, sizeof(szUpdate) - iUpdateLen,
				", `magic_value_min` = %lu, `magic_value_max` = %lu, `attack_value_min` = %lu"
				", `attack_value_max` = %lu, `unused_value_min` = %lu, `unused_value_max` = %lu"
				, p->alMinMaxValue[0], p->alMinMaxValue[1], p->alMinMaxValue[2]
				, p->alMinMaxValue[3], p->alMinMaxValue[4], p->alMinMaxValue[5]
			);
		}
#endif
