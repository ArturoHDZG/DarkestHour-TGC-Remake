##############################
# Country definition for ALB (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = ALB
  ai                 = "Minors/ALB_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 361 # Shkoder# Tirana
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

nationalprovinces      = { 359 360 361 362 }
ownedprovinces         = { 359 360 361 362 }
controlledprovinces    = { 359 360 361 362 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1310 1320 1830 1840 1910 1920 2290 2300 2310 2860 3010 3020 3110 3210 3810 5080 5310 5600 5610 5700 5710 5800 6500 6510 6530 6590 6600 6610 6680 8010 13060 13070 13080 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 5
    free_market       = 7
    professional_army = 3
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 285001 } # Zog I
  headofgovernment       = { type = 9 id = 285002 } # Midhat Frashëri
  foreignminister        = { type = 9 id = 285003 } # Fuat Aslam
  armamentminister       = { type = 9 id = 285004 } # Ruok Geraj
  ministerofsecurity     = { type = 9 id = 285005 } # Jocelyn Percy
  ministerofintelligence = { type = 9 id = 285006 } # Zog I
  chiefofstaff           = { type = 9 id = 285007 } # Qemal Komani
  chiefofarmy            = { type = 9 id = 285008 } # Stefkhi Shatun
  chiefofnavy            = { type = 9 id = 285009 } # Quamar Pakazi
  chiefofair             = { type = 9 id = 285010 } # Jocelyn Percy

  landunit = {
    id       = { type = 23002 id = 1 }
    name     = "ALB Corps 1"
    location = 359
    division = {
      id       = { type = 23002 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23002 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
