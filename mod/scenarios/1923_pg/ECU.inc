##############################
# Country definition for ECU (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = ECU
  ai                 = "Minors/ECU_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2042 # San Francisco de Quito# San Francisco de Quito
  manpower           = 56
  research_mod       = 0.55
  energy             = 1260
  metal              = 665
  rare_materials     = 350
  oil                = 140
  supplies           = 315
  money              = 56
  transports         = 14
  escorts            = 2

nationalprovinces      = { 2007 2008 2010 2033 2040 2041 2042 }
ownedprovinces         = { 2007 2008 2010 2033 2040 2041 2042 }
controlledprovinces    = { 2007 2008 2010 2033 2040 2041 2042 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1310 1320 1830 1840 1910 1920 2290 2300 2310 2860 3010 3020 3110 3210 3810 5080 5310 5600 5610 5700 5710 5800 6500 6510 6530 6590 6600 6610 6680 8010 13060 13070 13080 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 6
    freedom           = 5
    free_market       = 8
    professional_army = 5
    defense_lobby     = 5
    interventionism   = 1
  }
  headofstate            = { type = 9 id = 190001 } # Federico Páez Chiriboaga
  headofgovernment       = { type = 9 id = 190002 } # Federico Páez Chiriboaga
  foreignminister        = { type = 9 id = 190003 } # Alberto Larrea Chiriboaga
  armamentminister       = { type = 9 id = 190004 } # Fabian Del Castello
  ministerofsecurity     = { type = 9 id = 190005 } # Davide Flores
  ministerofintelligence = { type = 9 id = 190006 } # Aurelio Mosquera Narváez
  chiefofstaff           = { type = 9 id = 190007 } # Benigno Andrade Flores
  chiefofarmy            = { type = 9 id = 190008 } # Gilberto Enriquez Gallo
  chiefofnavy            = { type = 9 id = 190009 } # Juan Ramon Castro
  chiefofair             = { type = 9 id = 190010 } # Cosme Renella Barbatto

  landunit = {
    id       = { type = 23022 id = 1 }
    name     = "ECU Corps 1"
    location = 2042
    division = {
      id       = { type = 23022 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23022 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
