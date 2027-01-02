##############################
# Country definition for MON (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = MON
  flag_ext           = _14
  puppet             = SOV
  control            = SOV
  ai                 = "Minors/MON_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1124 # Ulaanbaatar# Ulaanbaatar
  manpower           = 48
  research_mod       = 0.45
  energy             = 1080
  metal              = 570
  rare_materials     = 300
  oil                = 120
  supplies           = 270
  money              = 48
  transports         = 0
  escorts            = 0

nationalprovinces      = { 1120 1121 1122 1123 1124 1125 }
ownedprovinces         = { 1120 1121 1122 1123 1124 1125 }
controlledprovinces    = { 1120 1121 1122 1123 1124 1125 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 1
    political_left    = 9
    freedom           = 2
    free_market       = 2
    professional_army = 4
    defense_lobby     = 6
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 300001 } # Agdanbuugiyn Amar
  headofgovernment       = { type = 9 id = 300002 } # Dogijavyn Luvsanshara
  foreignminister        = { type = 9 id = 300003 } # Peljidiyn Genden
  armamentminister       = { type = 9 id = 300004 } # Jambyn Lhümbe
  ministerofsecurity     = { type = 9 id = 300005 } # Jamtsangryin Damdinsüren
  ministerofintelligence = { type = 9 id = 300006 } # Horloogiyn Choybalsan
  chiefofstaff           = { type = 9 id = 300007 } # Chimid
  chiefofarmy            = { type = 9 id = 300008 } # Chimid
  chiefofnavy            = { type = 9 id = 300009 } # V.G. Pyrselov
  chiefofair             = { type = 9 id = 300010 } # Ulanhu

  landunit = {
    id       = { type = 23046 id = 1 }
    name     = "MON Corps 1"
    location = 1124
    division = {
      id       = { type = 23046 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23046 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
