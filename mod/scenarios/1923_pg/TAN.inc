##############################
# Country definition for TAN (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = TAN
  puppet             = SOV
  control            = SOV
  ai                 = "Minors/TAN_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1119 # Kyzyl# Kyzyl
  manpower           = 15
  research_mod       = 0.45
  energy             = 350
  metal              = 180
  rare_materials     = 100
  oil                = 40
  supplies           = 120
  money              = 25
  transports         = 0
  escorts            = 0

nationalprovinces      = { 1119 }
ownedprovinces         = { 1119 }
controlledprovinces    = { 1119 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 1
    political_left    = 9
    freedom           = 2
    free_market       = 2
    professional_army = 4
    defense_lobby     = 5
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 435016 } # Donduk Kuular
  headofgovernment       = { type = 9 id = 435017 } # Buyan-Badyrgy Mongush
  foreignminister        = { type = 9 id = 435024 } # Donduk Kuular
  armamentminister       = { type = 9 id = 435004 } # S.T. Perilenko
  ministerofsecurity     = { type = 9 id = 435005 } # A.D. Kravchenko
  ministerofintelligence = { type = 9 id = 435006 } # Valerie Mejlauk
  chiefofstaff           = { type = 9 id = 435007 } # Tanchak Shoma
  chiefofarmy            = { type = 9 id = 435008 } # Tanchak Shoma
  chiefofnavy            = { type = 9 id = 435009 } # V.I. Kulikovskij
  chiefofair             = { type = 9 id = 435010 } # I.P. Rugalinskij

  landunit = {
    id       = { type = 23070 id = 1 }
    name     = "TAN Corps 1"
    location = 1119
    division = {
      id       = { type = 23070 id = 2 }
      name     = "1-1 Cavalry Div."
      type     = cavalry
      model    = 3
      strength = 85
    }
  }
}
