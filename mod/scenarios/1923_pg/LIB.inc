##############################
# Country definition for LIB (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = LIB
  ai                 = "Minors/LIB_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 969 # Monrovia# Monrovia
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

nationalprovinces      = { 969 }
ownedprovinces         = { 969 }
controlledprovinces    = { 969 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 5
    freedom           = 3
    free_market       = 4
    professional_army = 2
    defense_lobby     = 3
    interventionism   = 1
  }
  headofstate            = { type = 9 id = 380001 } # Edwin J. Barclay
  headofgovernment       = { type = 9 id = 380002 } # Edwin J. Barclay
  foreignminister        = { type = 9 id = 380003 } # Clarence L. Simpson
  armamentminister       = { type = 9 id = 380004 } # Frederic K. Nielsen
  ministerofsecurity     = { type = 9 id = 380005 } # Henry R. Grimes
  ministerofintelligence = { type = 9 id = 380006 } # Henry M. Robinson
  chiefofstaff           = { type = 9 id = 380007 } # Benjamin O. Davis
  chiefofarmy            = { type = 9 id = 380008 } # Iver Virgin
  chiefofnavy            = { type = 9 id = 380009 } # Reginald Brandon
  chiefofair             = { type = 9 id = 380010 } # Won Loy Chan

  landunit = {
    id       = { type = 23042 id = 1 }
    name     = "LIB Corps 1"
    location = 969
    division = {
      id       = { type = 23042 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
