//On __SetWeaponPower(IAbstractPlayer& rkPlayer, DWORD dwWeaponID) search:

			minPower = pkWeapon->GetValue(3);
			maxPower = pkWeapon->GetValue(4);
			minMagicPower = pkWeapon->GetValue(1);
			maxMagicPower = pkWeapon->GetValue(2);

//Replace with:

#ifdef ENABLE_NEW_SOCKET_VALUE
			if (pkWeapon->GetNewSocketValue(0) != 0 && pkWeapon->GetNewSocketValue(1) != 0 && pkWeapon->GetNewSocketValue(2) != 0 && pkWeapon->GetNewSocketValue(3) != 0)
			{
				minPower = CPythonPlayer::Instance().GetItemMinMaxValue(TItemPos(INVENTORY, c_Equipment_Weapon), 2);
				maxPower = CPythonPlayer::Instance().GetItemMinMaxValue(TItemPos(INVENTORY, c_Equipment_Weapon), 3);
				minMagicPower = CPythonPlayer::Instance().GetItemMinMaxValue(TItemPos(INVENTORY, c_Equipment_Weapon), 0);
				maxMagicPower = CPythonPlayer::Instance().GetItemMinMaxValue(TItemPos(INVENTORY, c_Equipment_Weapon), 1);
			}
			else if (pkWeapon->GetNewSocketValue(0) != 0 && pkWeapon->GetNewSocketValue(1))
			{
				minPower = pkWeapon->GetValue(3);
				maxPower = pkWeapon->GetValue(4);
				minMagicPower = CPythonPlayer::Instance().GetItemMinMaxValue(TItemPos(INVENTORY, c_Equipment_Weapon), 0);
				maxMagicPower = CPythonPlayer::Instance().GetItemMinMaxValue(TItemPos(INVENTORY, c_Equipment_Weapon), 1);

			}
			else if (pkWeapon->GetNewSocketValue(2) != 0 && pkWeapon->GetNewSocketValue(3))
			{
				minPower = CPythonPlayer::Instance().GetItemMinMaxValue(TItemPos(INVENTORY, c_Equipment_Weapon), 2);
				maxPower = CPythonPlayer::Instance().GetItemMinMaxValue(TItemPos(INVENTORY, c_Equipment_Weapon), 3);
				minMagicPower = pkWeapon->GetValue(1);
				maxMagicPower = pkWeapon->GetValue(2);
			}
			else
			{
				minPower = pkWeapon->GetValue(3);
				maxPower = pkWeapon->GetValue(4);
				minMagicPower = pkWeapon->GetValue(1);
				maxMagicPower = pkWeapon->GetValue(2);
			}
#else
			minPower = pkWeapon->GetValue(3);
			maxPower = pkWeapon->GetValue(4);
			minMagicPower = pkWeapon->GetValue(1);
			maxMagicPower = pkWeapon->GetValue(2);
#endif