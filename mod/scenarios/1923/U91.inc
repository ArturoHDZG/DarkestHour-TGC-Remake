##############################
# Country definition for U91 (July 25, 1923)
##############################

country = {
  tag                = U91
  ai                 = "Minors/U91_1914.ai"
  puppet             = ENG
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1041 # Kuwait
  manpower           = 15
  research_mod       = 0.45
  energy             = 400
  metal              = 220
  rare_materials     = 110
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 10
  escorts            = 2

  nationalprovinces      = { 1041 }
  ownedprovinces         = { 1041 }
  controlledprovinces    = { 1041 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 7
    free_market       = 8
    professional_army = 3
    defense_lobby     = 3
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 900117 } # Cox
  headofgovernment       = { type = 9 id = 900118 } # Arthur Smith
  foreignminister        = { type = 9 id = 1270023 } # Mubarak Al-Sabah
  armamentminister       = { type = 9 id = 1270004 } # Helal Al-Mutairi
  ministerofsecurity     = { type = 9 id = 1270025 } # Mubarak Al-Sabah
  ministerofintelligence = { type = 9 id = 1270006 } # John More
  chiefofstaff           = { type = 9 id = 1270007 } # John More
  chiefofarmy            = { type = 9 id = 1270008 } # John More
  chiefofnavy            = { type = 9 id = 1270009 } # John More
  chiefofair             = { type = 9 id = 1270010 } # John More

  landunit = {
    id       = { type = 23083 id = 1 }
    name     = "U91 Corps 1"
    location = 1041
    division = {
      id       = { type = 23083 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
