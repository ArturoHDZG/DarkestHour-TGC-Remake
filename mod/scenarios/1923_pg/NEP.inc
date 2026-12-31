##############################
# Country definition for NEP (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = NEP
  ai                 = "Minors/NEP_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1457 # Kathmandu# Kathmandu
  manpower           = 15
  research_mod       = 0.45
  energy             = 400
  metal              = 220
  rare_materials     = 110
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 0
  escorts            = 0

nationalprovinces      = { 1457 }
ownedprovinces         = { 1457 }
controlledprovinces    = { 1457 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 3
    freedom           = 6
    free_market       = 5
    professional_army = 3
    defense_lobby     = 2
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 395001 } # Tribhuvana
  headofgovernment       = { type = 9 id = 395002 } # Juddha Rana
  foreignminister        = { type = 9 id = 395003 } # Keshar Rana
  armamentminister       = { type = 9 id = 395004 } # Mohan Rana
  ministerofsecurity     = { type = 9 id = 395005 } # Juddha Rana
  ministerofintelligence = { type = 9 id = 395006 } # Baber Rana
  chiefofstaff           = { type = 9 id = 395007 } # Juddha Rana
  chiefofarmy            = { type = 9 id = 395008 } # Padma Rana
  chiefofnavy            = { type = 9 id = 395009 } # Rudra Rana
  chiefofair             = { type = 9 id = 395010 } # Kiran Rana

  landunit = {
    id       = { type = 23047 id = 1 }
    name     = "NEP Corps 1"
    location = 1457
    division = {
      id       = { type = 23047 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
