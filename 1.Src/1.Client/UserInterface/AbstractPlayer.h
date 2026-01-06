//Search:

	virtual void SetItemAttribute(TItemPos itemPos, DWORD dwAttrIndex, BYTE byType, short sValue) = 0;

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	virtual void SetItemMinMaxValue(TItemPos itemPos, DWORD dwApplyIndex, long iSocValue) = 0;
#endif