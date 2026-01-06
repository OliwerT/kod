//On CItem::CItem(DWORD dwVnum) search:

	memset(&m_alSockets, 0, sizeof(m_alSockets));

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	memset(&m_alMinMaxValue, 0, sizeof(m_alMinMaxValue));
#endif

//On CItem::Initialize() search:

	memset(&m_alSockets, 0, sizeof(m_alSockets));

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	memset(&m_alMinMaxValue, 0, sizeof(m_alMinMaxValue));
#endif

//On CItem::UpdatePacket() search:

	for (int i = 0; i < ITEM_SOCKET_MAX_NUM; ++i)
		pack.alSockets[i] = m_alSockets[i];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	for (int i = 0; i < ITEM_NEW_SOCKET_MAX_NUM; ++i)
		pack.alMinMaxValue[i] = m_alMinMaxValue[i];
#endif

//Search:

void CItem::SetSocket(int i, long v, bool bLog)
{
	assert(i < ITEM_SOCKET_MAX_NUM);
	m_alSockets[i] = v;
	UpdatePacket();
	Save();
	if (bLog)
		LogManager::instance().ItemLog(i, v, 0, GetID(), "SET_SOCKET", "", "", GetOriginalVnum());
}

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
void CItem::SetMinMaxValues(const long* c_al)
{
	thecore_memcpy(m_alMinMaxValue, c_al, sizeof(m_alMinMaxValue));
	Save();
}
void CItem::SetMinMaxValue(int i, long v, bool bLog)
{
	assert(i < ITEM_MIN_MAX_VALUE_MAX_NUM);
	m_alMinMaxValue[i] = v;
	UpdatePacket();
	Save();
	if (bLog)
		LogManager::instance().ItemLog(i, v, 0, GetID(), "SET_MIN_MAX_VALUE", "", "", GetOriginalVnum());
}
#endif

//On void CItem::ModifyPoints(bool bAdd) Search:

				long lDefGrade = pkItemAbsorbed->alValues[1] + long(pkItemAbsorbed->alValues[5] * 2);

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
				if (GetMinMaxValue(0) != 0)
					lDefGrade = GetMinMaxValue(0) + long(pkItemAbsorbed->alValues[5] * 2);
#endif

//Search:

				if (pkItemAbsorbed->alValues[3] > pkItemAbsorbed->alValues[4])
					lAttGrade = pkItemAbsorbed->alValues[3] + pkItemAbsorbed->alValues[5];

//Replace with:

#ifdef ENABLE_NEW_SOCKET_VALUE
				if (GetMinMaxValue(3) != 0)
					lAttGrade = GetMinMaxValue(3) + pkItemAbsorbed->alValues[5];
#endif

#ifdef ENABLE_NEW_SOCKET_VALUE
				if (GetMinMaxValue(2) != 0)
				{
					if (GetMinMaxValue(2) > GetMinMaxValue(3))
						lAttGrade = GetMinMaxValue(2) + pkItemAbsorbed->alValues[5];
				}
				else
				{
					if (pkItemAbsorbed->alValues[3] > pkItemAbsorbed->alValues[4])
						lAttGrade = pkItemAbsorbed->alValues[3] + pkItemAbsorbed->alValues[5];
				}
#else
				if (pkItemAbsorbed->alValues[3] > pkItemAbsorbed->alValues[4])
					lAttGrade = pkItemAbsorbed->alValues[3] + pkItemAbsorbed->alValues[5];
#endif

//Search:

				if (pkItemAbsorbed->alValues[1] > pkItemAbsorbed->alValues[2])
					lAttMagicGrade = pkItemAbsorbed->alValues[1] + pkItemAbsorbed->alValues[5];

//Replace with:

#ifdef ENABLE_NEW_SOCKET_VALUE
				if (GetMinMaxValue(1) != 0)
					lAttMagicGrade = GetMinMaxValue(1) + pkItemAbsorbed->alValues[5];
#endif

#ifdef ENABLE_NEW_SOCKET_VALUE
				if (GetMinMaxValue(0) != 0)
				{
					if (GetMinMaxValue(0) > GetMinMaxValue(1))
						lAttGrade = GetMinMaxValue(0) + pkItemAbsorbed->alValues[5];
				}
				else
				{
					if (pkItemAbsorbed->alValues[1] > pkItemAbsorbed->alValues[2])
						lAttMagicGrade = pkItemAbsorbed->alValues[1] + pkItemAbsorbed->alValues[5];
				}
#else
				if (pkItemAbsorbed->alValues[1] > pkItemAbsorbed->alValues[2])
					lAttMagicGrade = pkItemAbsorbed->alValues[1] + pkItemAbsorbed->alValues[5];
#endif

