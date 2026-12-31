##############################
# Country definition for COS #
##############################

#####################
# Country main data #
#####################

country = {
  tag                = COS
  ai                 = "Minors/COS_1914.ai"
  ai_settings        = { }
  capital            = 2081 # San Jose
  research_mod           = 0.54
  manpower           = 1
  # Resource Reserves
  energy         = 240
  metal          = 120
  rare_materials = 60
  oil            = 500
  supplies       = 500
  money          = 10
  transports     = 100

  diplomacy = {
    relation = { tag = USA value = 100 }
    relation = { tag = U08 value = 25 }
    relation = { tag = ENG value = 25 }
    relation = { tag = PAN value = 75 }
    relation = { tag = NIC value = 50 }
    relation = { tag = SAL value = 50 }
    relation = { tag = HON value = 50 }
    relation = { tag = GUA value = 50 }
    relation = { tag = MEX value = 10 }
    relation = { tag = SPA value = 25 }
  }
  SpyInfo                = { country = "COS" NumberOfSpies = 1 }

  nationalprovinces      = { 2081 2083 }
  ownedprovinces         = { 2081 2083 }
  controlledprovinces    = { 2081 2083 }

  techapps               = { 1010 1020 3810 6500 6510 13060 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 6
    free_market       = 7
    professional_army = 2
    defense_lobby     = 3
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 1511238 } # Alfredo González Flores
  headofgovernment       = { type = 9 id = 1511239 } # Alfredo González Flores
  foreignminister        = { type = 9 id = 1511240 } # Manuel Castro Quesada
  armamentminister       = { type = 9 id = 1511241 } # Ricardo Jiménez Oreamuno
  ministerofsecurity     = { type = 9 id = 1511242 } # Francisco Aguilar Barquero
  ministerofintelligence = { type = 9 id = 310111 } # Juan Bautista Quirós Segura
  chiefofstaff           = { type = 9 id = 1511243 } # Federico Tinoco Granados
  chiefofarmy            = { type = 9 id = 1511244 } # Federico Tinoco Granados
  chiefofnavy            = { type = 9 id = 310103 } # Federico Tinoco Granados

  landunit = {
    id       = { type = 25000 id = 60 }
    name     = "Ejército de Costa Rica"
    location = 2081
    division = {
      id             = { type = 25000 id = 6000 }
      name           = "1a. División del Ejército"
      type           = infantry
      model          = 0
      strength       = 5
    }
  }
}
