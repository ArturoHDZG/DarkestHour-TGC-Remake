##############################
# Country definition for MEX #
##############################

#####################
# Country main data #
#####################

country = {
  tag                = MEX
  flag_ext           = _14
  ai                 = "Minors/MEX_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes MOB3 = yes MOB4 = yes } }
  capital            = 1974 # Mexico City
  research_mod           = 0.62
  dissent            = 5
  manpower           = 112
  # Resource Reserves
  energy         = 1140
  metal          = 570
  rare_materials = 285
  oil            = 500
  supplies       = 500
  money          = 20
  transports     = 100

  diplomacy = {
    relation = { tag = ENG value = 50 }
    relation = { tag = HOL value = 25 }
    relation = { tag = USA value = 75 }
    relation = { tag = U57 value = -200 }
    relation = { tag = U58 value = -200 }
    relation = { tag = U59 value = -200 }
    relation = { tag = U08 value = 50 }
    relation = { tag = U09 value = -15 }
    relation = { tag = GUA value = -15 }
  }
  SpyInfo                = { country = "MEX" NumberOfSpies = 5 }

  nationalprovinces      = { 1965 1966 1967 1968 1969 1970 1971 1972 1973 1974 1975 1976 1977 1978 1979 1980 1981 1982 }
  ownedprovinces         = { 1966 1965 1970 1974 1973 1981 1982 1969 }
  controlledprovinces    = { 1970 1974 1973 1969 }

  techapps               = { 1010 1020 1160 1170 13060 2290 5700 1830 6500 6510 6530 8010 8020 8050 8100 3810 1910 8070 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 3
    freedom           = 4
    free_market       = 6
    professional_army = 4
    defense_lobby     = 6
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 170106 } # Victoriano Huerta
  headofgovernment       = { type = 9 id = 170108 } # Victoriano Huerta
  foreignminister        = { type = 9 id = 170118 } # Francisco S. Carvajal
  armamentminister       = { type = 9 id = 170120 } # Querido Moheno
  ministerofsecurity     = { type = 9 id = 170126 } # Ignacio Alcocer
  ministerofintelligence = { type = 9 id = 170142 } # Aureliano Blanquet
  chiefofstaff           = { type = 9 id = 170127 } # Pascual Orozco
  chiefofarmy            = { type = 9 id = 170134 } # José Refugio Velasco
  chiefofnavy            = { type = 9 id = 170137 } # José Refugio Velasco
  chiefofair             = { type = 9 id = 170139 } # Juan Guillermo Villasana
  dormant_leaders        = { 170330 170331 170332 170333 170334 170335 170336 170337 170338 170339 170340 170341 170342 170343 170344 170345 170346 170347 170348 170349 170350 170351 170352 170353 170354 170355 170356 170357 170358 170359 170360 170361 170362 170363 170364 170365 170366 170367 170368 170369 170370 170371 170372 170373 170374 170375 170376 170377 170378 170379 170380 170381 170382 170383 170384 170385 170386 170387 170388 170389 170390 170391 170392 170393 170394 170395 170396 170397 170398 170399 170400 170401 170402 170403 170404 170405 170406 170407 170150 170151 170152 170153 170154 170155 170156 170157 170158 170159 170160 170161 170162 170163 170164 170165 170166 170167 170168 170169 170170 170171 170172 170173 170174 170175 170176 170177 170178 170179 170180 170181 170182 170183 170184 170185 170186 170187 170188 170189 170190 170191 170192 170193 170194 170195 170196 170197 170198 170199 170200 170201 170202 170203 170204 170205 170206 170707 170208 170209 170210 170211 170212 170213 170214 170215 170216 170217 170218 170219 170220 170221 170222 170223 170224 170225 170226 170227 170228 170229 170230 170231 170232 170233 170234 170235 170236 170237 170238 170239 170240 170241 170242 170243 170244 170245 170246 170247 170248 170249 170250 170251 170252 170253 170254 170255 170256 170257 170258 170259 170260 170261 170262 170263 170264 170265 170266 170270 170271 170272 170273 170274 170275 170276 170277 170278 170279 170280 170281 170282 170283 170284 170285 170286 170287 170288 170289 170290 170291 170292 170293 170294 170295 170296 170297 170298 170299 170300 170301 170302 170303 170304 170305 170306 170307 170308 170309 170310 170311 170312 170313 170314 170315 170316 170317 170318 170319 170320 170321 170322 170323 170324 170325 170326 }
  dormant_ministers      = { 170200 170201 170202 170203 170204 170205 170206 170207 170208 170209 170210 170211 170212 170213 170214 170215 170216 170217 170218 170219 170220 170221 170222 170223 170224 170225 170226 170227 170228 170229 170230 170231 170232 170233 170234 170235 170236 170237 170239 170240 170241 170242 170243 170244 170245 170246 170247 170248 170249 170250 170252 170253 170254 170255 170256 170257 170258 170259 170260 170261 170262 170263 170265 170266 170267 170268 170269 170270 170271 170272 170273 170274 170275 170276 170150 170151 170152 170153 170154 170155 170156 170157 170158 170159 170160 170161 170162 170163 170164 170165 170166 170167 170168 170169 170170 170171 170172 170173 170174 170175 170176 170177 170178 170179 170180 170181 170182 170183 170184 }
  dormant_teams          = { 170016 170020 170021 170025 }

  landunit = {
    id       = { type = 24000 id = 1 }
    name     = "Ejercito de Mexico"
    location = 1973
    division = {
      id             = { type = 24000 id = 2 }
      name           = "I División de Infantería"
      type           = infantry
      model          = 2
      strength       = 50
      morale         = 20
      experience     = 30
    }
  }
  landunit = {
    id       = { type = 24000 id = 3 }
    name     = "I Cuerpo del Ejército"
    location = 1973
    division = {
      id             = { type = 24000 id = 4 }
      name           = "II División de Infantería"
      type           = infantry
      model          = 2
      strength       = 50
      morale         = 20
      experience     = 30
    }
  }
  landunit = {
    id       = { type = 24000 id = 5 }
    name     = "II Cuerpo del Ejército"
    location = 1974
    division = {
      id             = { type = 24000 id = 6 }
      name           = "III División de Infantería"
      type           = infantry
      model          = 2
      experience     = 30
    }
  }
  landunit = {
    id       = { type = 24000 id = 7 }
    name     = "Milicia de Mexico"
    location = 1974
    division = {
      id             = { type = 24000 id = 8 }
      name           = "Guardia Rural"
      type           = militia
      model          = 2
      experience     = 30
    }
  }

  navalunit = {
    id       = { type = 29500 id = 9 }
    name     = "Armada de Mexico"
    location = 1970
    base     = 1970
    division = {
      id             = { type = 29500 id = 10 }
      name           = "Zaragosa"
      type           = light_cruiser
      model          = 0
    }
  }
}
