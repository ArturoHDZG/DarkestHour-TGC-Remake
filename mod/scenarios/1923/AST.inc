##############################
# Country definition for AST (July 25, 1923)
##############################

country = {
  tag                = AST
  ai                 = "Minors/AST_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1708 # Melbourne
  manpower           = 80
  research_mod       = 0.65
  energy             = 2400
  metal              = 1400
  rare_materials     = 700
  oil                = 300
  supplies           = 450
  money              = 110
  transports         = 92
  escorts            = 11

  nationalprovinces      = { 1688 1689 1690 1691 1692 1693 1694 1695 1696 1697 1698 1699 1700 1701 1702 1703 1704 1705 1706 1707 1708 1709 1710 1711 1712 1713 1714 1715 1716 1717 }
  ownedprovinces         = { 1234 1587 1602 1603 1604 1605 1606 1607 1608 1609 1610 1682 1688 1689 1690 1691 1692 1693 1694 1695 1696 1697 1698 1699 1700 1701 1702 1703 1704 1705 1706 1707 1708 1709 1710 1711 1712 1713 1714 1715 1716 1717 1724 1725 1726 1727 }
  controlledprovinces    = { 1234 1587 1602 1603 1604 1605 1606 1607 1608 1609 1610 1682 1688 1689 1690 1691 1692 1693 1694 1695 1696 1697 1698 1699 1700 1701 1702 1703 1704 1705 1706 1707 1708 1709 1710 1711 1712 1713 1714 1715 1716 1717 1724 1725 1726 1727 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 4
    freedom           = 7
    free_market       = 8
    professional_army = 2
    defense_lobby     = 2
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 225001 } # Isaac Alfred Isaacs
  headofgovernment       = { type = 9 id = 225002 } # Joseph A. Lyons
  foreignminister        = { type = 9 id = 225003 } # George F. Pearce
  armamentminister       = { type = 9 id = 225004 } # Robert A. Parkhill
  ministerofsecurity     = { type = 9 id = 225005 } # Thomas Paterson
  ministerofintelligence = { type = 9 id = 225006 } # Alexander McLachlan
  chiefofstaff           = { type = 9 id = 225007 } # Joseph A. Lyons
  chiefofarmy            = { type = 9 id = 225008 } # John Lavarack
  chiefofnavy            = { type = 9 id = 225009 } # Ragnar M. Colvin
  chiefofair             = { type = 9 id = 225010 } # Richard Williams

  landunit = {
    id       = { type = 23004 id = 1 }
    name     = "AST Corps 1"
    location = 1708
    division = {
      id       = { type = 23004 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23004 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23004 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23004 id = 5 }
    name     = "AST Fleet 1"
    location = 1607
    base     = 1607
    division = {
      id       = { type = 23004 id = 6 }
      name     = "AST Light Cruiser 1-1"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23004 id = 7 }
      name     = "AST Light Cruiser 1-2"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23004 id = 8 }
      name     = "AST Light Cruiser 1-3"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23004 id = 9 }
      name     = "AST Destroyer 1-4"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23004 id = 10 }
      name     = "AST Destroyer 1-5"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23004 id = 11 }
      name     = "AST Destroyer 1-6"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23004 id = 12 }
      name     = "AST Transport 1-7"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23004 id = 13 }
      name     = "AST Transport 1-8"
      type     = transport
      model    = 0
    }
  }
}
