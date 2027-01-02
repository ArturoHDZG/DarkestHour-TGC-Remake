##############################
# Country definition for U05 (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = U05
  ai                 = "Minors/U05_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1647 # Batavia# Batavia
  manpower           = 120
  research_mod       = 0.45
  energy             = 9000
  metal              = 4750
  rare_materials     = 2500
  oil                = 1000
  supplies           = 2250
  money              = 400
  transports         = 100
  escorts            = 12

nationalprovinces      = { 1594 1595 1596 1597 1598 1599 1600 1601 1615 1616 1618 1619 1620 1621 1622 1623 1627 1628 1629 1630 1631 1632 1633 1634 1635 1636 1637 1638 1639 1640 1641 1642 1643 1644 1645 1646 1647 1648 1649 1650 1651 1652 1653 1654 1655 1656 1657 1658 1659 1660 }
ownedprovinces         = { 1594 1595 1596 1597 1598 1599 1600 1601 1615 1616 1618 1619 1620 1621 1622 1623 1627 1628 1629 1630 1631 1632 1633 1634 1635 1636 1637 1638 1639 1640 1641 1642 1643 1644 1645 1646 1647 1648 1649 1650 1651 1652 1653 1654 1655 1656 1657 1658 1659 1660 }
controlledprovinces    = { 1594 1595 1596 1597 1598 1599 1600 1601 1615 1616 1618 1619 1620 1621 1622 1623 1627 1628 1629 1630 1631 1632 1633 1634 1635 1636 1637 1638 1639 1640 1641 1642 1643 1644 1645 1646 1647 1648 1649 1650 1651 1652 1653 1654 1655 1656 1657 1658 1659 1660 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 10
    political_left    = 4
    freedom           = 9
    free_market       = 9
    professional_army = 2
    defense_lobby     = 2
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 840001 } # Wilhelmina
  headofgovernment       = { type = 9 id = 840002 } # Alidius Tjarda van Starkenborgh-Stachouwer
  foreignminister        = { type = 9 id = 840003 } # Hubertus Van Mook
  armamentminister       = { type = 9 id = 840004 } # J. Ramaer
  ministerofsecurity     = { type = 9 id = 840005 } # Hubertus Van Mook
  ministerofintelligence = { type = 9 id = 840006 } # Murk Boerstra
  chiefofstaff           = { type = 9 id = 840007 } # Murk Boerstra
  chiefofarmy            = { type = 9 id = 840008 } # Gerardus Berenschot
  chiefofnavy            = { type = 9 id = 840009 } # Conrad Helfrich
  chiefofair             = { type = 9 id = 840010 } # Ludolph van Oyen

  landunit = {
    id       = { type = 23075 id = 1 }
    name     = "U05 Corps 1"
    location = 1647
    division = {
      id       = { type = 23075 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23075 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23075 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23075 id = 5 }
    name     = "U05 Corps 2"
    location = 1636
    division = {
      id       = { type = 23075 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
