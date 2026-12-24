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

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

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
