##############################
# Country definition for U08 (July 25, 1923)
##############################

country = {
  tag                = U08
  name               = U08_WEIMAR
  flag_ext           = _weimar
  ai                 = "Minors/U08_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 163 # Berlin
  manpower           = 180
  research_mod       = 0.72
  energy             = 6000
  metal              = 3000
  rare_materials     = 1500
  oil                = 350
  supplies           = 900
  money              = 120
  transports         = 116
  escorts            = 14

  nationalprovinces      = { 126 128 129 130 131 132 133 134 135 136 137 138 139 140 141 142 143 144 145 146 147 148 149 150 151 152 153 154 155 156 157 158 159 160 161 162 163 164 165 166 167 168 169 170 171 172 173 174 175 176 177 178 179 180 182 183 184 185 }
  ownedprovinces         = { 126 128 129 130 131 132 133 134 135 136 137 138 139 140 141 142 143 144 145 146 147 148 149 150 151 152 153 154 155 156 157 158 159 160 161 162 163 164 165 166 167 168 169 170 171 172 173 174 175 176 177 178 179 180 182 183 184 185 }
  controlledprovinces    = { 126 128 129 130 131 132 133 134 135 136 137 138 139 140 141 142 143 144 145 146 147 148 149 150 151 152 153 154 155 156 157 158 159 160 161 162 163 164 165 166 167 168 169 170 171 172 173 174 175 176 177 178 179 180 182 183 184 185 }
  claimedprovinces       = { 104 105 107 110 127 181 216 221 222 224 225 226 261 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1560 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2450 2620 2630 2800 2810 2860 2870 2880 2900 2910 3010 3020 3030 3040 3050 3110 3120 3130 3140 3210 3220 3230 3240 3310 3320 3330 3410 3420 3430 3440 3450 3456 3460 3510 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 4900 5010 5050 5080 5190 5310 5316 5326 5327 5600 5610 5620 5700 5710 5800 5810 5820 6500 6510 6530 6550 6590 6600 6610 6620 6650 6670 6680 6690 6700 6710 7600 7610 8010 8020 8030 8040 8050 8060 8070 8080 8500 8510 8520 8550 8560 8600 8610 9020 9030 12100 12110 12120 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27550 27560 27570 27580 27590 27600 30020 30030 54010 54020 81300 81310 81320 81330 82300 82500 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 8
    political_left    = 6
    freedom           = 8
    free_market       = 6
    professional_army = 9
    defense_lobby     = 3
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 855202 } # Friedrich Ebert
  headofgovernment       = { type = 9 id = 855209 } # Wilhelm Carl Josef Cuno
  foreignminister        = { type = 9 id = 855214 } # Hermann Müller
  armamentminister       = { type = 9 id = 855222 } # Philipp Scheidemann
  ministerofsecurity     = { type = 9 id = 855241 } # Friedrich Ebert
  ministerofintelligence = { type = 9 id = 855065 } # Karl Brose
  chiefofstaff           = { type = 9 id = 855072 } # Helmuth von Moltke
  chiefofarmy            = { type = 9 id = 855080 } # Hermman von Stein
  chiefofnavy            = { type = 9 id = 855090 } # Wilhelm Büchsel
  chiefofair             = { type = 9 id = 855100 } # Walter von Eberhardt

  landunit = {
    id       = { type = 23077 id = 1 }
    name     = "U08 Corps 1"
    location = 163
    division = {
      id       = { type = 23077 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23077 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23077 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23077 id = 5 }
    name     = "U08 Corps 2"
    location = 145
    division = {
      id       = { type = 23077 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23077 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23077 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23077 id = 9 }
    name     = "U08 Corps 3"
    location = 142
    division = {
      id       = { type = 23077 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23077 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23077 id = 12 }
      name     = "3-3 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23077 id = 13 }
    name     = "U08 Corps 4"
    location = 131
    division = {
      id       = { type = 23077 id = 14 }
      name     = "4-1 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23077 id = 15 }
      name     = "4-2 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23077 id = 16 }
    name     = "U08 Fleet 1"
    location = 147
    base     = 147
    division = {
      id       = { type = 23077 id = 17 }
      name     = "U08 Battleship 1-1"
      type     = battleship
      model    = 1
    }
    division = {
      id       = { type = 23077 id = 18 }
      name     = "U08 Battleship 1-2"
      type     = battleship
      model    = 1
    }
    division = {
      id       = { type = 23077 id = 19 }
      name     = "U08 Light Cruiser 1-3"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23077 id = 20 }
      name     = "U08 Light Cruiser 1-4"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23077 id = 21 }
      name     = "U08 Light Cruiser 1-5"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23077 id = 22 }
      name     = "U08 Destroyer 1-6"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23077 id = 23 }
      name     = "U08 Destroyer 1-7"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23077 id = 24 }
      name     = "U08 Destroyer 1-8"
      type     = destroyer
      model    = 3
    }
  }
}
