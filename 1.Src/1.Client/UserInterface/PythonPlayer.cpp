//Search:

void CPythonPlayer::GetItemAttribute(TItemPos Cell, DWORD dwAttrSlotIndex, BYTE* pbyType, short* psValue)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
long CPythonPlayer::GetItemMinMaxValue(TItemPos Cell, DWORD dwSlotIndex)
{

	if (!Cell.IsValidCell())
		return 0;

	if (dwSlotIndex >= ITEM_MIN_MAX_VALUE_MAX_NUM)
		return 0;

	return GetItemData(Cell)->alMinMaxValue[dwSlotIndex];
}
#endif

//Search:

void CPythonPlayer::SetItemAttribute(TItemPos Cell, DWORD dwAttrIndex, BYTE byType, short sValue)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
void CPythonPlayer::SetItemMinMaxValue(TItemPos Cell, DWORD dwApplyIndex, long iSocValue)
{

	if (!Cell.IsValidCell())
		return;

	if (dwApplyIndex >= ITEM_MIN_MAX_VALUE_MAX_NUM)
		return ;

	(const_cast <TItemData*>(GetItemData(Cell)))->alMinMaxValue[dwApplyIndex] = iSocValue;
}
#endif
