//Search:

void CPythonExchange::SetAcceptToTarget(BYTE Accept)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
void CPythonExchange::SetItemMinMaxValueToTarget(int pos, int iMinMaxPos, long lValue)
{
	if (pos >= EXCHANGE_ITEM_MAX_NUM)
		return;

	m_victim.item_min_max_value[pos][iMinMaxPos] = lValue;
}

void CPythonExchange::SetItemMinMaxValueToSelf(int pos, int iMinMaxPos, long lValue)
{
	if (pos >= EXCHANGE_ITEM_MAX_NUM)
		return;

	m_self.item_min_max_value[pos][iMinMaxPos] = lValue;
}

long CPythonExchange::GetItemMinMaxValueFromTarget(int pos, int iMinMaxPos)
{
	if (pos >= EXCHANGE_ITEM_MAX_NUM)
		return 0;

	return m_victim.item_min_max_value[pos][iMinMaxPos];
}

long CPythonExchange::GetItemMinMaxValueFromSelf(int pos, int iMinMaxPos)
{
	if (pos >= EXCHANGE_ITEM_MAX_NUM)
		return 0;

	return m_self.item_min_max_value[pos][iMinMaxPos];
}
#endif
