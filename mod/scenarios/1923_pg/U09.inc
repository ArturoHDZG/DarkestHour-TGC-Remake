##############################
# Country definition for U09 (Pax Germanica - July 25, 1923)
##############################

#####################
# Country main data #
#####################

country = {
  tag                = U09
  ai                 = "Minors/U09_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes MOB3 = yes MOB4 = yes MOB5 = yes } }
  capital            = 195 # Vienna# Vienna
  dissent            = 10
  manpower           = 200
  # Resource Reserves
  energy         = 6480
  metal          = 3240
  rare_materials = 1620
  oil            = 500
  supplies       = 500
  money          = 10
  transports     = 100

  SpyInfo                = { country = "U09" NumberOfSpies = 6 }

nationalprovinces      = { 186 187 188 189 190 191 192 193 194 195 196 197 198 199 200 201 202 203 204 205 206 207 208 209 210 211 212 213 214 215 235 236 237 238 239 240 241 242 276 277 278 279 280 281 282 283 284 285 286 287 288 289 291 292 293 295 296 300 301 336 337 341 343 344 345 346 347 349 350 351 352 353 354 355 356 357 358 394 400 401 402 403 404 405 406 }
ownedprovinces         = { 186 187 188 189 190 191 192 193 194 195 196 197 198 199 200 201 202 203 204 205 206 207 208 209 210 211 212 213 214 215 235 236 237 238 239 240 241 242 276 277 278 279 280 281 282 283 284 285 286 287 288 289 291 292 293 295 296 300 301 336 337 341 343 344 345 346 347 349 350 351 352 353 354 355 356 357 358 394 400 401 402 403 404 405 406 727 728 729 730 731 732 733 734 735 736 737 738 739 743 832 833 834 835 836 837 838 942 943 944 945 946 947 949 951 957 958 959 960 961 962 965 966 967 968 970 971 972 973 974 975 976 977 978 980 981 982 983 984 985 986 1001 1002 1003 }
controlledprovinces    = { 186 187 188 189 190 191 192 193 194 195 196 197 198 199 200 201 202 203 204 205 206 207 208 209 210 211 212 213 214 215 235 236 237 238 239 240 241 242 276 277 278 279 280 281 282 283 284 285 286 287 288 289 291 292 293 295 296 300 301 336 337 341 343 344 345 346 347 349 350 351 352 353 354 355 356 357 358 394 400 401 402 403 404 405 406 727 728 729 730 731 732 733 734 735 736 737 738 739 743 832 833 834 835 836 837 838 942 943 944 945 946 947 949 951 957 958 959 960 961 962 965 966 967 968 970 971 972 973 974 975 976 977 978 980 981 982 983 984 985 986 1001 1002 1003 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1560 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2450 2620 2630 2800 2810 2860 2870 2880 2900 2910 3010 3020 3030 3040 3050 3110 3120 3130 3140 3210 3220 3230 3240 3310 3320 3330 3410 3420 3430 3440 3450 3456 3460 3510 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 4900 5010 5050 5080 5190 5310 5316 5326 5327 5600 5610 5620 5700 5710 5800 5810 5820 6500 6510 6530 6550 6590 6600 6610 6620 6650 6670 6680 6690 6700 6710 7600 7610 8010 8020 8030 8040 8050 8060 8070 8080 8100 8110 8120 8500 8510 8520 8550 8560 8600 8610 8900 8910 8920 8930 9020 9030 12100 12110 12120 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27550 27560 27570 27580 27590 27600 30020 30030 54010 54020 82300 82500 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 3
    freedom           = 5
    free_market       = 5
    professional_army = 7
    defense_lobby     = 7
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 860002 } # Karl I
  headofgovernment       = { type = 9 id = 860007 } # Ottokar Czernin
  foreignminister        = { type = 9 id = 860011 } # Leopold Berchtold
  armamentminister       = { type = 9 id = 860017 } # Leon Bilinski
  ministerofsecurity     = { type = 9 id = 860034 } # Karl Heinold von Udynski
  ministerofintelligence = { type = 9 id = 860043 } # Oskar von Hranilovic-Cvetassin
  chiefofstaff           = { type = 9 id = 860048 } # Franz Conrad von Hötzendorf
  chiefofarmy            = { type = 9 id = 860054 } # Friedrich von Österreich-Teschen
  chiefofnavy            = { type = 9 id = 860058 } # Anton Haus
  chiefofair             = { type = 9 id = 860065 } # Milan Emil Uzelac

  landunit = {
    id       = { type = 14000 id = 9000 }
    name     = "I. Korpskommando"
    location = 235
    leader   = 860142
    division = {
      id             = { type = 14000 id = 9001 }
      name           = "7. Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9002 }
      name           = "5. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9003 }
      name           = "12. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9004 }
      name           = "1. Armee"
      type           = hq
      model          = 0
      strength       = 30
    }
    division = {
      id             = { type = 14000 id = 9005 }
      name           = "46. Landwehr Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = cavalry_brigade
      brigade_model  = 2
      strength       = 50
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9006 }
    name     = "II. Korpskommando"
    location = 195
    leader   = 860140
    division = {
      id             = { type = 14000 id = 9007 }
      name           = "4. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9008 }
      name           = "49. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9009 }
      name           = "25. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9010 }
      name           = "3. Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9011 }
      name           = "k.u.k. Stabswesen"
      type           = hq
      model          = 0
      strength       = 25
    }
    division = {
      id             = { type = 14000 id = 9012 }
      name           = "13. Landwehr Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 60
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9013 }
    name     = "III. Korpskommando"
    location = 190
    leader   = 860020
    division = {
      id             = { type = 14000 id = 9014 }
      name           = "6. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9015 }
      name           = "28. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9016 }
      name           = "22. Landwehr Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
    division = {
      id             = { type = 14000 id = 9200 }
      name           = "94./122. Infanteriebrigade"
      type           = infantry
      model          = 1
      strength       = 40
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9017 }
    name     = "IV. Korpskommando"
    location = 284
    leader   = 860064
    division = {
      id             = { type = 14000 id = 9018 }
      name           = "31. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9019 }
      name           = "32. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9020 }
      name           = "10. Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9021 }
      name           = "4. Armee"
      type           = hq
      model          = 0
      strength       = 30
    }
    division = {
      id             = { type = 14000 id = 9022 }
      name           = "5. Honvéd Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
      max_strength   = 100
    }
    division = {
      id             = { type = 14000 id = 9023 }
      name           = "23. Honvéd Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
    division = {
      id             = { type = 14000 id = 9083 }
      name           = "40. Honvéd Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
    division = {
      id             = { type = 14000 id = 9079 }
      name           = "41. Honvéd Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9024 }
    name     = "V. Korpskommando"
    location = 208
    leader   = 860078
    division = {
      id             = { type = 14000 id = 9025 }
      name           = "14. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9026 }
      name           = "2. Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9027 }
      name           = "33. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9028 }
      name           = "37. Honvéd Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9029 }
    name     = "VI. Korpskommando"
    location = 209
    leader   = 860011
    division = {
      id             = { type = 14000 id = 9030 }
      name           = "15. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9031 }
      name           = "27. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9032 }
      name           = "39. Honvéd Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
    division = {
      id             = { type = 14000 id = 9038 }
      name           = "11. Honvéd Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9033 }
    name     = "VII. Korpskommando"
    location = 285
    leader   = 860272
    division = {
      id             = { type = 14000 id = 9034 }
      name           = "17. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9035 }
      name           = "1. Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9036 }
      name           = "34. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9037 }
      name           = "5. Armee"
      type           = hq
      model          = 0
      strength       = 30
    }
    division = {
      id             = { type = 14000 id = 9039 }
      name           = "20. Honvéd Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9040 }
    name     = "VIII. Korpskommando"
    location = 207
    leader   = 860070
    division = {
      id             = { type = 14000 id = 9041 }
      name           = "9. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9042 }
      name           = "19. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9043 }
      name           = "21. Landwehr Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
    division = {
      id             = { type = 14000 id = 9044 }
      name           = "95. Landsturm Infanterietruppendivision"
      type           = infantry
      model          = 0
      strength       = 5
    }
  }
  landunit = {
    id       = { type = 14000 id = 9045 }
    name     = "IX. Korpskommando"
    location = 205
    leader   = 860033
    division = {
      id             = { type = 14000 id = 9046 }
      name           = "10. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9047 }
      name           = "29. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9201 }
      name           = "9. Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9048 }
      name           = "26. Landwehr Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
    division = {
      id             = { type = 14000 id = 9049 }
      name           = "106. Landsturm Infanterietruppendivision"
      type           = infantry
      model          = 0
      strength       = 5
    }
  }
  landunit = {
    id       = { type = 14000 id = 9050 }
    name     = "X. Korpskommando"
    location = 239
    leader   = 860091
    division = {
      id             = { type = 14000 id = 9051 }
      name           = "2. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9052 }
      name           = "6. Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9053 }
      name           = "24. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9054 }
      name           = "2. Armee"
      type           = hq
      model          = 0
      strength       = 30
    }
    division = {
      id             = { type = 14000 id = 9055 }
      name           = "45. Landwehr Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9056 }
    name     = "XI. Korpskommando"
    location = 242
    leader   = 860269
    division = {
      id             = { type = 14000 id = 9057 }
      name           = "11. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9058 }
      name           = "30. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9059 }
      name           = "4. Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9060 }
      name           = "8. Kavallerietruppendivision"
      type           = cavalry
      model          = 2
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9061 }
      name           = "3. Armee"
      type           = hq
      model          = 0
      strength       = 30
    }
    division = {
      id             = { type = 14000 id = 9062 }
      name           = "43. Landwehr Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = cavalry_brigade
      brigade_model  = 2
      strength       = 50
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9063 }
    name     = "XII. Korpskommando"
    location = 291
    leader   = 860198
    division = {
      id             = { type = 14000 id = 9064 }
      name           = "16. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = cavalry_brigade
      brigade_model  = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9065 }
      name           = "35. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9066 }
      name           = "38. Honvéd Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9067 }
    name     = "XIII. Korpskommando"
    location = 352
    leader   = 860115
    division = {
      id             = { type = 14000 id = 9068 }
      name           = "7. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9069 }
      name           = "36. Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9070 }
      name           = "42. Honvéd Infanterietruppendivision"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9071 }
    name     = "XIV. Korpskommando"
    location = 189
    leader   = 860054
    division = {
      id             = { type = 14000 id = 9072 }
      name           = "3. Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = artillery
      brigade_model  = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9073 }
      name           = "8. Infanterietruppendivision"
      type           = bergsjaeger
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9202 }
      name           = "96./121. Infanteriebrigade"
      type           = bergsjaeger
      model          = 1
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9074 }
      name           = "44. Landwehr Infanterietruppendivision"
      type           = infantry
      model          = 2
      extra          = cavalry_brigade
      brigade_model  = 2
      strength       = 50
      max_strength   = 100
    }
  }
  landunit = {
    id       = { type = 14000 id = 9075 }
    name     = "XV. Korpskommando"
    location = 355
    leader   = 860250
    division = {
      id             = { type = 14000 id = 9076 }
      name           = "48. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9077 }
      name           = "1. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9203 }
      name           = "9./10. Gebirgsbrigade"
      type           = infantry
      model          = 1
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9078 }
      name           = "6. Armee"
      type           = hq
      model          = 0
      strength       = 30
    }
  }
  landunit = {
    id       = { type = 14000 id = 9080 }
    name     = "XVI. Korpskommando"
    location = 343
    leader   = 860296
    division = {
      id             = { type = 14000 id = 9081 }
      name           = "18. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9082 }
      name           = "47. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 50
    }
    division = {
      id             = { type = 14000 id = 9204 }
      name           = "3./6. Gebirgsbrigade"
      type           = infantry
      model          = 1
      strength       = 40
    }
    division = {
      id             = { type = 14000 id = 9205 }
      name           = "13./14. Gebirgsbrigade"
      type           = infantry
      model          = 1
      strength       = 40
    }
  }
  landunit = {
    id       = { type = 14000 id = 9206 }
    name     = "I. Reservegruppe"
    location = 195
    division = {
      id             = { type = 14000 id = 9207 }
      name           = "50. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 14000 id = 9208 }
      name           = "52. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 14000 id = 9209 }
      name           = "54. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 14000 id = 9210 }
      name           = "55. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 14000 id = 9211 }
      name           = "56. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 14000 id = 9212 }
      name           = "57. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 5
    }
  }
  landunit = {
    id       = { type = 14000 id = 9213 }
    name     = "II. Reservegruppe"
    location = 284
    division = {
      id             = { type = 14000 id = 9214 }
      name           = "51. Honvéd Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 14000 id = 9215 }
      name           = "60. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 5
    }
  }
  landunit = {
    id       = { type = 14000 id = 9216 }
    name     = "III. Reservegruppe"
    location = 195
    division = {
      id             = { type = 14000 id = 9217 }
      name           = "58. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 14000 id = 9218 }
      name           = "59. Infanterietruppendivision"
      type           = infantry
      model          = 1
      strength       = 5
    }
  }

  navalunit = {
    id       = { type = 10100 id = 9091 }
    name     = "1. Schwere Division"
    location = 406
    base     = 406
    leader   = 860238
    division = {
      id             = { type = 10100 id = 9092 }
      name           = "SMS Veribus Unitis"
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 9093 }
      name           = "SMS Tegetthoff"
      type           = battleship
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 9095 }
    name     = "2. Schwere Division"
    location = 406
    base     = 406
    division = {
      id             = { type = 10100 id = 9096 }
      name           = "SMS Erzherzog Franz Ferdinand"
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9097 }
      name           = "SMS Radetzky"
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9098 }
      name           = "SMS Zrinyi"
      type           = battleship
      model          = 1
    }
  }
  navalunit = {
    id       = { type = 10100 id = 9099 }
    name     = "3. Schwere Division"
    location = 406
    base     = 406
    division = {
      id             = { type = 10100 id = 9100 }
      name           = "SMS Erzherzog Ferdinand Max"
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9101 }
      name           = "SMS Erzherzog Friedrich"
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9102 }
      name           = "SMS Erzherzog Karl"
      type           = battleship
      model          = 1
    }
  }
  navalunit = {
    id       = { type = 10100 id = 9103 }
    name     = "4. Schwere Division"
    location = 406
    base     = 406
    division = {
      id             = { type = 10100 id = 9104 }
      name           = "SMS Hapsburg"
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9105 }
      name           = "SMS Arpad"
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9106 }
      name           = "SMS Babenberg"
      type           = battleship
      model          = 1
    }
  }
  navalunit = {
    id       = { type = 10100 id = 9107 }
    name     = "5. Schwere Division"
    location = 406
    base     = 406
    leader   = 860264
    division = {
      id             = { type = 10100 id = 9108 }
      name           = "SMS Monarch"
      type           = battleship
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9109 }
      name           = "SMS Wien"
      type           = battleship
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9111 }
      name           = "SMS Budapest"
      type           = battleship
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9147 }
      name           = "SMS Kronprinz Erzherzog Rudolf"
      type           = battleship
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9149 }
      name           = "SMS Kaiser Max"
      type           = battleship
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9151 }
      name           = "SMS Don Juan D'Austria"
      type           = battleship
      model          = 0
    }
  }
  navalunit = {
    id       = { type = 10100 id = 9112 }
    name     = "1. Kreuzerdivision"
    location = 406
    base     = 406
    division = {
      id             = { type = 10100 id = 9113 }
      name           = "SMS Sankt Georg"
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9114 }
      name           = "SMS Kaiser Karl IV"
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9116 }
      name           = "SMS Aspern"
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9117 }
      name           = "SMS Szigetvár"
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9118 }
      name           = "SMS Zenta"
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9143 }
      name           = "SMS Schwarzenberg"
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9144 }
      name           = "SMS Minerva"
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9145 }
      name           = "SMS Leopard"
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9146 }
      name           = "SMS Lacroma"
      type           = light_cruiser
      model          = 0
    }
  }
  navalunit = {
    id       = { type = 10100 id = 9119 }
    name     = "1. Torpedofahrzeugdivision"
    location = 406
    base     = 406
    division = {
      id             = { type = 10100 id = 9121 }
      name           = "1. Flotille"
      type           = destroyer
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 9122 }
      name           = "2. Flotille"
      type           = destroyer
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 9123 }
    name     = "2. Torpedofahrzeugdivision"
    location = 406
    base     = 406
    division = {
      id             = { type = 10100 id = 9124 }
      name           = "SMS Admiral Spaun"
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9125 }
      name           = "3. Flotille"
      type           = destroyer
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9126 }
      name           = "4. Flotille"
      type           = destroyer
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9127 }
      name           = "5. Flotille"
      type           = destroyer
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9128 }
      name           = "6. Flotille"
      type           = destroyer
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9129 }
      name           = "7. Flotille"
      type           = destroyer
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9130 }
      name           = "8. Flotille"
      type           = destroyer
      model          = 0
    }
  }
  navalunit = {
    id       = { type = 10100 id = 9131 }
    name     = "Unterseebootsstation"
    location = 406
    base     = 406
    division = {
      id             = { type = 10100 id = 9132 }
      name           = "1. Flotille"
      type           = submarine
      model          = 1
    }
  }
  navalunit = {
    id       = { type = 10100 id = 9134 }
    name     = "SMS Kaiserin Elisabeth"
    location = 350
    base     = 1328
    division = {
      id             = { type = 10100 id = 9135 }
      name           = "SMS Kaiserin Elisabeth"
      type           = light_cruiser
      model          = 0
    }
  }
  navalunit = {
    id       = { type = 10100 id = 9136 }
    name     = "2. Kreuzerdivision"
    location = 406
    base     = 406
    division = {
      id             = { type = 10100 id = 9148 }
      name           = "SMS Kaiserin Maria Theresia"
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 9137 }
      name           = "SMS Kaiser Franz Josef I"
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9138 }
      name           = "SMS Panther"
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 9150 }
      name           = "SMS Donau"
      type           = light_cruiser
      model          = 0
    }
  }

  airunit = { 
    id       = { type = 10100 id = 9140 }
    name     = "Luftfahrtruppen"
    location = 195
    base     = 195
    leader   = 860334
    division = {
      id             = { type = 10100 id = 9141 }
      name           = "1. Fliegerkompagnie"
      type           = interceptor
      model          = 0
      strength       = 25
      max_strength   = 75
    }
  }

  division_development = {
    id             = { type = 10100 id = 9139 }
    name           = "SMS Szent Istvan"
    type           = battleship
    model          = 2
    cost           = 0.4
    date           = { year = 1915 month = december day = 13 }
  }
  division_development = {
    id             = { type = 10100 id = 9142 }
    name           = "SMS Novara"
    type           = light_cruiser
    model          = 2
    cost           = 0.2
    date           = { year = 1915 month = january day = 10 }
  }
  division_development = {
    id             = { type = 10100 id = 9115 }
    name           = "SMS Helgoland"
    type           = light_cruiser
    model          = 2
    cost           = 0.2
    date           = { year = 1914 month = august day = 29 }
  }
  division_development = {
    id             = { type = 10100 id = 9094 }
    name           = "SMS Prinz Eugen"
    type           = battleship
    model          = 2
    cost           = 0.4
    date           = { year = 1914 month = july day = 8 }
  }
  division_development = {
    id             = { type = 10100 id = 9120 }
    name           = "SMS Saida"
    type           = light_cruiser
    model          = 2
    cost           = 0.2
    date           = { year = 1914 month = august day = 1 }
  }

  landdivision = { dormant = yes id = { type = 14000 id = 1001 } name = "Festung Brixen"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1002 } name = "Festung Maleit"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1003 } name = "Festung Reiff"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1004 } name = "Festung Trient"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1005 } name = "Festung Lafraun"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1006 } name = "Festung Haidenschaft"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1007 } name = "Infanterietruppendivision 'Pustertal'"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1008 } name = "91. Infanterietruppendivision"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1009 } name = "92. Infanterietruppendivision"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1010 } name = "90. Infanterietruppendivision"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1011 } name = "93. Infanterietruppendivision"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
  landdivision = { dormant = yes id = { type = 14000 id = 1012 } name = "94. Infanterietruppendivision"  type = garrison model = 1 extra = artillery brigade_model = 1 locked = yes } 
}
