##############################
# Country definition for HAI (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = HAI
  ai                 = "Minors/HAI_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1781 # Port-au-Prince# Port-au-Prince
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

nationalprovinces      = { 1781 }
ownedprovinces         = { 1781 }
controlledprovinces    = { 1781 }
claimedprovinces       = { 1780 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 6
    freedom           = 6
    free_market       = 4
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 350001 } # Stenio Vincent
  headofgovernment       = { type = 9 id = 350002 } # Stenio Vincent
  foreignminister        = { type = 9 id = 350003 } # Albert Blanchet
  armamentminister       = { type = 9 id = 350004 } # Emilie Lescot
  ministerofsecurity     = { type = 9 id = 350005 } # Luis Dabtes Bellegarde
  ministerofintelligence = { type = 9 id = 350006 } # Sebastien de Arrondé
  chiefofstaff           = { type = 9 id = 350007 } # Emilie Lescot
  chiefofarmy            = { type = 9 id = 350008 } # Emilie Lescot
  chiefofnavy            = { type = 9 id = 350009 } # Alfred Nemours
  chiefofair             = { type = 9 id = 350010 } # G.Edouard Roy

  landunit = {
    id       = { type = 23031 id = 1 }
    name     = "HAI Corps 1"
    location = 1781
    division = {
      id       = { type = 23031 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
