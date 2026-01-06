//On InitializeMailBoxTable() search:

char s_szQuery[512];

//Replace with:

char s_szQuery[1024];

//Search:

	for (BYTE i = 0; i < ITEM_SOCKET_MAX_NUM; i++)
		len += sprintf(s_szQuery + len, "socket%d, ", i);

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	len += sprintf(s_szQuery + len, "magic_value_min, magic_value_max, attack_value_min, attack_value_max, unused_value_min, unused_value_max, ");
#endif

//On InitializeMailBoxTable() search:

		for (BYTE i = 0; i < ITEM_ATTRIBUTE_MAX_NUM; i++)
		{
			str_to_number(mail.AddData.aAttr[i].bType, data[col++]);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		for (BYTE i = 0; i < ITEM_MIN_MAX_VALUE_MAX_NUM; i++)
		{
			str_to_number(mail.AddData.alMinMaxValue[i], data[col++]);
		}
#endif