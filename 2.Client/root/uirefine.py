#On def Open(self, targetItemPos, nextGradeItemVnum, cost, prob, type) search:

		attrSlot = []
		for i in xrange(player.ATTRIBUTE_SLOT_MAX_NUM):
			attrSlot.append(player.GetItemAttribute(targetItemPos, i))

#Add under:

		minmax_list = []
		if app.ENABLE_NEW_SOCKET_VALUE:
			for i in xrange(player.MIN_MAX_VALUE_MAX_NUM):
				minmax_list.append(player.GetItemMinMaxValue(targetItemPos, i))

#Search:

		self.toolTip.AddRefineItemData(nextGradeItemVnum, metinSlot, attrSlot)

#Replace with:

		if app.ENABLE_APPLY_RANDOM:
			self.toolTip.AddRefineItemData(nextGradeItemVnum, metinSlot, attrSlot, type, None, minmax_list)
		else:
			self.toolTip.AddRefineItemData(nextGradeItemVnum, metinSlot, attrSlot)