#ifdef ENABLE_NEW_SOCKET_VALUE
	PyModule_AddIntConstant(poModule, "ENABLE_NEW_SOCKET_VALUE", 1);
#else
	PyModule_AddIntConstant(poModule, "ENABLE_NEW_SOCKET_VALUE", 0);
#endif