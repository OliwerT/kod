//On SetPolyVarForAttack(LPCHARACTER ch, CSkillProto* pkSk, LPITEM pkWeapon) search:

			int iWep = number(pkWeapon->GetValue(3), pkWeapon->GetValue(4));
			iWep += pkWeapon->GetValue(5);

			int iMtk = number(pkWeapon->GetValue(1), pkWeapon->GetValue(2));
			iMtk += pkWeapon->GetValue(5);

			pkSk->SetPointVar("wep", iWep);
			pkSk->SetPointVar("mtk", iMtk);
			pkSk->SetPointVar("mwep", iMtk);

//Replace with:

#ifdef ENABLE_NEW_SOCKET_VALUE
			if ((pkWeapon->GetMinMaxValue(0) != 0 && pkWeapon->GetMinMaxValue(1) != 0) && (pkWeapon->GetMinMaxValue(2) != 0 && pkWeapon->GetMinMaxValue(3) != 0))
			{
				int iWep = number(pkWeapon->GetMinMaxValue(2), pkWeapon->GetMinMaxValue(3));
				iWep += pkWeapon->GetValue(5);

				int iMtk = number(pkWeapon->GetMinMaxValue(0), pkWeapon->GetMinMaxValue(1));
				iMtk += pkWeapon->GetValue(5);

				pkSk->SetPointVar("wep", iWep);
				pkSk->SetPointVar("mtk", iMtk);
				pkSk->SetPointVar("mwep", iMtk);
			}
			else if (pkWeapon->GetMinMaxValue(0) != 0 && pkWeapon->GetMinMaxValue(1) != 0)
			{
				int iWep = number(pkWeapon->GetValue(3), pkWeapon->GetValue(4));
				iWep += pkWeapon->GetValue(5);

				int iMtk = number(pkWeapon->GetMinMaxValue(0), pkWeapon->GetMinMaxValue(1));
				iMtk += pkWeapon->GetValue(5);

				pkSk->SetPointVar("wep", iWep);
				pkSk->SetPointVar("mtk", iMtk);
				pkSk->SetPointVar("mwep", iMtk);
			}
			else if (pkWeapon->GetMinMaxValue(2) != 0 && pkWeapon->GetMinMaxValue(3) != 0)
			{
				int iWep = number(pkWeapon->GetMinMaxValue(2), pkWeapon->GetMinMaxValue(3));
				iWep += pkWeapon->GetValue(5);

				int iMtk = number(pkWeapon->GetValue(1), pkWeapon->GetValue(2));
				iMtk += pkWeapon->GetValue(5);

				pkSk->SetPointVar("wep", iWep);
				pkSk->SetPointVar("mtk", iMtk);
				pkSk->SetPointVar("mwep", iMtk);
			}
			else
			{
				int iWep = number(pkWeapon->GetValue(3), pkWeapon->GetValue(4));
				iWep += pkWeapon->GetValue(5);

				int iMtk = number(pkWeapon->GetValue(1), pkWeapon->GetValue(2));
				iMtk += pkWeapon->GetValue(5);

				pkSk->SetPointVar("wep", iWep);
				pkSk->SetPointVar("mtk", iMtk);
				pkSk->SetPointVar("mwep", iMtk);
			}
#else
			int iWep = number(pkWeapon->GetValue(3), pkWeapon->GetValue(4));
			iWep += pkWeapon->GetValue(5);

			int iMtk = number(pkWeapon->GetValue(1), pkWeapon->GetValue(2));
			iMtk += pkWeapon->GetValue(5);

			pkSk->SetPointVar("wep", iWep);
			pkSk->SetPointVar("mtk", iMtk);
			pkSk->SetPointVar("mwep", iMtk);
#endif