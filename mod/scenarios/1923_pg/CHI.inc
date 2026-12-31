##############################
# Country definition for CHI (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = CHI
  ai                 = "Majors/CHI/CHI_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1369 # Guangzhou# Guangzhou
  manpower           = 220
  research_mod       = 0.55
  energy             = 1800
  metal              = 900
  rare_materials     = 450
  oil                = 120
  supplies           = 450
  money              = 75
  transports         = 32
  escorts            = 4

nationalprovinces      = { 1120 1121 1122 1123 1124 1125 1197 1198 1199 1200 1201 1202 1203 1204 1205 1206 1207 1208 1209 1210 1211 1212 1213 1214 1215 1216 1217 1218 1219 1220 1235 1236 1237 1238 1239 1240 1241 1242 1243 1244 1245 1246 1247 1248 1249 1250 1251 1252 1253 1254 1255 1256 1257 1258 1259 1260 1261 1262 1263 1264 1265 1266 1267 1268 1269 1270 1271 1272 1273 1274 1275 1276 1277 1278 1279 1280 1281 1282 1283 1284 1285 1286 1287 1288 1289 1290 1291 1292 1293 1294 1295 1296 1297 1298 1299 1300 1301 1302 1303 1304 1305 1306 1307 1308 1309 1310 1311 1312 1313 1314 1315 1316 1317 1318 1319 1320 1321 1322 1323 1324 1325 1326 1327 1328 1329 1330 1331 1332 1333 1334 1335 1336 1337 1338 1339 1340 1341 1342 1343 1344 1345 1346 1347 1348 1349 1350 1351 1352 1353 1354 1355 1356 1357 1358 1359 1360 1361 1362 1363 1364 1365 1367 1368 1369 1370 1371 1372 1373 1374 1375 1376 1377 1378 1379 1380 1381 1382 1383 1384 1385 1386 1387 1388 1389 1390 1413 }
ownedprovinces         = { 1365 1367 1368 1369 1370 1373 1374 1375 1376 1377 1378 1379 1380 1381 1382 1383 }
controlledprovinces    = { 1365 1367 1368 1369 1370 1373 1374 1375 1376 1377 1378 1379 1380 1381 1382 1383 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 7
    freedom           = 4
    free_market       = 4
    professional_army = 5
    defense_lobby     = 8
    interventionism   = 7
  }
  headofstate            = { type = 9 id = 55300 } # Sun Zhongshan
  headofgovernment       = { type = 9 id = 55002 } # Tan Yankai
  foreignminister        = { type = 9 id = 55042 } # Wang Chonghui
  armamentminister       = { type = 9 id = 55016 } # Sun Fo
  ministerofsecurity     = { type = 9 id = 55017 } # Sun Fo
  ministerofintelligence = { type = 9 id = 55005 } # Feng Yuxiang
  chiefofstaff           = { type = 9 id = 55006 } # Feng Yuxiang
  chiefofarmy            = { type = 9 id = 55007 } # Feng Yuxiang
  chiefofnavy            = { type = 9 id = 55008 } # Yang Shuzhuang
  chiefofair             = { type = 9 id = 55023 } # Huang Bingheng

  landunit = {
    id       = { type = 23012 id = 1 }
    name     = "CHI Corps 1"
    location = 1369
    division = {
      id       = { type = 23012 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23012 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23012 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23012 id = 5 }
    name     = "CHI Corps 2"
    location = 1375
    division = {
      id       = { type = 23012 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23012 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23012 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23012 id = 9 }
    name     = "CHI Corps 3"
    location = 1383
    division = {
      id       = { type = 23012 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23012 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23012 id = 12 }
    name     = "CHI Fleet 1"
    location = 1369
    base     = 1369
    division = {
      id       = { type = 23012 id = 13 }
      name     = "CHI Destroyer 1-1"
      type     = destroyer
      model    = 1
    }
  }
}
