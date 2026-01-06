//Search:

CPythonMailBox::SMailBoxAddData::SMailBoxAddData(const char* _From, const char* _Message, const int _Yang, const int _Won,
	const DWORD _ItemVnum, const DWORD _ChangeLookVnum, const DWORD _ItemCount, const long* _Sockets, const TPlayerItemAttribute* _Attrs) :

//Replace with:

CPythonMailBox::SMailBoxAddData::SMailBoxAddData(const char* _From, const char* _Message, const int _Yang, const int _Won,
	const DWORD _ItemVnum, const DWORD _ChangeLookVnum, const DWORD _ItemCount, const long* _Sockets, const TPlayerItemAttribute* _Attrs
#ifdef ENABLE_NEW_SOCKET_VALUE
	, const long* _MinMaxValue
#endif
) :

//Search:

	std::memcpy(aAttr, _Attrs, sizeof(aAttr));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	std::memcpy(alMinMaxValue, _MinMaxValue, sizeof(alMinMaxValue));
#endif

//Search:

PyObject* mailGetMailItemAttribute(PyObject* poSelf, PyObject* poArgs)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
PyObject* mailGetItemMinMaxValue(PyObject* poSelf, PyObject* poArgs)
{
	BYTE Index;
	if (!PyTuple_GetByte(poArgs, 0, &Index))
		return Py_BadArgument();

	BYTE MinMaxIndex;
	if (!PyTuple_GetByte(poArgs, 1, &MinMaxIndex))
		return Py_BadArgument();

	if ((MinMaxIndex >= 0 && MinMaxIndex < ITEM_MIN_MAX_VALUE_MAX_NUM) == false)
		return Py_BuildException();

	const CPythonMailBox::SMailBoxAddData* addData = CPythonMailBox::Instance().GetMailAddData(Index);
	if (addData == nullptr || addData->ItemVnum == 0)
		return Py_BuildNone();

	return Py_BuildValue("i", addData->alMinMaxValue[MinMaxIndex]);
}
#endif

//Search:

		{ "GetMailItemAttribute", mailGetMailItemAttribute, METH_VARARGS },

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		{ "GetItemMinMaxValue", mailGetItemMinMaxValue, METH_VARARGS },
#endif