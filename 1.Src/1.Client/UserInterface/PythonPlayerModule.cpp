//Search:

PyObject* playerGetItemAttribute(PyObject* poSelf, PyObject* poArgs)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
PyObject* playerGetItemMinMaxValue(PyObject* poSelf, PyObject* poArgs)
{
	TItemPos Cell;
	int iSlotIndex;
	switch (PyTuple_Size(poArgs))
	{
	case 2:
		if (!PyTuple_GetInteger(poArgs, 0, &Cell.cell))
			return Py_BuildException();

		if (!PyTuple_GetInteger(poArgs, 1, &iSlotIndex))
			return Py_BuildException();

		break;
	case 3:
		if (!PyTuple_GetByte(poArgs, 0, &Cell.window_type))
			return Py_BuildException();

		if (!PyTuple_GetInteger(poArgs, 1, &Cell.cell))
			return Py_BuildException();

		if (!PyTuple_GetInteger(poArgs, 2, &iSlotIndex))
			return Py_BuildException();
		break;
	default:
		return Py_BuildException();
	}
	long iSocPos = CPythonPlayer::Instance().GetItemMinMaxValue(Cell, iSlotIndex);
	return Py_BuildValue("l", iSocPos);
}
#endif

//Search:

		for (int i = 0; i < ITEM_ATTRIBUTE_SLOT_MAX_NUM; ++i)
		{
			if (pPlayerItem->aAttr[i].bType != 0)
			{
				len += snprintf(itemlink + len, sizeof(itemlink) - len, ":%x:%d",
					pPlayerItem->aAttr[i].bType, pPlayerItem->aAttr[i].sValue);
				isAttr = true;
			}
		}

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		for (int i = 0; i < ITEM_MIN_MAX_VALUE_MAX_NUM; ++i)
		{
			len += snprintf(itemlink + len, sizeof(itemlink) - len, ":%x",
				pPlayerItem->alMinMaxValue[i]);
		}
#endif

//Search:

		{ "GetItemAttribute", playerGetItemAttribute, METH_VARARGS },

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		{ "GetItemMinMaxValue", playerGetItemMinMaxValue, METH_VARARGS },
#endif

//Search:

	PyModule_AddIntConstant(poModule, "REFINE_CANT", REFINE_CANT);

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
	PyModule_AddIntConstant(poModule, "MIN_MAX_VALUE_MAX_NUM", ITEM_MIN_MAX_VALUE_MAX_NUM);
#endif