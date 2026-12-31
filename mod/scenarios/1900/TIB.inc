##############################
# Country definition for TIB #
##############################

#####################
# Country main data #
#####################

country = {
  tag                = TIB
  puppet             = UCH
  ai                 = "Minors/TIB_1914.ai"
  ai_settings        = { }
  capital            = 1289 # Lhasa
  research_mod           = 0.45
  manpower           = 1
  # Resource Reserves
  energy         = 100
  metal          = 125
  rare_materials = 75
  oil            = 0
  supplies       = 250
  money          = 2

  diplomacy = {
    relation = { tag = UCH value = 50 }
    relation = { tag = RUS value = 20 }
    relation = { tag = ENG value = 0 }
    relation = { tag = U02 value = 0 }
    relation = { tag = NEP value = 50 }
    relation = { tag = BHU value = 50 }
  }
  SpyInfo                = { country = "TIB" NumberOfSpies = 2 }

  nationalprovinces      = { 1294 1286 1287 1288 1289 1295 1290 1278 1285 }
  ownedprovinces         = { 1286 1287 1288 1289 1295 }
  controlledprovinces    = { 1286 1287 1288 1289 1295 }
  claimedprovinces       = { 1455 1458 1283 1284 1292 1293 1262 }

  techapps               = { 1010 1160 6500 6510 13060 13070 }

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
  headofstate            = { type = 9 id = 440075 } # Thubten Gyatsho
  headofgovernment       = { type = 9 id = 1511474 }
  foreignminister        = { type = 9 id = 1511475 }
  armamentminister       = { type = 9 id = 1511476 }
  ministerofsecurity     = { type = 9 id = 1511477 }
  chiefofstaff           = { type = 9 id = 1511478 }
  chiefofarmy            = { type = 9 id = 440056 }

  landunit = {
    id       = { type = 22005 id = 10240 }
    name     = "Xizhang Difangjun"
    location = 1289
    division = {
      id             = { type = 22005 id = 10242 }
      name           = "Xizhang Mingbin"
      type           = militia
      model          = 0
      strength       = 10
    }
  }
}
