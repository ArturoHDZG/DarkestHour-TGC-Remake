##############################
# Country definition for U05 #
##############################

#####################
# Country main data #
#####################

country = {
  tag                = U05
  puppet             = HOL
  control            = HOL
  ai                 = "Minors/U05_1914.ai"
  ai_settings        = { }
  capital            = 1647 # Batavia
  research_mod           = 0.62
  manpower           = 67
  # Resource Reserves
  energy         = 1000
  metal          = 1000
  rare_materials = 500
  oil            = 500
  supplies       = 500
  money          = 40
  transports     = 150
  escorts        = 21

  diplomacy = {
    relation = { tag = BEL value = 125 }
    relation = { tag = CAN value = 25 }
    relation = { tag = DEN value = 100 }
    relation = { tag = ENG value = 75 }
    relation = { tag = FRA value = 50 }
    relation = { tag = U08 value = 50 }
    relation = { tag = ITA value = 20 }
    relation = { tag = JAP value = 25 }
    relation = { tag = LUX value = 150 }
    relation = { tag = MEX value = 25 }
    relation = { tag = NOR value = 100 }
    relation = { tag = SWE value = 100 }
    relation = { tag = USA value = 70 }
  }
  SpyInfo                = { country = "U05" NumberOfSpies = 4 }

  nationalprovinces      = { 1639 1642 1640 1635 1634 1637 1636 1641 1638 1647 1648 1646 1651 1650 1649 1654 1653 1652 1655 1656 1643 1645 1615 1616 1619 1644 1657 1658 1660 1659 1620 1621 1622 1599 1600 1595 1601 1618 1598 1597 1596 1594 1633 1631 1628 1623 1627 1632 1629 1630 }
  ownedprovinces         = { 1639 1642 1640 1635 1634 1637 1636 1641 1638 1647 1648 1646 1651 1650 1649 1654 1653 1652 1655 1656 1643 1645 1615 1616 1619 1644 1657 1658 1660 1659 1620 1621 1622 1599 1600 1595 1601 1618 1598 1597 1596 1594 1633 1631 1628 1623 1627 1632 1629 1630 }
  controlledprovinces    = { 1639 1642 1640 1635 1634 1637 1636 1641 1638 1647 1648 1646 1651 1650 1649 1654 1653 1652 1655 1656 1643 1645 1615 1616 1619 1644 1657 1658 1660 1659 1620 1621 1622 1599 1600 1595 1601 1618 1598 1597 1596 1594 1633 1631 1628 1623 1627 1632 1629 1630 }

  techapps               = { 1010 1020 3010 3110 3210 3220 3410 3420 3610 3810 6500 6510 8010 8020 8050 8060 8070 8100 8500 13060 13070 }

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

  headofstate            = { type = 9 id = 1511499 }
  headofgovernment       = { type = 9 id = 1511500 }
  foreignminister        = { type = 9 id = 1511501 }
  armamentminister       = { type = 9 id = 1511502 }
  ministerofsecurity     = { type = 9 id = 1511503 }
  chiefofstaff           = { type = 9 id = 1511504 }
  chiefofarmy            = { type = 9 id = 1511505 }

  landunit = {
    id       = { type = 18500 id = 101 }
    name     = "Koninklijk Nederlands Indisch Leger"
    location = 1647
    division = {
      id             = { type = 18500 id = 102 }
      name           = "Ie Divisie"
      type           = infantry
      model          = 1
      strength       = 90
      experience     = 5
    }
    division = {
      id             = { type = 18500 id = 103 }
      name           = "IIe Divisie"
      type           = infantry
      model          = 1
      strength       = 90
      experience     = 5
    }
  }
  landunit = {
    id       = { type = 18500 id = 104 }
    name     = "Territoriaal Commando Noord-Sumatra"
    location = 1642
    division = {
      id             = { type = 18500 id = 105 }
      name           = "TC Noord-Sumatra"
      type           = garrison
      model          = 0
      strength       = 20
      max_strength   = 20
      experience     = 5
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 18500 id = 106 }
    name     = "Territoriaal Commando West-Sumatra"
    location = 1637
    division = {
      id             = { type = 18500 id = 107 }
      name           = "TC West-Sumatra"
      type           = garrison
      model          = 0
      strength       = 20
      max_strength   = 20
      experience     = 5
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 18500 id = 108 }
    name     = "Territoriaal Commando Riouw"
    location = 1639
    division = {
      id             = { type = 18500 id = 109 }
      name           = "TC Riouw"
      type           = garrison
      model          = 0
      strength       = 10
      max_strength   = 10
      experience     = 5
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 18500 id = 110 }
    name     = "Territoriaal Commando Zuid-Sumatra"
    location = 1636
    division = {
      id             = { type = 18500 id = 111 }
      name           = "TC Zuid-Sumatra"
      type           = garrison
      model          = 0
      strength       = 10
      max_strength   = 10
      experience     = 5
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 18500 id = 112 }
    name     = "Territoriaal Commando West-Borneo"
    location = 1631
    division = {
      id             = { type = 18500 id = 113 }
      name           = "TC West-Borneo"
      type           = garrison
      model          = 0
      strength       = 10
      max_strength   = 10
      experience     = 5
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 18500 id = 114 }
    name     = "Territoriaal Commando Zuidoost-Borneo"
    location = 1633
    division = {
      id             = { type = 18500 id = 115 }
      name           = "TC Zuidoost-Borneo"
      type           = garrison
      model          = 0
      strength       = 10
      max_strength   = 10
      experience     = 5
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 18500 id = 116 }
    name     = "Territoriaal Commando Celebes"
    location = 1659
    division = {
      id             = { type = 18500 id = 117 }
      name           = "TC Celebes"
      type           = garrison
      model          = 0
      strength       = 10
      max_strength   = 10
      experience     = 5
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 18500 id = 118 }
    name     = "Territoriaal Commando Timor"
    location = 1616
    division = {
      id             = { type = 18500 id = 119 }
      name           = "TC Timor"
      type           = garrison
      model          = 0
      strength       = 10
      max_strength   = 10
      experience     = 5
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 18500 id = 120 }
    name     = "Territoriaal Commando Molukken"
    location = 1622
    division = {
      id             = { type = 18500 id = 121 }
      name           = "TC Molukken"
      type           = garrison
      model          = 0
      strength       = 20
      max_strength   = 20
      experience     = 5
      locked         = yes
    }
  }

  navalunit = {
    id       = { type = 18500 id = 510 }
    name     = "East Indies Squadron"
    location = 1653
    base     = 1653
    division = {
      id             = { type = 18500 id = 511 }
      name           = "Koningin Regentes"
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 18500 id = 512 }
      name           = "De Ruyter"
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 18500 id = 513 }
      name           = "Hertog Hendrik"
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 18500 id = 514 }
      name           = "3e Flotilla"
      type           = destroyer
      model          = 0
    }
    division = {
      id             = { type = 18500 id = 515 }
      name           = "5e Flotilla"
      type           = transport
      model          = 0
    }

    division = {
      id             = { type = 18500 id = 520 }
      name           = "6e Transport Flotilla"
      type           = transport
      model          = 0
    }
    division = {
      id             = { type = 18500 id = 521 }
      name           = "7e Transport Flotilla"
      type           = transport
      model          = 0
    }
  }
}
