##############################
# Country definition for EGY (July 25, 1923)
##############################

country = {
  tag                = EGY
  ai                 = "Minors/EGY_1936.ai"
  puppet             = ENG
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 787 # Cairo
  manpower           = 90
  research_mod       = 0.55
  energy             = 1200
  metal              = 600
  rare_materials     = 300
  oil                = 180
  supplies           = 320
  money              = 65
  transports         = 60
  escorts            = 7

  nationalprovinces      = { 778 779 780 781 782 783 784 785 786 787 788 789 790 791 792 793 794 795 796 797 798 799 800 801 802 900 1004 1005 1006 1007 }
  ownedprovinces         = { 778 779 780 781 782 783 784 785 786 787 788 789 790 791 792 793 794 795 796 797 798 799 800 801 802 900 1004 1005 1006 1007 }
  controlledprovinces    = { 778 779 780 781 782 783 784 785 786 787 788 789 790 791 792 793 794 795 796 797 798 799 800 801 802 900 1004 1005 1006 1007 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1310 1320 1830 1840 1910 1920 2290 2300 2310 2860 3010 3020 3110 3210 3810 5080 5310 5600 5610 5700 5710 5800 6500 6510 6530 6590 6600 6610 6680 8010 13060 13070 13080 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 3
    freedom           = 5
    free_market       = 6
    professional_army = 5
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 340001 } # Fuad I
  headofgovernment       = { type = 9 id = 340119 } # Yahya Ibrahim Pasha
  foreignminister        = { type = 9 id = 340003 } # Ali Mahir Pasha
  armamentminister       = { type = 9 id = 340004 } # Mohammed al Fransawi
  ministerofsecurity     = { type = 9 id = 340005 } # Mustafa an-Nahhas Pasha
  ministerofintelligence = { type = 9 id = 340006 } # Mohammed Hilmi Issa
  chiefofstaff           = { type = 9 id = 340007 } # Hassan Sabry Pasha
  chiefofarmy            = { type = 9 id = 340008 } # Hassan Sabry Pasha
  chiefofnavy            = { type = 9 id = 340009 } # Abdallah Ziwar Pasha
  chiefofair             = { type = 9 id = 340010 } # Fuad I

  landunit = {
    id       = { type = 23023 id = 1 }
    name     = "EGY Corps 1"
    location = 787
    division = {
      id       = { type = 23023 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23023 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23023 id = 4 }
      name     = "1-3 Garrison Div."
      type     = garrison
      model    = 2
      strength = 85
    }
  }
}
