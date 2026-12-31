##############################
# Country definition for CUB (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = CUB
  ai                 = "Minors/CUB_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1776 # Havana# Havana
  manpower           = 32
  research_mod       = 0.55
  energy             = 720
  metal              = 380
  rare_materials     = 200
  oil                = 80
  supplies           = 180
  money              = 35
  transports         = 10
  escorts            = 2

nationalprovinces      = { 1775 1776 1777 1779 }
ownedprovinces         = { 1775 1776 1777 1779 }
controlledprovinces    = { 1775 1776 1777 1779 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 4
    freedom           = 8
    free_market       = 8
    professional_army = 3
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 33034 } # Acevedo Aléman
  headofgovernment       = { type = 9 id = 33129 } # Barquin
  foreignminister        = { type = 9 id = 85003 } # José Barnet y Vinageras
  armamentminister       = { type = 9 id = 85004 } # Carlos Prio
  ministerofsecurity     = { type = 9 id = 85005 } # Sergio Carbo
  ministerofintelligence = { type = 9 id = 85006 } # Manuel Ferrara
  chiefofstaff           = { type = 9 id = 85007 } # Julio Sanguily
  chiefofarmy            = { type = 9 id = 85008 } # Salvador Castaneda Castro
  chiefofnavy            = { type = 9 id = 85009 } # Rodrigo A. Fuentes
  chiefofair             = { type = 9 id = 85010 } # Domingo R. del Toro

  landunit = {
    id       = { type = 23016 id = 1 }
    name     = "CUB Corps 1"
    location = 1776
    division = {
      id       = { type = 23016 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23016 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
