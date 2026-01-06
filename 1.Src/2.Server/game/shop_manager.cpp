//On CShopManager::ShopSearchProcess(LPCHARACTER ch, const TPacketCGPrivateShopS search:

			std::memcpy(&pack2.item.aAttr, item->GetAttributes(), sizeof(pack2.item.aAttr));
			buf.write(&pack2, sizeof(pack2));

//Add before:

#ifdef ENABLE_NEW_SOCKET_VALUE
			std::memcpy(&pack2.item.alMinMaxValue, item->GetMinMaxValues(), sizeof(pack2.item.alMinMaxValue));
#endif