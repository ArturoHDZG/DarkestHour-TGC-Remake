##############################
# Country definition for NIC (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = NIC
  ai                 = "Minors/NIC_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2080 # Managua# Managua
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

nationalprovinces      = { 2080 2082 }
ownedprovinces         = { 2080 2082 }
controlledprovinces    = { 2080 2082 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 2
    freedom           = 4
    free_market       = 7
    professional_army = 2
    defense_lobby     = 8
    interventionism   = 6
  }
  headofstate            = { type = 9 id = 315001 } # Juan Bautista Sacasa
  headofgovernment       = { type = 9 id = 315002 } # Julían Irias Navarro
  foreignminister        = { type = 9 id = 315003 } # Leonardo Argüello Vargas
  armamentminister       = { type = 9 id = 315004 } # Anastacio G. Somoza
  ministerofsecurity     = { type = 9 id = 315005 } # Alcacio Trelles Mendoza
  ministerofintelligence = { type = 9 id = 315006 } # Leonardo Argüello Vargas
  chiefofstaff           = { type = 9 id = 315007 } # Anastacio G. Somoza
  chiefofarmy            = { type = 9 id = 315008 } # Augusto Caraval Antonio
  chiefofnavy            = { type = 9 id = 315009 } # Gustavo Flores Mendienta
  chiefofair             = { type = 9 id = 315010 } # Guillermo R. Cuadra

  landunit = {
    id       = { type = 23048 id = 1 }
    name     = "NIC Corps 1"
    location = 2080
    division = {
      id       = { type = 23048 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
