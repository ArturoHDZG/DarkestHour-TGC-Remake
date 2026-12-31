##############################
# Country definition for TIB (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = TIB
  ai                 = "Minors/TIB_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1289 # Lhasa# Lhasa
  manpower           = 40
  research_mod       = 0.45
  energy             = 900
  metal              = 475
  rare_materials     = 250
  oil                = 100
  supplies           = 225
  money              = 40
  transports         = 0
  escorts            = 0

nationalprovinces      = { 1286 1287 1288 1289 1295 }
ownedprovinces         = { 1286 1287 1288 1289 1295 }
controlledprovinces    = { 1286 1287 1288 1289 1295 }
claimedprovinces       = { 1262 1283 1284 1292 1293 1455 1458 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 2
    political_left    = 2
    freedom           = 1
    free_market       = 5
    professional_army = 2
    defense_lobby     = 2
    interventionism   = 1
  }
  headofstate            = { type = 9 id = 440001 } # Dalai Lama Lhamo Tondup
  headofgovernment       = { type = 9 id = 440002 } # Reting Rimpoche J. Y. Gyaltsen
  foreignminister        = { type = 9 id = 440003 } # Reting Rimpoche J. Y. Gyaltsen
  armamentminister       = { type = 9 id = 440004 } # Tsepon Shakabpa
  ministerofsecurity     = { type = 9 id = 440005 } # Reting Rimpoche
  ministerofintelligence = { type = 9 id = 440006 } # W.G. Kundeling
  chiefofstaff           = { type = 9 id = 440007 } # Gyato Wangdu
  chiefofarmy            = { type = 9 id = 440008 } # Tenpa Jamyang
  chiefofnavy            = { type = 9 id = 440009 } # Chama Samphe
  chiefofair             = { type = 9 id = 440010 } # Sampo Tsewang Rigzin

  landunit = {
    id       = { type = 23071 id = 1 }
    name     = "TIB Corps 1"
    location = 1289
    division = {
      id       = { type = 23071 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23071 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
