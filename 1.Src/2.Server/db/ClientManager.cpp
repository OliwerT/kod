//On RESULT_SAFEBOX_LOAD(CPeer* pkPeer, SQLMsg* msg) search:

			", `attrtype0`, `attrvalue0`"
			", `attrtype1`, `attrvalue1`"
			", `attrtype2`, `attrvalue2`"
			", `attrtype3`, `attrvalue3`"
			", `attrtype4`, `attrvalue4`"
			", `attrtype5`, `attrvalue5`"
			", `attrtype6`, `attrvalue6`"

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			", `magic_value_min`, `magic_value_max`, `attack_value_min`"
			", `attack_value_max`, `unused_value_min`, `unused_value_max`"
#endif

//On QUERY_ITEM_SAVE(CPeer* pkPeer, const char* c_pData) search:

			", `attrtype0`, `attrvalue0`"
			", `attrtype1`, `attrvalue1`"
			", `attrtype2`, `attrvalue2`"
			", `attrtype3`, `attrvalue3`"
			", `attrtype4`, `attrvalue4`"
			", `attrtype5`, `attrvalue5`"
			", `attrtype6`, `attrvalue6`"

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			", `magic_value_min`, `magic_value_max`, `attack_value_min`"
			", `attack_value_max`, `unused_value_min`, `unused_value_max`"
#endif

//Search:

			", %d, %d"
			", %d, %d"
			", %d, %d"
			", %d, %d"
			", %d, %d"
			", %d, %d"
			", %d, %d)",

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			", %ld, %ld, %ld"
			", %ld, %ld, %ld"
#endif

//Search:

			p->aAttr[0].bType, p->aAttr[0].sValue,
			p->aAttr[1].bType, p->aAttr[1].sValue,


//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			p->alMinMaxValue[0], p->alMinMaxValue[1], p->alMinMaxValue[2],
			p->alMinMaxValue[3], p->alMinMaxValue[4], p->alMinMaxValue[5],
#endif

//On QUERY_MAILBOX_GET(CPeer* pkPeer, DWORD dwHandle, TMailBox* search:

	memset(mail->AddData.aAttr, 0, sizeof(mail->AddData.aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	memset(mail->AddData.alMinMaxValue, 0, sizeof(mail->AddData.alMinMaxValue));
#endif

//On MAILBOX_BACKUP() search:

				"`attrtype0`, `attrvalue0`, "
				"`attrtype1`, `attrvalue1`, "

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
				"`magic_value_min`, `magic_value_max`, `attack_value_min`, "
				"`attack_value_max`, `unused_value_min`, `unused_value_max`, "
#endif

//Search:

				"%lu, %lu, %lu, %lu, %lu " // `socket0`, `socket1`, `socket2`, `socket3`, `socket4`

//Replace with:

				"%lu, %lu, %lu, %lu, %lu, " // `socket0`, `socket1`, `socket2`, `socket3`, `socket4`

//Search:

				"%d, %d, " // `attrtype0`, `attrvalue0`
				"%d, %d, " // `attrtype1`, `attrvalue1`

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
				"%lu, %lu, %lu, " // `magic_value_min`, `magic_value_max`, `attack_value_min`
				"%lu, %lu, %lu, " // `attack_value_max`, `unused_value_min`, `unused_value_max`
#endif

//Search:

				mail.AddData.aAttr[0].bType, mail.AddData.aAttr[0].sValue,
				mail.AddData.aAttr[1].bType, mail.AddData.aAttr[1].sValue,
				mail.AddData.aAttr[2].bType, mail.AddData.aAttr[2].sValue,
				mail.AddData.aAttr[3].bType, mail.AddData.aAttr[3].sValue,

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
				mail.AddData.alMinMaxValue[0], mail.AddData.alMinMaxValue[1], mail.AddData.alMinMaxValue[2],
				mail.AddData.alMinMaxValue[3], mail.AddData.alMinMaxValue[4], mail.AddData.alMinMaxValue[5],
#endif