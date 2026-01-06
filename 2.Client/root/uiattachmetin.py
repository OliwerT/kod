#On def Open(self, metinItemPos, targetItemPos) Search:

		self.oldToolTip.AddItemData(itemIndex, metinSlot)

#Replace with(fix):

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(player.GetItemMinMaxValue(targetItemPos, i))

		self.oldToolTip.AddItemData(itemIndex, metinSlot, 0, 0, 0, player.INVENTORY, -1, None, minmax_list)

#Search:

		self.newToolTip.AddItemData(itemIndex, metinSlot)

#Replace with:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(player.GetItemMinMaxValue(targetItemPos, i))

		self.newToolTip.AddItemData(itemIndex, metinSlot, 0, 0, 0, player.INVENTORY, -1, None, minmax_list)
