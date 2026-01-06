#On def SetInventoryItem search:

		self.AddItemData(itemVnum, metinSlot, attrSlot)

#Replace with:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			minmax_list = [player.GetItemMinMaxValue(window_type, slotIndex, i) for i in xrange(player.MIN_MAX_VALUE_MAX_NUM)]

		self.AddItemData(itemVnum, metinSlot, attrSlot, 0, 0, window_type, slotIndex, None, minmax_list)

#On def SetPrivateSearchItem Search:

		self.AddItemData(itemVnum, metinSlot, attrSlot)

#Replace with:

			minmax_list = []
			if app.ENABLE_NEW_SOCKET_VALUE:
				for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
					minmax_list.append(shop.GetPrivateShopItemMinMaxValue(slotIndex, i))

			self.AddItemData(itemVnum, metinSlot, attrSlot, 0, 0, player.INVENTORY, slotIndex, None, minmax_list)

#On def SetPrivateSearchItem Search:

		self.AddItemData(itemVnum, metinSlot, attrSlot)

#Replace with:

			minmax_list = []
			if app.ENABLE_NEW_SOCKET_VALUE:
				for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
					minmax_list.append(shop.GetPrivateShopItemMinMaxValue(slotIndex, i))

			self.AddItemData(itemVnum, metinSlot, attrSlot, 0, 0, player.INVENTORY, slotIndex, None, minmax_list)

#On def SetShopItem Search:

		self.AddItemData(itemVnum, metinSlot, attrSlot)

#Replace with:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(shop.GetItemMinMaxValue(slotIndex, i))

		self.AddItemData(itemVnum, metinSlot, attrSlot, 0, 0, player.INVENTORY, slotIndex, None, minmax_list)


#On def SetExchangeOwnerItem Search:

		self.AddItemData(itemVnum, metinSlot, attrSlot)

#Replace with:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(exchange.GetItemMinMaxValueFromSelf(slotIndex, i))

		self.AddItemData(itemVnum, metinSlot, attrSlot, 0, 0, invenType, invenPos, None, minmax_list)

#On def SetExchangeTargetItem Search:

		self.AddItemData(itemVnum, metinSlot, attrSlot)

#Replace with:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(exchange.GetItemMinMaxValueFromTarget(slotIndex, i))

		self.AddItemData(itemVnum, metinSlot, attrSlot, 0, 0, invenType, invenPos, None, minmax_list)

#On def SetPrivateShopBuilderItem Search:

		self.AddItemData(itemVnum, metinSlot, attrSlot)

#Replace with:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(player.GetItemMinMaxValue(invenPos, i))

		self.AddItemData(itemVnum, metinSlot, attrSlot, 0, 0, invenType, invenPos, None, minmax_list)

#On def SetSafeBoxItem Search:

		self.AddItemData(itemVnum, metinSlot, attrSlot, 0, safebox.GetItemFlags(slotIndex))

#Replace with:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(safebox.GetItemMinMaxValue(slotIndex, i))

		self.AddItemData(itemVnum, metinSlot, attrSlot, safebox.GetItemFlags(slotIndex), 0, player.SAFEBOX, slotIndex, None, minmax_list)

#On def SetMallItem Search:

		self.AddItemData(itemVnum, metinSlot, attrSlot)

#Replace with:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(safebox.GetMallItemMinMaxValue(slotIndex, i))

		self.AddItemData(itemVnum, metinSlot, attrSlot, 0, 0, invenType, invenPos, None, minmax_list)

#On def SetMailBoxItem Search:

		self.AddItemData(itemVnum, metinSlot, attrSlot)

#Replace with:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(mail.GetItemMinMaxValue(index, i))

		self.AddItemData(vnum, metinSlot, attrSlot, 0, 0, player.INVENTORY, index, None, minmax_list)

#On def AddRefineItemData Search:

		self.AddItemData(itemVnum, metinSlot, attrSlot)

#Replace with:

		self.AddItemData(itemVnum, metinSlot, attrSlot, 0, 0, player.INVENTORY, -1, minmax_list)

#Search:

		self.AddItemData(vnum, metinSlot, attrSlot, 0, 0, player.INVENTORY, index, None, minmax_list)

#Replace with:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(mail.GetItemMinMaxValue(index, i))

		self.AddItemData(vnum, metinSlot, attrSlot, 0, 0, player.INVENTORY, index, None, minmax_list)

#Search:

	def __GetAttributeColor(self, index, value):

