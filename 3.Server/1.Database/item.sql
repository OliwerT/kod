-- --------------------------------------------------------
-- Host:                         0.0.0.0
-- Versione server:              8.0.27 - Source distribution
-- S.O. server:                  FreeBSD12.2
-- HeidiSQL Versione:            11.3.0.6295
-- --------------------------------------------------------

/*!40101 SET @OLD_CHARACTER_SET_CLIENT=@@CHARACTER_SET_CLIENT */;
/*!40101 SET NAMES utf8 */;
/*!50503 SET NAMES utf8mb4 */;
/*!40014 SET @OLD_FOREIGN_KEY_CHECKS=@@FOREIGN_KEY_CHECKS, FOREIGN_KEY_CHECKS=0 */;
/*!40101 SET @OLD_SQL_MODE=@@SQL_MODE, SQL_MODE='NO_AUTO_VALUE_ON_ZERO' */;
/*!40111 SET @OLD_SQL_NOTES=@@SQL_NOTES, SQL_NOTES=0 */;


-- Dump della struttura del database player
CREATE DATABASE IF NOT EXISTS `player` /*!40100 DEFAULT CHARACTER SET utf8mb4 COLLATE utf8mb4_0900_ai_ci */ /*!80016 DEFAULT ENCRYPTION='N' */;
USE `player`;

-- Dump della struttura di tabella player.item
CREATE TABLE IF NOT EXISTS `item` (
  `id` int unsigned NOT NULL AUTO_INCREMENT,
  `owner_id` int unsigned NOT NULL DEFAULT '0',
  `window` enum('INVENTORY','EQUIPMENT','SAFEBOX','MALL','DRAGON_SOUL_INVENTORY','BELT_INVENTORY','SKILL_BOOK_INVENTORY','UPGRADE_ITEMS_INVENTORY','STONE_INVENTORY','GIFT_BOX_INVENTORY','GROUND') CHARACTER SET utf8mb4 COLLATE utf8mb4_0900_ai_ci DEFAULT NULL,
  `pos` smallint unsigned NOT NULL DEFAULT '0',
  `count` smallint unsigned NOT NULL DEFAULT '0',
  `vnum` int unsigned NOT NULL DEFAULT '0',
  `soulbind` bigint NOT NULL DEFAULT '0',
  `transmutation` int unsigned NOT NULL DEFAULT '0',
  `socket0` int unsigned NOT NULL DEFAULT '0',
  `socket1` int unsigned NOT NULL DEFAULT '0',
  `socket2` int unsigned NOT NULL DEFAULT '0',
  `socket3` int unsigned NOT NULL DEFAULT '0',
  `socket4` int unsigned NOT NULL DEFAULT '0',
  `socket5` int unsigned NOT NULL DEFAULT '0',
  `apply_type0` tinyint NOT NULL DEFAULT '0',
  `apply_value0` smallint NOT NULL DEFAULT '0',
  `apply_path0` tinyint NOT NULL DEFAULT '0',
  `apply_type1` tinyint NOT NULL DEFAULT '0',
  `apply_value1` smallint NOT NULL DEFAULT '0',
  `apply_path1` tinyint NOT NULL DEFAULT '0',
  `apply_type2` tinyint NOT NULL DEFAULT '0',
  `apply_value2` smallint NOT NULL DEFAULT '0',
  `apply_path2` tinyint NOT NULL DEFAULT '0',
  `apply_type3` tinyint NOT NULL DEFAULT '0',
  `apply_value3` smallint NOT NULL DEFAULT '0',
  `apply_path3` tinyint NOT NULL DEFAULT '0',
  `magic_value_min` smallint unsigned NOT NULL DEFAULT '0',
  `magic_value_max` smallint unsigned NOT NULL DEFAULT '0',
  `attack_value_min` smallint unsigned NOT NULL DEFAULT '0',
  `attack_value_max` smallint unsigned NOT NULL DEFAULT '0',
  `unused_value_min` smallint unsigned NOT NULL DEFAULT '0',
  `unused_value_max` smallint unsigned NOT NULL DEFAULT '0',
  `attrtype0` tinyint NOT NULL DEFAULT '0',
  `attrvalue0` smallint NOT NULL DEFAULT '0',
  `attrtype1` tinyint NOT NULL DEFAULT '0',
  `attrvalue1` smallint NOT NULL DEFAULT '0',
  `attrtype2` tinyint NOT NULL DEFAULT '0',
  `attrvalue2` smallint NOT NULL DEFAULT '0',
  `attrtype3` tinyint NOT NULL DEFAULT '0',
  `attrvalue3` smallint NOT NULL DEFAULT '0',
  `attrtype4` tinyint NOT NULL DEFAULT '0',
  `attrvalue4` smallint NOT NULL DEFAULT '0',
  `attrtype5` tinyint NOT NULL DEFAULT '0',
  `attrvalue5` smallint NOT NULL DEFAULT '0',
  `attrtype6` tinyint NOT NULL DEFAULT '0',
  `attrvalue6` smallint NOT NULL DEFAULT '0',
  PRIMARY KEY (`id`) USING BTREE,
  KEY `owner_id_idx` (`owner_id`) USING BTREE,
  KEY `item_vnum_index` (`vnum`) USING BTREE
) ENGINE=MyISAM AUTO_INCREMENT=110000008 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci ROW_FORMAT=FIXED;

-- L’esportazione dei dati non era selezionata.

/*!40101 SET SQL_MODE=IFNULL(@OLD_SQL_MODE, '') */;
/*!40014 SET FOREIGN_KEY_CHECKS=IFNULL(@OLD_FOREIGN_KEY_CHECKS, 1) */;
/*!40101 SET CHARACTER_SET_CLIENT=@OLD_CHARACTER_SET_CLIENT */;
/*!40111 SET SQL_NOTES=IFNULL(@OLD_SQL_NOTES, 1) */;
