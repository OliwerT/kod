//Search:

	void SetItemAttribute(TItemPos Cell, DWORD dwAttrIndex, BYTE byType, short sValue);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	void SetItemMinMaxValue(TItemPos Cell, DWORD dwApplyIndex, long iSocValue);
#endif

//Search:

	void GetItemAttribute(TItemPos Cell, DWORD dwAttrSlotIndex, BYTE* pbyType, short* psValue);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long GetItemMinMaxValue(TItemPos Cell, DWORD dwSlotIndex);
#endif