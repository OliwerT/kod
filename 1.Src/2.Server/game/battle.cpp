//On Item_GetDamage(LPITEM pkItem, int* pdamMin, int* pdamMax) search:

	*pdamMin = pkItem->GetValue(3);
	*pdamMax = pkItem->GetValue(4);

//Replace with:

#ifdef ENABLE_NEW_SOCKET_VALUE
	if ((pkItem->GetMinMaxValue(2) != 0) && (pkItem->GetMinMaxValue(3) != 0))
	{
		*pdamMin = pkItem->GetMinMaxValue(2);
		*pdamMax = pkItem->GetMinMaxValue(3);
	}
	else
	{
		*pdamMin = pkItem->GetValue(3);
		*pdamMax = pkItem->GetValue(4);
	}
#else
	*pdamMin = pkItem->GetValue(3);
	*pdamMax = pkItem->GetValue(4);
#endif