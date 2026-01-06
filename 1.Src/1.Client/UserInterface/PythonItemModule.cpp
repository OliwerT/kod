//Search:

PyObject* itemGetSocket(PyObject* poSelf, PyObject* poArgs)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
PyObject* itemGetNewSocketValue(PyObject* poSelf, PyObject* poArgs)
{
	int iValueIndex;
	if (!PyTuple_GetInteger(poArgs, 0, &iValueIndex))
		return Py_BadArgument();

	CItemData* pItemData = CItemManager::Instance().GetSelectedItemDataPointer();
	if (!pItemData)
		return Py_BuildException("Not yet select item data");

	return Py_BuildValue("i", pItemData->GetNewSocketValue(iValueIndex));
}
#endif

//Search:

		{ "GetSocket", itemGetSocket, METH_VARARGS },

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		{ "GetNewSocketValue", itemGetNewSocketValue, METH_VARARGS },
#endif