#Add before:

	if app.ENABLE_NEW_SOCKET_VALUE:
		def __AppendMinMaxValueItemInformation(self, minmax_list):
			addPower = item.GetValue(5)
			if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
				minMagicAttackPower = minmax_list[0]
				maxMagicAttackPower = minmax_list[1]
			if item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0 :
				valuemin = minmax_list[2]
				valuemax = minmax_list[3]

			if item.GetItemType() == item.ITEM_TYPE_WEAPON and item.GetItemSubType() == item.WEAPON_FAN:
				if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_MAGIC_ATT_POWER % (minMagicAttackPower + addPower, maxMagicAttackPower + addPower), self.POSITIVE_COLOR)

				if item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_ATT_POWER % (valuemin+addPower, valuemax+addPower), self.POSITIVE_COLOR)
			else:
				if item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_ATT_POWER % (valuemin+addPower, valuemax+addPower), self.POSITIVE_COLOR)

				if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_MAGIC_ATT_POWER % (minMagicAttackPower + addPower, maxMagicAttackPower + addPower), self.POSITIVE_COLOR)

		def __AppendAcceMinMaxValueItemInformation(self, minmax_list, socketPercentage):
			addPower = item.GetValue(5)
			if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
				minMagicAttackPower = minmax_list[0]
				maxMagicAttackPower = minmax_list[1]
			if item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0 :
				valuemin = minmax_list[2]
				valuemax = minmax_list[3]

			if item.GetItemType() == item.ITEM_TYPE_WEAPON and item.GetItemSubType() == item.WEAPON_FAN:
				if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0 and item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
					minMagicAttackPowerAcce = self.CalcAcceValue(minMagicAttackPower + addPower, socketPercentage)
					maxMagicAttackPowerAcce = self.CalcAcceValue(maxMagicAttackPower + addPower, socketPercentage)
					valueminAcce = self.CalcAcceValue(valuemin + addPower, socketPercentage)
					valuemaxAcce = self.CalcAcceValue(valuemax + addPower, socketPercentage)

					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_MAGIC_ATT_POWER % (minMagicAttackPowerAcce, maxMagicAttackPowerAcce), self.POSITIVE_COLOR)
					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_ATT_POWER % (valueminAcce, valuemaxAcce), self.POSITIVE_COLOR)
					return

				if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
					minMagicAttackPowerAcce = self.CalcAcceValue(minMagicAttackPower + addPower, socketPercentage)
					maxMagicAttackPowerAcce = self.CalcAcceValue(maxMagicAttackPower + addPower, socketPercentage)
					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_MAGIC_ATT_POWER % (minMagicAttackPowerAcce, maxMagicAttackPowerAcce), self.POSITIVE_COLOR)

				if item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
					valueminAcce = self.CalcAcceValue(valuemin + addPower, socketPercentage)
					valuemaxAcce = self.CalcAcceValue(valuemax + addPower, socketPercentage)
					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_ATT_POWER % (valueminAcce, valuemaxAcce), self.POSITIVE_COLOR)
			else:
				if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0 and item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
					valueminAcce = self.CalcAcceValue(valuemin + addPower, socketPercentage)
					valuemaxAcce = self.CalcAcceValue(valuemax + addPower, socketPercentage)
					minMagicAttackPowerAcce = self.CalcAcceValue(minMagicAttackPower + addPower, socketPercentage)
					maxMagicAttackPowerAcce = self.CalcAcceValue(maxMagicAttackPower + addPower, socketPercentage)

					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_ATT_POWER % (valueminAcce, valuemaxAcce), self.POSITIVE_COLOR)
					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_MAGIC_ATT_POWER % (minMagicAttackPowerAcce, maxMagicAttackPowerAcce), self.POSITIVE_COLOR)
					return

				if item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
					valueminAcce = self.CalcAcceValue(valuemin + addPower, socketPercentage)
					valuemaxAcce = self.CalcAcceValue(valuemax + addPower, socketPercentage)
					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_ATT_POWER % (valueminAcce, valuemaxAcce), self.POSITIVE_COLOR)

				if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
					minMagicAttackPowerAcce = self.CalcAcceValue(minMagicAttackPower + addPower, socketPercentage)
					maxMagicAttackPowerAcce = self.CalcAcceValue(maxMagicAttackPower + addPower, socketPercentage)
					self.AppendTextLine(localeInfo.TOOLTIP_ITEM_MAGIC_ATT_POWER % (minMagicAttackPowerAcce, maxMagicAttackPowerAcce), self.POSITIVE_COLOR)

#Search:

	def AddRefineItemData(self, itemVnum, metinSlot, attrSlot = 0):

#Replace with:

	def AddRefineItemData(self, itemVnum, metinSlot, attrSlot = 0, minmax_list = 0):

#Search:

	def AddItemData(self, itemVnum, metinSlot, attrSlot = 0, flags = 0, unbindTime = 0, window_type = player.INVENTORY, slotIndex = -1):

#Replace with:

	def AddItemData(self, itemVnum, metinSlot, attrSlot = 0, flags = 0, unbindTime = 0, window_type = player.INVENTORY, slotIndex = -1, minmax_list = None):

