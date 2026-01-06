//Search:

PyObject* shopGetItemAttribute(PyObject* poSelf, PyObject* poArgs)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
PyObject* shopGetItemMinMaxValue(PyObject* poSelf, PyObject* poArgs)
{
	int iIndex;
	if (!PyTuple_GetInteger(poArgs, 0, &iIndex))
		return Py_BuildException();

	int iSlotIndex;
	if (!PyTuple_GetInteger(poArgs, 1, &iSlotIndex))
		return Py_BuildException();

	if (iSlotIndex >= 0 && iSlotIndex < ITEM_MIN_MAX_VALUE_MAX_NUM)
	{
		const TShopItemData* c_pItemData;
		if (CPythonShop::Instance().GetItemData(iIndex, &c_pItemData))
			return Py_BuildValue("i", c_pItemData->alMinMaxValue[iSlotIndex]);
	}

	return Py_BuildValue("i", 0, 0);
}
#endif

//Search:

PyObject* shopGetPrivateShopSelectItemAttribute(PyObject* poSelf, PyObject* poArgs)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
PyObject* shopGetPrivateShopItemMinMaxValue(PyObject* poSelf, PyObject* poArgs)
{
	int iIndex;
	if (!PyTuple_GetInteger(poArgs, 0, &iIndex))
		return Py_BuildException();

	int iSlotIndex;
	if (!PyTuple_GetInteger(poArgs, 1, &iSlotIndex))
		return Py_BuildException();

	if (iSlotIndex >= 0 && iSlotIndex < ITEM_MIN_MAX_VALUE_MAX_NUM)
	{
		auto ShopSearchData = CPythonShop::Instance().GetShopSearchItemData(iIndex);
		if (ShopSearchData)
			return Py_BuildValue("i", ShopSearchData->item.alMinMaxValue[iSlotIndex]);
	}

	return Py_BuildValue("i", 0, 0);
}
#endif

//Search:

		{ "GetItemAttribute", shopGetItemAttribute, METH_VARARGS },

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		{ "GetItemMinMaxValue", shopGetItemMinMaxValue, METH_VARARGS },
#endif

//Search:

		{ "GetPrivateShopSelectItemAttribute", shopGetPrivateShopSelectItemAttribute, METH_VARARGS },

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		{ "GetPrivateShopItemMinMaxValue", shopGetPrivateShopItemMinMaxValue, METH_VARARGS },
#endif