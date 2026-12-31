##############################
# Country definition for U53 (July 25, 1923)
##############################

country = {
  tag                = U53
  ai                 = "Minors/U53_1914.ai"
  puppet             = ENG
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1039 # Abu Dhabi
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

  nationalprovinces      = { 1039 }
  ownedprovinces         = { 1039 }
  controlledprovinces    = { 1039 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 9
    free_market       = 8
    professional_army = 2
    defense_lobby     = 1
    interventionism   = 1
  }
  headofstate            = { type = 9 id = 1080001 } # Hamdan bin Zayed bin Khalifa Al Nahyan
  headofgovernment       = { type = 9 id = 1080002 } # Hamdan bin Zayed bin Khalifa Al Nahyan
  foreignminister        = { type = 9 id = 1080003 } # Hamdan bin Zayed bin Khalifa Al Nahyan
  armamentminister       = { type = 9 id = 1080004 } # Hamdan bin Zayed bin Khalifa Al Nahyan
  ministerofsecurity     = { type = 9 id = 1080005 } # Hamdan bin Zayed bin Khalifa Al Nahyan
  ministerofintelligence = { type = 9 id = 1080006 } # Hamdan bin Zayed bin Khalifa Al Nahyan
  chiefofstaff           = { type = 9 id = 1080013 } # Percy Zachariah Cox
  chiefofarmy            = { type = 9 id = 1080014 } # Percy Zachariah Cox
  chiefofnavy            = { type = 9 id = 1080015 } # Percy Zachariah Cox
  chiefofair             = { type = 9 id = 1080016 } # Percy Zachariah Cox

  landunit = {
    id       = { type = 23080 id = 1 }
    name     = "U53 Corps 1"
    location = 1039
    division = {
      id       = { type = 23080 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