#Search:

			if item.WEAPON_FAN == itemSubType:
				self.__AppendMagicAttackInfo()
				self.__AppendAttackPowerInfo()

#Replace with:

			if item.WEAPON_FAN == itemSubType:
				if app.ENABLE_NEW_SOCKET_VALUE:
					if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0 and item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
						self.__AppendMinMaxValueItemInformation(minmax_list)
					elif item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
						self.__AppendMagicAttackInfo()
						self.__AppendMinMaxValueItemInformation(minmax_list)
					else:
						self.__AppendMagicAttackInfo()
						self.__AppendAttackPowerInfo()
				else:
					self.__AppendMagicAttackInfo()
					self.__AppendAttackPowerInfo()

#Search:

			else:
				self.__AppendAttackPowerInfo()
				self.__AppendMagicAttackInfo()

#Replace with:

			else:
				if app.ENABLE_NEW_SOCKET_VALUE:
					if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0 and item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
						self.__AppendMinMaxValueItemInformation(minmax_list)
					elif item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
						self.__AppendMinMaxValueItemInformation(minmax_list)
						self.__AppendMagicAttackInfo()
					else:
						self.__AppendAttackPowerInfo()
						self.__AppendMagicAttackInfo()
				else:
					self.__AppendAttackPowerInfo()
					self.__AppendMagicAttackInfo()
					
#Search:

		### Armor ###
		elif item.ITEM_TYPE_ARMOR == itemType:
			self.__AppendLimitInformation()

			## ¹æ¾î·Â
				defGrade = item.GetValue(1)

#Replace with:

		### Armor ###
		elif item.ITEM_TYPE_ARMOR == itemType:
			self.__AppendLimitInformation()

			## ¹æ¾î·Â
			if app.ENABLE_NEW_SOCKET_VALUE:
				if item.GetNewSocketValue(0) != 0:
					defGrade = minmax_list[0]
				else:
					defGrade = item.GetValue(1)
			else:
				defGrade = item.GetValue(1)

#Search all:

			defGrade = item.GetValue(1)

#Replace all with:

			if app.ENABLE_NEW_SOCKET_VALUE:
				if item.GetNewSocketValue(0) != 0:
					defGrade = minmax_list[0]
				else:
					defGrade = item.GetValue(1)
			else:
				defGrade = item.GetValue(1)

#Search:

							if item.GetItemSubType() == item.WEAPON_FAN:
								self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
								item.SelectItem(itemAbsorbedVnum)
								self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
							else:
								self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
								item.SelectItem(itemAbsorbedVnum)
								self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])

#Replace with:

							if item.GetItemSubType() == item.WEAPON_FAN:
								if app.ENABLE_NEW_SOCKET_VALUE:
									if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0 and item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
										self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
									elif item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
										self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
										item.SelectItem(itemAbsorbedVnum)
										self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
									elif item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
										self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
										item.SelectItem(itemAbsorbedVnum)
										self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
									else:
										self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
										item.SelectItem(itemAbsorbedVnum)
										self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
								else:
									self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
									item.SelectItem(itemAbsorbedVnum)
									self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
							else:
								if app.ENABLE_NEW_SOCKET_VALUE:
									if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0 and item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
										self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
									elif item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
										self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
										item.SelectItem(itemAbsorbedVnum)
										self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
									elif item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
										self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
										item.SelectItem(itemAbsorbedVnum)
										self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
									else:
										self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
										item.SelectItem(itemAbsorbedVnum)
										self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
								else:
									self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
									item.SelectItem(itemAbsorbedVnum)
									self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])

#Search:

					if item.GetItemSubType() == item.WEAPON_FAN:
						self.__AppendMagicAttackInfo(absChance)
						item.SelectItem(itemAbsorbedVnum)
						self.__AppendAttackPowerInfo(absChance)
					else:
						self.__AppendAttackPowerInfo(absChance)
						item.SelectItem(itemAbsorbedVnum)
						self.__AppendMagicAttackInfo(absChance)

