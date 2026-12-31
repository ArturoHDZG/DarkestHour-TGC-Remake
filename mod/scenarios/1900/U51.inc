##############################
# Country definition for U51 #
##############################

#####################
# Country main data #
#####################

country = {
  tag                = U51
  puppet             = OTT
  ai                 = "Minors/U51_1914.ai"
  ai_settings        = { }
  capital            = 1038 # Doha
  research_mod           = 0.45
  manpower           = 5
  # Resource Reserves
  energy         = 180
  metal          = 90
  rare_materials = 45
  oil            = 200
  supplies       = 200
  money          = 10
  SpyInfo                = { country = "U51" NumberOfSpies = 1 }

  nationalprovinces      = { 1038 }
  ownedprovinces         = { 1038 }
  controlledprovinces    = { 1038 }

  techapps               = { 1010 1020 1160 6500 13060 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 9
    free_market       = 8
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 1
  }
  headofstate            = { type = 9 id = 1511506 } # Abdullah bin Jassim Al Thani
  headofgovernment       = { type = 9 id = 1511507 } # Abdullah bin Jassim Al Thani
  foreignminister        = { type = 9 id = 1511508 } # Abdullah bin Jassim Al Thani
  armamentminister       = { type = 9 id = 1511509 } # Abdullah bin Jassim Al Thani
  ministerofsecurity     = { type = 9 id = 1511510 } # Abdullah bin Jassim Al Thani
  ministerofintelligence = { type = 9 id = 1070006 } # Abdullah bin Jassim Al Thani
  chiefofstaff           = { type = 9 id = 1511511 } # Abdullah bin Jassim Al Thani
  chiefofarmy            = { type = 9 id = 1511512 } # Abdullah bin Jassim Al Thani
}
