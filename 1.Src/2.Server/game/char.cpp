//On CHARACTER::LoadSafebox(int iSize, DWORD dwGold, int iItemCount, TPlayerItem search:

			item->SetSockets(pItems->alSockets);

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
			item->SetMinMaxValues(pItems->alMinMaxValue);
#endif

//On CHARACTER::LoadMall(int iItemCount, TPlayerItem* pItems) search:

			item->SetSockets(pItems->alSockets);

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
			item->SetMinMaxValues(pItems->alMinMaxValue);
#endif


//On CHARACTER::ComputeBattlePoints() Search::

		for (int i = 0; i < WEAR_MAX_NUM; ++i)
		{
			if (((pkItem = GetWear(i))) && pkItem->GetType() == ITEM_ARMOR)
			{

				if (pkItem->GetSubType() == ARMOR_BODY
					|| pkItem->GetSubType() == ARMOR_HEAD
					|| pkItem->GetSubType() == ARMOR_FOOTS
					|| pkItem->GetSubType() == ARMOR_SHIELD
#if defined(__PENDANT_SYSTEM__)
					|| pkItem->GetSubType() == ARMOR_PENDANT
#endif
#if defined(__GLOVE_SYSTEM__)
					|| pkItem->GetSubType() == ARMOR_GLOVE
#endif
					)
				{
					iArmor += pkItem->GetValue(1);
					iArmor += (2 * pkItem->GetValue(5));
				}
			}
		}

//Replace with:

		for (int i = 0; i < WEAR_MAX_NUM; ++i)
		{
			if (((pkItem = GetWear(i))) && pkItem->GetType() == ITEM_ARMOR)
			{

				if (pkItem->GetSubType() == ARMOR_BODY
					|| pkItem->GetSubType() == ARMOR_HEAD
					|| pkItem->GetSubType() == ARMOR_FOOTS
					|| pkItem->GetSubType() == ARMOR_SHIELD
#if defined(__PENDANT_SYSTEM__)
					|| pkItem->GetSubType() == ARMOR_PENDANT
#endif
#if defined(__GLOVE_SYSTEM__)
					|| pkItem->GetSubType() == ARMOR_GLOVE
#endif
					)
				{
#ifdef ENABLE_NEW_SOCKET_VALUE
					if (pkItem->GetMinMaxValue(0) != 0)
					{
						if ((pkItem->GetSubType() == ARMOR_BODY)
							|| (pkItem->GetSubType() == ARMOR_GLOVE)
							|| (pkItem->GetSubType() == ARMOR_SHIELD)
							)
						{
							iArmor += pkItem->GetMinMaxValue(0);
						}
						else
						{
							iArmor += pkItem->GetValue(1);
						}
					}
					else
					{
						iArmor += pkItem->GetValue(1);
					}
#else
					iArmor += pkItem->GetValue(1);
#endif
					iArmor += (2 * pkItem->GetValue(5));
				}
			}
		}

//On CHARACTER::RefineAcceMaterials() Search:

		pkItemMaterial[1]->CopyAttributeTo(pkItemMaterial[0]);
		LogManager::instance().ItemLog(this, pkItemMaterial[0], "ABSORB (REFINE SUCCESS)", pkItemMaterial[0]->GetName());
		pkItemMaterial[0]->SetSocket(ACCE_ABSORBED_SOCKET, pkItemMaterial[1]->GetOriginalVnum());
		for (int i = 0; i < ITEM_ATTRIBUTE_MAX_NUM; ++i)
		{
			if (pkItemMaterial[0]->GetAttributeValue(i) < 0)
				pkItemMaterial[0]->SetForceAttribute(i, pkItemMaterial[0]->GetAttributeType(i), 0);
		}

//Add under:

#ifdef ENABLE_NEW_SOCKET_VALUE
		if (pkItemMaterial[0] && pkItemMaterial[1])
		{
			for (int i = 0; i < ITEM_MIN_MAX_VALUE_MAX_NUM; ++i)
			{
				if (pkItemMaterial[1]->GetMinMaxValue(i) != 0)
				{
					int minmaxvalue = pkItemMaterial[1]->GetMinMaxValue(i);
					pkItemMaterial[0]->SetMinMaxValue(i, minmaxvalue, 0);
				}
			}
		}
#endif