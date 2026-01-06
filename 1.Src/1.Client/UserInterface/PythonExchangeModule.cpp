//Search:

PyObject* exchangeGetElkMode(PyObject* poTarget, PyObject* poArgs)

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
PyObject* exchangeGetItemMinMaxValueFromTarget(PyObject* poTarget, PyObject* poArgs)
{
	int iPos;
	if (!PyTuple_GetInteger(poArgs, 0, &iPos))
		return Py_BuildException();

	int iApplySlotPos;
	if (!PyTuple_GetInteger(poArgs, 1, &iApplySlotPos))
		return Py_BuildException();

	long lValue = CPythonExchange::Instance().GetItemMinMaxValueFromTarget(iPos, iApplySlotPos);

	return Py_BuildValue("i", lValue);
}

PyObject* exchangeGetItemMinMaxValueFromSelf(PyObject* poTarget, PyObject* poArgs)
{
	int iPos;
	if (!PyTuple_GetInteger(poArgs, 0, &iPos))
		return Py_BuildException();

	int iApplySlotPos;
	if (!PyTuple_GetInteger(poArgs, 1, &iApplySlotPos))
		return Py_BuildException();

	long lValue = CPythonExchange::Instance().GetItemMinMaxValueFromSelf(iPos, iApplySlotPos);

	return Py_BuildValue("i", lValue);
}
#endif

//Search:

		{ "GetElkMode", exchangeGetElkMode, METH_VARARGS },
		{ "SetElkMode", exchangeSetElkMode, METH_VARARGS },

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
		{ "GetItemMinMaxValueFromTarget", exchangeGetItemMinMaxValueFromTarget, METH_VARARGS },
		{ "GetItemMinMaxValueFromSelf", exchangeGetItemMinMaxValueFromSelf, METH_VARARGS },
#endif
