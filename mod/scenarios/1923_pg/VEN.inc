##############################
# Country definition for VEN (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = VEN
  ai                 = "Minors/VEN_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1993 # Caracas# Caracas
  manpower           = 48
  research_mod       = 0.55
  energy             = 1080
  metal              = 570
  rare_materials     = 300
  oil                = 120
  supplies           = 270
  money              = 48
  transports         = 12
  escorts            = 2

nationalprovinces      = { 1988 1989 1992 1993 1995 1996 }
ownedprovinces         = { 1988 1989 1992 1993 1995 1996 }
controlledprovinces    = { 1988 1989 1992 1993 1995 1996 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 6
    political_left    = 1
    freedom           = 5
    free_market       = 7
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 180001 } # Eleazar Contreras
  headofgovernment       = { type = 9 id = 180002 } # Eleazar Contreras
  foreignminister        = { type = 9 id = 180003 } # Esteban Gíl Borges
  armamentminister       = { type = 9 id = 180004 } # Pedro Beauperthuy Urich
  ministerofsecurity     = { type = 9 id = 180005 } # Santiago Key Ayala
  ministerofintelligence = { type = 9 id = 180006 } # Floriavaldo de Vasquez Linhares
  chiefofstaff           = { type = 9 id = 180007 } # Isaias Medina Angarita
  chiefofarmy            = { type = 9 id = 180008 } # Isaias Medina Angarita
  chiefofnavy            = { type = 9 id = 180009 } # Humberto Santabria Villa
  chiefofair             = { type = 9 id = 180010 } # David Lopez Henriques

  landunit = {
    id       = { type = 23087 id = 1 }
    name     = "VEN Corps 1"
    location = 1993
    division = {
      id       = { type = 23087 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23087 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