#Replace with:

					if item.GetItemSubType() == item.WEAPON_FAN:
						if app.ENABLE_NEW_SOCKET_VALUE:
							if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0 and item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
								self.__AppendAcceMinMaxValueItemInformation(minmax_list, absChance)
							elif item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
								self.__AppendAcceMinMaxValueItemInformation(minmax_list, absChance)
								item.SelectItem(itemAbsorbedVnum)
								self.__AppendAttackPowerInfo(absChance)
							elif item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
								self.__AppendMagicAttackInfo(absChance)
								item.SelectItem(itemAbsorbedVnum)
								self.__AppendAcceMinMaxValueItemInformation(minmax_list, absChance)
							else:
								self.__AppendMagicAttackInfo(absChance)
								item.SelectItem(itemAbsorbedVnum)
								self.__AppendAttackPowerInfo(absChance)
						else:
							self.__AppendMagicAttackInfo(absChance)
							item.SelectItem(itemAbsorbedVnum)
							self.__AppendAttackPowerInfo(absChance)
					else:
						if app.ENABLE_NEW_SOCKET_VALUE:
							if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0 and item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
								self.__AppendAcceMinMaxValueItemInformation(minmax_list, absChance)
							elif item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
								self.__AppendAcceMinMaxValueItemInformation(minmax_list, absChance)
								item.SelectItem(itemAbsorbedVnum)
								self.__AppendMagicAttackInfo(absChance)
							elif item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
								self.__AppendAttackPowerInfo(absChance)
								item.SelectItem(itemAbsorbedVnum)
								self.__AppendAcceMinMaxValueItemInformation(minmax_list, absChance)
							else:
								self.__AppendAttackPowerInfo(absChance)
								item.SelectItem(itemAbsorbedVnum)
								self.__AppendMagicAttackInfo(absChance)
						else:
							self.__AppendAttackPowerInfo(absChance)
							item.SelectItem(itemAbsorbedVnum)
							self.__AppendMagicAttackInfo(absChance)

#Search:

			itemDesc = item.GetItemDescription()
			self.__AdjustMaxWidth(attrSlot, itemDesc)
			self.__SetItemTitle(itemVnumAcce, metinSlot, attrSlot)
			self.AppendDescription(itemDesc, 26)
			self.AppendDescription(item.GetItemSummary(), 26, self.CONDITION_COLOR)
			item.SelectItem(itemVnumAcce)
			self.__AppendLimitInformation()

#Add before:

			if app.ENABLE_NEW_SOCKET_VALUE:
				minmax_list = []
				minmax_list = [player.GetItemMinMaxValue(window_type, slotIndex2, i) for i in xrange(player.MIN_MAX_VALUE_MAX_NUM)]

#Search:

				if item.GetItemSubType() == item.WEAPON_FAN:
					self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
					item.SelectItem(itemAbsorbedVnum)
					self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
				else:
					self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
					item.SelectItem(itemAbsorbedVnum)
					self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])

#Replace with:

				if item.GetItemSubType() == item.WEAPON_FAN:
					if app.ENABLE_NEW_SOCKET_VALUE:
						if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0 and item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
							self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
						elif item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
							self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
							item.SelectItem(itemAbsorbedVnum)
							self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
						elif item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
							self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
							item.SelectItem(itemAbsorbedVnum)
							self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
						else:
							self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
							item.SelectItem(itemAbsorbedVnum)
							self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
					else:
						self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
						item.SelectItem(itemAbsorbedVnum)
						self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
				else:
					if app.ENABLE_NEW_SOCKET_VALUE:
						if item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0 and item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
							self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
						elif item.GetNewSocketValue(0) != 0 and item.GetNewSocketValue(1) != 0:
							self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
							item.SelectItem(itemAbsorbedVnum)
							self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
						elif item.GetNewSocketValue(2) != 0 and item.GetNewSocketValue(3) != 0:
							self.__AppendAcceMinMaxValueItemInformation(minmax_list, metinSlot[acce.ABSORPTION_SOCKET])
							item.SelectItem(itemAbsorbedVnum)
							self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
						else:
							self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
							item.SelectItem(itemAbsorbedVnum)
							self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])
					else:
						self.__AppendAttackPowerInfo(metinSlot[acce.ABSORPTION_SOCKET])
						item.SelectItem(itemAbsorbedVnum)
						self.__AppendMagicAttackInfo(metinSlot[acce.ABSORPTION_SOCKET])

#Search:

		maxTokenCount = minTokenCount + 2 * player.ATTRIBUTE_SLOT_MAX_NUM

#Add under:

		if app.ENABLE_NEW_SOCKET_VALUE:
			maxTokenCount += 6

#Search:

			metinSlot = [int(metin, 16) for metin in tokens[3:6]]

#Add under:

			if app.ENABLE_NEW_SOCKET_VALUE:
				minmax = tokens[6:]

				if minmax:
					minmax_list = []

					minmax.reverse()
					while minmax:
						val = int(minmax.pop(), 16)
						minmax_list.append((val))

					minmax_list += [(0)] * (player.MIN_MAX_VALUE_MAX_NUM - len(minmax_list))
				else:
					minmax_list = [(0)] * player.MIN_MAX_VALUE_MAX_NUM

#Search:

			rests = tokens[6:]

#Replace with:

			if app.ENABLE_NEW_SOCKET_VALUE:
				rests = tokens[12:]
			else:
				rests = tokens[6:]