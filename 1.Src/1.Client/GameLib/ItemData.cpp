//Search:

long CItemData::SetSocket(BYTE byIndex, DWORD value)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
long CItemData::GetNewSocketValue(BYTE byIndex) const
{
	if (byIndex >= ITEM_NEW_SOCKET_MAX_NUM)
	{
		assert(byIndex < ITEM_NEW_SOCKET_MAX_NUM);
		return 0;
	}

	return m_ItemTable.alNewSockets[byIndex];
}
#endif