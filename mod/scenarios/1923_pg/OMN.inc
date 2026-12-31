##############################
# Country definition for OMN (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = OMN
  ai                 = "Minors/OMN_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1052 # Masqat# Masqat
  manpower           = 16
  research_mod       = 0.45
  energy             = 400
  metal              = 220
  rare_materials     = 110
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 10
  escorts            = 2

nationalprovinces      = { 1043 1052 }
ownedprovinces         = { 1043 1052 }
controlledprovinces    = { 1043 1052 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 4
    free_market       = 5
    professional_army = 3
    defense_lobby     = 2
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 400001 } # Said ibn Timur
  headofgovernment       = { type = 9 id = 400002 } # Said ibn Timur
  foreignminister        = { type = 9 id = 400003 } # Said ibn Timur
  armamentminister       = { type = 9 id = 400004 } # James E. Drummond
  ministerofsecurity     = { type = 9 id = 400005 } # Henry L.W.L. Burnham
  ministerofintelligence = { type = 9 id = 400006 } # Geoffrey Dennis
  chiefofstaff           = { type = 9 id = 400007 } # Said ibn Timur
  chiefofarmy            = { type = 9 id = 400008 } # Said ibn Timur
  chiefofnavy            = { type = 9 id = 400009 } # Geoffrey Claydon
  chiefofair             = { type = 9 id = 400010 } # Abdallah ibn Timur

  landunit = {
    id       = { type = 23051 id = 1 }
    name     = "OMN Corps 1"
    location = 1052
    division = {
      id       = { type = 23051 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
