//Search:

PyObject* safeboxGetItemAttribute(PyObject* poSelf, PyObject* poArgs)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
PyObject* safeboxGetItemMinMaxValue(PyObject* poSelf, PyObject* poArgs)
{
	int iIndex;
	if (!PyTuple_GetInteger(poArgs, 0, &iIndex))
		return Py_BuildException();

	int iMinMaxIndexIndex;
	if (!PyTuple_GetInteger(poArgs, 1, &iMinMaxIndexIndex))
		return Py_BuildException();

	if (iMinMaxIndexIndex >= ITEM_MIN_MAX_VALUE_MAX_NUM)
		return Py_BuildException();

	TItemData* pItemData;
	if (!CPythonSafeBox::Instance().GetItemDataPtr(iIndex, &pItemData))
		return Py_BuildException();

	return Py_BuildValue("i", pItemData->alMinMaxValue[iMinMaxIndexIndex]);
}
#endif

//Search:

PyObject* safeboxGetMallItemAttribute(PyObject* poSelf, PyObject* poArgs)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
PyObject* safeboxGetMallMinMaxValue(PyObject* poSelf, PyObject* poArgs)
{
	int iSocPos;
	if (!PyTuple_GetInteger(poArgs, 0, &iSocPos))
		return Py_BuildException();

	if (iSocPos >= 0 && iSocPos < ITEM_MIN_MAX_VALUE_MAX_NUM)
	{
		TItemData* pItemData;
		if (CPythonSafeBox::Instance().GetMallItemDataPtr(iSocPos, &pItemData))
			return Py_BuildValue("i", pItemData->alMinMaxValue[iSocPos]);
	}

	return Py_BuildValue("i", 0);
}
#endif

//Search:

		{ "GetItemAttribute", safeboxGetItemAttribute, METH_VARARGS },

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		{ "GetItemMinMaxValue", safeboxGetItemMinMaxValue, METH_VARARGS },
#endif

//Search:

		{ "GetMallItemAttribute", safeboxGetMallItemAttribute, METH_VARARGS },

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		{ "GetMallItemMinMaxValue", safeboxGetMallMinMaxValue, METH_VARARGS },
#endif