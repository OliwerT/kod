//Search:

	void SetSockets(const long* al);
	void SetSocket(int i, long v, bool bLog = true);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	const long* GetMinMaxValues() { return &m_alMinMaxValue[0]; }
	long GetMinMaxValue(int i) { return m_alMinMaxValue[i]; }

	void SetMinMaxValues(const long* al);
	void SetMinMaxValue(int i, long v, bool bLog = true);
#endif

//Search:

	long m_alSockets[ITEM_SOCKET_MAX_NUM];

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
	long m_alMinMaxValue[ITEM_NEW_SOCKET_MAX_NUM];
#endif