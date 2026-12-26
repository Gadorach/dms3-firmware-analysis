module dms_open
  (input  iop_clk,
   input  reset_n,
   inout  [7:0] bios_d,
   inout  bios_ce_n,
   input  bios_oe_n,
   inout  [7:0] cdvd_d,
   input  cdvd_strobe_n,
   input  eject,
   inout  scex,
   output [16:0] flash_a,
   inout  [7:0] flash_d,
   output flash_ce_n,
   output flash_we_n,
   output flash_oe_n,
   output [10:0] debug); wire [7:0] \n0.o ; wire \n1.o ; wire [7:0] \n2.o ; wire \n3.o ; wire [7:0] \n5.o ; wire clk; wire [1:0] region; wire [1:0] mode; wire cdvd_sm_go; wire [15:0] kp_len; wire eject_n_sync; wire [7:0] bios_d_last_z2; wire [7:0] bios_d_last; wire [7:0] bios_d_sync; wire bios_oe_n_fall; wire bios_oe_n_rise; wire bios_ce_n_fall; wire bios_ce_n_fall_delayed; wire bios_ce_n_rise; wire bs_fall; wire bs_rise; wire bios_oe_n_last; wire bios_oe_n_sync; wire bios_ce_n_last; wire bios_ce_n_sync; wire [4:0] state; wire [7:0] dout; wire doe; wire [7:0] loop_instruction_skip_counter; wire [7:0] cycle_timer; wire [15:0] k_flash_a; wire upgrade_valid; wire [4:0] sync_state; wire [4:0] reset_state_1; wire sync_trip; wire reset_trip_1; wire [3:0] reset_counter; wire reset_counter_clr; wire [3:0] psxboot_state; wire psxboot_trip; wire [16:0] addr_reg; wire [7:0] cmd_reg; wire [15:0] lock_reg; wire [7:0] stat_reg; wire reg_we; wire [7:0] reg_sel; wire [7:0] reg_din; wire [7:0] reg_dout; wire reg_iface_owns_flash; wire [7:0] flash_din_reg; wire [7:0] flash_dout_reg; wire [7:0] flash_data_reg; wire i_flash_oe_n; wire i_flash_ce_n; wire i_flash_we_n; wire [16:0] i_flash_a; wire flash_req; wire flash_busy; wire [4:0] flash_state; wire [2:0] psxauth_state; wire cdvd_reset_n; wire cdvd_cs; wire cdvd_cs_rise; wire [3:0] cdvd_cs_z; wire [7:0] cdvd_d_sync; wire [7:0] cdvd_d_last; wire [7:0] cdvd_d_to_match; wire cdvd_matched_0a01e00c; wire cdvd_matched_01000c0a; wire cdvd_matched_034401; wire cdvd_matched_00c2; wire cdvd_matched_4100; wire cdvd_matched_10f7; wire cdvd_matched_faffff; wire cdvd_doe; wire [7:0] cdvd_dout; wire [11:0] scex_carrier_counter; wire [11:0] scex_carrier_max; wire scex_carrier; wire scex_bit; wire scex_out; wire [7:0] sub_bit_count; wire [5:0] scex_counter; wire [7:0] scex_strings_left; wire [7:0] scex_gen_count; wire scex_running; wire scex_go; wire n12; wire n13; wire n14; wire n17; wire n18; wire n19; wire n22; wire n23; wire n24; wire n27; wire n28; wire n29; wire n32; wire n33; wire n34; wire n37; wire n38; wire n39; wire n43; wire [4:0] n46; wire n48; wire [4:0] n50; wire n52; wire [15:0] n54; wire n56; wire n58; wire n59; wire [4:0] n64; wire n67; wire [4:0] n68; wire [15:0] n69; wire n70; wire n71; wire n73; wire n75; wire [15:0] n77; wire [7:0] n78; wire [7:0] n79; wire [4:0] n81; wire [15:0] n82; wire n84; wire [15:0] n86; wire [7:0] n87; wire [7:0] n88; wire [4:0] n90; wire [15:0] n91; wire n93; wire [15:0] n95; wire [11:0] n96; wire [11:0] n97; wire n98; wire [4:0] n101; wire [4:0] n102; wire [7:0] n103; wire [15:0] n104; wire n106; wire [4:0] n108; wire n110; wire n111; wire [1:0] n112; wire [15:0] n114; wire [1:0] n115; wire [4:0] n117; wire [7:0] n118; wire [15:0] n119; wire n121; wire [4:0] n123; wire n125; wire [15:0] n127; wire n128; wire [4:0] n130; wire [4:0] n132; wire [7:0] n133; wire [15:0] n134; wire n136; wire n137; wire [1:0] n138; wire [1:0] n139; wire n144; wire [4:0] n146; wire n148; wire n150; reg [4:0] n153; wire [4:0] n154; wire n157; wire n159; wire n161; wire [4:0] n164; wire [4:0] n165; wire n167; wire n169; wire [4:0] n172; wire [4:0] n173; wire n175; wire n177; wire [4:0] n180; wire [4:0] n181; wire n183; wire n185; wire [4:0] n188; wire [4:0] n189; wire n191; wire [7:0] n193; wire n195; wire [4:0] n198; wire [4:0] n199; wire [7:0] n200; wire n202; wire [4:0] n204; wire n206; wire n207; wire [7:0] n209; wire [4:0] n211; wire [7:0] n213; wire n216; wire [7:0] n218; wire n221; wire [4:0] n223; wire n224; wire n225; wire n226; wire [7:0] n227; wire n229; wire [7:0] n231; wire n232; wire [4:0] n235; wire [4:0] n236; wire [7:0] n238; wire n241; wire [7:0] n243; wire n246; wire [4:0] n248; wire n250; wire [7:0] n252; wire n255; wire [4:0] n257; wire n258; wire n259; wire n260; wire [4:0] n262; wire n265; wire [7:0] n266; wire n268; wire [7:0] n270; wire n273; wire [4:0] n275; wire n277; wire n279; wire [24:0] n280; reg [1:0] n281; reg [1:0] n283; reg n287; wire [7:0] n289; reg [7:0] n290; wire [7:0] n291; reg [7:0] n292; reg [4:0] n295; reg [7:0] n297; reg n307; reg [7:0] n311; reg [7:0] n312; reg [15:0] n314; reg n316; reg n318; reg n321; reg [7:0] n323; reg [7:0] n324; reg n327; wire [4:0] n329; wire [15:0] n334; wire n417; wire n418; wire n419; wire n420; wire n425; wire [3:0] n427; wire n429; wire n431; wire n432; wire n434; wire n436; wire n438; wire n440; wire n442; wire [6:0] n443; wire [7:0] n444; reg [7:0] n445; wire [7:0] n446; reg [7:0] n447; wire n448; reg n449; reg [7:0] n450; wire [7:0] n451; reg [7:0] n452; wire [7:0] n453; reg [7:0] n454; reg [7:0] n455; reg n458; wire [16:0] n459; wire [16:0] n460; wire [7:0] n461; wire [15:0] n462; wire [15:0] n463; wire [7:0] n464; wire n466; wire [16:0] n468; wire [7:0] n470; wire [15:0] n472; wire [7:0] n474; wire n476; wire [3:0] n494; wire n496; wire n498; wire [1:0] n500; reg [7:0] n501; wire [7:0] n503; reg [2:0] n504_count; wire n507; wire n510; wire n511; wire n513; wire n514; wire [4:0] n517; wire n519; wire n520; wire [4:0] n523; wire n525; wire n527; wire [3:0] n528; reg [4:0] n532; wire n535; wire [4:0] n536; wire n538; wire n540; wire n542; wire [7:0] n543; wire [4:0] n545; wire [2:0] n547; wire n549; wire n551; wire [4:0] n553; wire [2:0] n555; wire n557; wire n559; wire n561; wire [4:0] n563; wire [2:0] n565; wire n567; wire n569; wire [4:0] n571; wire [2:0] n573; wire n575; wire n577; wire n579; wire [4:0] n581; wire [2:0] n583; wire n585; wire n587; wire n589; wire n591; wire [1:0] n592; reg [4:0] n596; wire [4:0] n597; wire [2:0] n599; wire n601; wire n603; wire n605; wire [4:0] n607; wire [2:0] n609; wire n611; wire n613; wire [4:0] n615; wire [2:0] n617; wire n619; wire [15:0] n620; wire [16:0] n622; wire n624; wire [15:0] n625; wire [16:0] n627; wire n629; wire [4:0] n631; wire [2:0] n633; wire n635; wire [15:0] n636; wire [16:0] n638; wire n640; wire [4:0] n642; wire [2:0] n644; wire n646; wire n648; wire n650; wire [4:0] n652; wire [2:0] n654; wire n656; wire n658; wire [4:0] n660; wire [2:0] n662; wire n664; wire n666; wire n668; wire [4:0] n670; wire [2:0] n672; wire n674; wire n676; wire [4:0] n678; wire [2:0] n680; wire n682; wire n684; wire n686; wire [4:0] n688; wire [2:0] n690; wire n692; wire n694; wire [4:0] n696; wire [2:0] n698; wire n700; wire [15:0] n701; wire [16:0] n703; wire n705; wire [15:0] n706; wire [16:0] n708; wire n710; wire [4:0] n712; wire [2:0] n714; wire n716; wire [15:0] n717; wire [16:0] n719; wire n721; wire [4:0] n723; wire [2:0] n725; wire n727; wire [15:0] n728; wire [16:0] n730; wire n732; wire [4:0] n734; wire [2:0] n736; wire n738; wire [28:0] n739; reg [7:0] n740; reg [7:0] n763; reg n775; reg n788; reg n801; reg [16:0] n821; reg n851; reg [4:0] n863; reg [2:0] n865; wire [7:0] n897; wire [16:0] n898; wire [16:0] n899; wire n905; wire n908; wire n910; wire n912; wire n924; wire n925; wire n926; wire n927; wire n933; wire [2:0] n935; wire [3:0] n936; wire n943; wire n957; wire n958; wire [3:0] cdvd_patchers_cdvd_state; wire [3:0] cdvd_patchers_cdvd_state_plus_1; wire [3:0] cdvd_patchers_cdvd_cd_state; wire [3:0] cdvd_patchers_cdvd_cd_state_plus_1; wire [3:0] cdvd_patchers_cdvd_dvd_state; wire [3:0] cdvd_patchers_cdvd_dvd_state_plus_1; wire [3:0] cdvd_patchers_cdvd_auth_state; wire cdvd_patchers_cdvd_cd_kick; wire cdvd_patchers_cdvd_cd_ack; wire cdvd_patchers_cdvd_dvd_kick; wire cdvd_patchers_cdvd_dvd_ack; wire cdvd_patchers_cdvd_auth_kick; wire cdvd_patchers_cdvd_auth_active; wire cdvd_patchers_cdvd_cd_doe; wire cdvd_patchers_cdvd_dvd_doe; wire [1:0] cdvd_patchers_cdvd_bt_state; wire cdvd_patchers_cdvd_bt_active; wire cdvd_patchers_cdvd_bt_doe; wire cdvd_patchers_cdvd_round; wire [6:0] cdvd_patchers_cdvd_patch_a; wire [7:0] cdvd_patchers_cdvd_patch_d; wire [3:0] n961; wire [3:0] n963; wire [3:0] n965; wire n967; wire [3:0] n969; wire n971; wire [3:0] n972; wire n974; wire n976; wire n979; wire n982; wire [3:0] n983; wire n985; wire n987; wire [3:0] n989; wire n991; wire n993; wire n995; wire n997; wire n998; wire [3:0] n999; wire n1001; wire [3:0] n1002; wire n1004; wire [3:0] n1005; wire n1007; wire [3:0] n1008; wire n1010; wire n1012; wire n1014; wire n1015; wire [3:0] n1017; wire n1019; wire n1021; wire [10:0] n1022; reg [3:0] n1024; reg n1026; reg n1029; reg n1033; reg n1037; reg n1039; wire n1060; wire n1062; wire n1064; wire [3:0] n1067; wire n1069; wire [3:0] n1072; wire n1073; wire n1074; wire [3:0] n1075; wire n1076; wire n1085; wire [3:0] n1087; wire n1089; wire [3:0] n1090; wire n1092; wire [3:0] n1093; wire n1095; wire [3:0] n1096; wire n1098; wire [3:0] n1099; wire n1101; wire [3:0] n1102; wire n1104; wire [3:0] n1105; wire n1107; wire [3:0] n1108; wire n1110; wire [3:0] n1111; wire n1113; wire [3:0] n1114; wire n1116; wire [3:0] n1117; wire n1119; wire [3:0] n1120; wire n1122; wire [3:0] n1123; wire n1125; wire [3:0] n1126; wire n1128; wire n1130; wire [3:0] n1133; wire n1136; wire [3:0] n1137; wire n1139; wire n1141; wire [3:0] n1142; wire [14:0] n1143; reg [3:0] n1144; reg n1146; reg n1150; wire n1163; wire [3:0] n1165; wire n1167; wire [3:0] n1168; wire n1170; wire [3:0] n1171; wire n1173; wire [3:0] n1174; wire n1176; wire [3:0] n1177; wire n1179; wire [3:0] n1180; wire n1182; wire [3:0] n1183; wire n1185; wire [3:0] n1186; wire n1188; wire [3:0] n1189; wire n1191; wire [3:0] n1192; wire n1194; wire n1196; wire [3:0] n1199; wire n1202; wire [3:0] n1203; wire n1205; wire n1207; wire [3:0] n1208; wire [10:0] n1209; reg [3:0] n1210; reg n1212; reg n1216; wire n1229; wire [1:0] n1232; wire [1:0] n1234; wire [1:0] n1235; wire n1237; wire [1:0] n1239; wire n1241; wire [1:0] n1243; wire n1245; wire [1:0] n1247; wire [2:0] n1248; reg [1:0] n1249; reg n1252; wire n1262; wire n1264; wire n1265; wire n1266; wire [7:0] n1269; wire [7:0] n1272; wire [7:0] n1273; wire [7:0] n1275; wire [2:0] n1283; wire [6:0] n1284; wire n1287; wire n1289; wire n1291; wire n1293; wire n1295; wire n1297; wire n1299; wire n1301; wire n1303; wire n1305; wire n1307; wire n1309; wire n1311; wire n1313; wire n1315; wire n1317; wire n1319; wire n1321; wire n1323; wire n1325; wire n1327; wire n1329; wire n1331; wire n1333; wire n1335; wire n1337; wire n1339; wire n1341; wire n1343; wire n1345; wire n1347; wire n1349; wire n1351; wire n1353; wire n1355; wire n1357; wire n1359; wire n1361; wire n1363; wire n1365; wire n1367; wire n1369; wire n1371; wire n1373; wire n1375; wire n1377; wire n1379; wire n1381; wire n1383; wire n1385; wire n1387; wire n1389; wire n1391; wire n1393; wire n1395; wire n1397; wire n1399; wire n1401; wire n1403; wire n1405; wire n1407; wire n1409; wire n1411; wire n1413; wire n1415; wire n1417; wire n1419; wire n1421; wire n1423; wire n1425; wire n1427; wire n1429; wire n1431; wire n1433; wire n1435; wire n1437; wire n1439; wire n1441; wire n1443; wire n1445; wire n1447; wire n1449; wire n1451; wire n1453; wire n1455; wire n1457; wire n1459; wire n1461; wire n1463; wire n1465; wire n1467; wire n1469; wire n1471; wire n1473; wire n1475; wire n1477; wire [95:0] n1478; reg [7:0] n1576; wire cdvd_pmatch_top_nibble_is_0; wire cdvd_pmatch_d_is_01; wire cdvd_pmatch_d_is_00; wire cdvd_pmatch_d_is_0c; wire cdvd_pmatch_d_is_0a; wire cdvd_pmatch_d_is_e0; wire cdvd_pmatch_d_is_03; wire cdvd_pmatch_d_is_44; wire cdvd_pmatch_d_is_c2; wire cdvd_pmatch_d_is_41or61; wire cdvd_pmatch_d_is_10; wire cdvd_pmatch_d_is_f7; wire cdvd_pmatch_d_is_fa; wire cdvd_pmatch_d_is_ff; wire cdvd_pmatch_match_mux_out_0a01e00c; wire cdvd_pmatch_match_mux_out_01000c0a; wire cdvd_pmatch_match_mux_out_034401; wire cdvd_pmatch_match_mux_out_00c2; wire cdvd_pmatch_match_mux_out_4100; wire cdvd_pmatch_match_mux_out_10f7; wire cdvd_pmatch_match_mux_out_faffff; wire [1:0] cdvd_pmatch_state_034401; wire [1:0] cdvd_pmatch_state_034401_plus_1; wire [1:0] cdvd_pmatch_state_faffff; wire [1:0] cdvd_pmatch_state_faffff_plus_1; wire [1:0] cdvd_pmatch_state_0a01e00c; wire [1:0] cdvd_pmatch_state_0a01e00c_plus_1; wire [1:0] cdvd_pmatch_state_01000c0a; wire [1:0] cdvd_pmatch_state_01000c0a_plus_1; wire cdvd_pmatch_state_00c2; wire cdvd_pmatch_state_4100; wire cdvd_pmatch_state_10f7; wire [3:0] n1579; wire n1581; wire n1582; wire [3:0] n1585; wire n1587; wire n1588; wire n1589; wire [3:0] n1592; wire n1594; wire n1595; wire n1596; wire [3:0] n1599; wire n1601; wire n1602; wire n1603; wire [3:0] n1606; wire n1608; wire n1609; wire n1610; wire n1614; wire n1615; wire [3:0] n1618; wire n1620; wire n1621; wire n1622; wire n1626; wire n1627; wire n1631; wire n1632; wire [1:0] n1635; wire n1637; wire [4:0] n1638; wire n1640; wire n1641; wire n1642; wire n1646; wire n1647; wire n1651; wire n1652; wire n1656; wire n1657; wire n1661; wire n1662; wire [1:0] n1665; wire n1667; wire n1669; wire n1671; wire n1673; wire [3:0] n1675; reg n1676; wire n1679; wire n1682; wire n1685; wire n1687; wire [1:0] n1689; wire n1691; wire [1:0] n1703; wire n1705; wire n1707; wire n1709; wire n1711; wire [3:0] n1713; reg n1714; wire n1717; wire n1720; wire n1723; wire n1725; wire [1:0] n1727; wire n1729; wire [1:0] n1741; wire n1743; wire n1745; wire n1747; wire [2:0] n1749; reg n1750; wire n1753; wire n1756; wire n1759; wire [1:0] n1761; wire n1763; wire [1:0] n1765; wire n1767; wire n1779; wire n1781; wire [1:0] n1783; reg n1784; wire n1787; wire n1791; wire n1792; wire n1794; wire n1796; wire n1798; wire n1810; wire n1812; wire [1:0] n1814; reg n1815; wire n1818; wire n1822; wire n1823; wire n1825; wire n1827; wire n1829; wire n1841; wire n1842; wire n1844; wire [1:0] n1846; reg n1847; wire n1850; wire n1854; wire n1855; wire n1857; wire n1859; wire n1861; wire [1:0] n1873; wire n1875; wire n1877; wire n1879; wire [2:0] n1881; reg n1882; wire n1885; wire n1888; wire n1891; wire [1:0] n1893; wire n1895; wire [1:0] n1897; wire n1899; wire n1914; wire n1917; wire n1919; wire [1:0] n1920; reg [2:0] n1924; wire [2:0] n1925; wire n1927; wire n1929; wire [2:0] n1931; wire [11:0] n1933; wire n1936; wire n1938; wire [2:0] n1940; wire n1942; wire n1943; wire [2:0] n1945; wire n1947; wire [2:0] n1949; wire [7:0] n1952; wire n1955; wire n1957; wire n1958; wire [2:0] n1960; wire n1962; wire n1964; wire [7:0] n1965; reg [2:0] n1969; reg [11:0] n1972; reg [7:0] n1976; reg n1981; wire [2:0] n1984; wire n2002; wire n2004; wire n2005; wire n2006; wire n2008; wire [7:0] n2009; wire n2011; wire n2012; wire n2013; wire [7:0] n2015; wire n2018; wire [5:0] n2022; wire [5:0] n2024; wire n2025; wire n2027; wire [7:0] n2030; wire [7:0] n2032; wire n2034; wire n2036; wire n2039; wire n2041; wire n2043; wire [11:0] n2046; wire [11:0] n2048; wire n2049; wire n2050; wire [7:0] n2051; wire n2052; wire [5:0] n2053; wire n2054; wire [7:0] n2055; wire n2056; wire n2057; wire [7:0] n2058; wire [7:0] n2060; wire n2063; wire [11:0] n2065; wire n2067; wire [7:0] n2069; wire [5:0] n2071; wire [7:0] n2072; wire n2073; wire n2075; wire n2077; wire n2079; wire n2081; wire n2083; wire n2085; wire n2087; wire n2089; wire n2091; wire n2093; wire n2095; wire n2097; wire n2099; wire n2101; wire n2103; wire n2105; wire n2107; wire n2109; wire n2111; wire n2113; wire n2115; wire n2117; wire n2119; wire n2121; wire n2123; wire n2125; wire n2127; wire n2129; wire n2131; wire n2133; wire n2135; wire n2137; wire n2139; wire n2141; wire n2143; wire n2145; wire n2147; wire n2149; wire n2151; wire n2153; wire n2155; wire n2157; wire n2159; wire n2161; wire n2163; wire n2165; wire n2167; wire n2169; wire n2171; wire n2173; wire n2175; wire n2177; wire n2179; wire n2181; wire n2183; wire n2185; wire n2187; wire [1:0] n2188; reg n2192; wire n2194; wire n2196; reg n2199; wire n2201; wire n2203; wire n2205; wire n2207; wire n2209; wire n2211; wire n2213; wire [61:0] n2214; reg n2276; wire n2304; wire n2307; wire [4:0] n2310; wire [4:0] n2311; wire n2313; wire n2315; wire [4:0] n2318; wire [4:0] n2319; wire n2321; wire n2323; wire [4:0] n2326; wire [4:0] n2327; wire n2329; wire n2331; wire [4:0] n2334; wire [4:0] n2335; wire n2337; wire n2339; wire [4:0] n2342; wire [4:0] n2343; wire n2345; wire n2347; wire [4:0] n2350; wire [4:0] n2351; wire n2353; wire n2355; wire [4:0] n2358; wire [4:0] n2359; wire n2361; wire n2363; wire [4:0] n2366; wire [4:0] n2367; wire n2369; wire n2371; wire [4:0] n2374; wire [4:0] n2375; wire n2377; wire n2379; wire [4:0] n2382; wire [4:0] n2383; wire n2385; wire n2387; wire [4:0] n2390; wire [4:0] n2391; wire n2393; wire n2395; wire [4:0] n2398; wire [4:0] n2399; wire n2401; wire n2403; wire [4:0] n2406; wire [4:0] n2407; wire n2409; wire n2411; wire [4:0] n2414; wire [4:0] n2415; wire n2417; wire n2419; wire [4:0] n2422; wire [4:0] n2423; wire n2425; wire n2427; wire [4:0] n2430; wire [4:0] n2431; wire n2433; wire n2435; wire [16:0] n2436; reg [4:0] n2439; reg n2442; wire n2453; wire n2456; wire [3:0] n2458; wire n2460; wire [3:0] n2461; wire [3:0] n2463; wire n2465; wire [4:0] n2468; wire [4:0] n2469; wire n2471; wire n2473; wire [4:0] n2476; wire [4:0] n2477; wire n2479; wire n2481; wire [4:0] n2484; wire [4:0] n2485; wire n2487; wire n2489; wire [4:0] n2492; wire [4:0] n2493; wire n2495; wire n2497; wire [4:0] n2500; wire [4:0] n2501; wire n2503; wire n2505; wire [4:0] n2508; wire [4:0] n2509; wire n2511; wire n2513; wire [4:0] n2516; wire [4:0] n2517; wire n2519; wire n2521; wire [4:0] n2524; wire [4:0] n2525; wire n2527; wire n2529; wire [8:0] n2530; reg [4:0] n2533; reg n2536; wire n2550; wire n2553; wire [3:0] n2556; wire [3:0] n2557; wire n2559; wire n2561; wire [3:0] n2564; wire [3:0] n2565; wire n2567; wire n2569; wire [3:0] n2572; wire [3:0] n2573; wire n2575; wire n2577; wire [3:0] n2580; wire [3:0] n2581; wire n2583; wire n2585; wire [3:0] n2588; wire [3:0] n2589; wire n2591; wire n2593; wire [3:0] n2596; wire [3:0] n2597; wire n2599; wire n2601; wire [3:0] n2604; wire [3:0] n2605; wire n2607; wire n2609; wire [3:0] n2612; wire [3:0] n2613; wire n2615; wire n2617; wire [8:0] n2618; reg [3:0] n2621; reg n2625; wire n2634; wire n2635; wire [7:0] n2637; wire [7:0] n2638; wire n2639; wire [7:0] n2640; wire [10:0] n2641; reg n2642; reg n2643; reg n2644; reg [1:0] n2645; reg [1:0] n2646; reg n2647; reg [15:0] n2648; reg n2649; reg [7:0] n2650; reg [7:0] n2651; reg [7:0] n2652; reg n2653; reg n2654; reg n2655; reg n2656; reg n2657; reg [4:0] n2658; reg [7:0] n2659; reg n2660; reg [7:0] n2661; reg [7:0] n2662; reg [15:0] n2663; reg n2664; reg [4:0] n2665; reg [4:0] n2666; reg n2667; reg n2668; reg [3:0] n2669; reg n2670; reg [3:0] n2671; reg n2672; reg [16:0] n2673; reg [7:0] n2674; reg [15:0] n2675; reg n2676; reg [7:0] n2677; reg [7:0] n2678; reg n2679; reg [7:0] n2680; reg [7:0] n2681; reg [7:0] n2682; reg n2683; reg n2684; reg n2685; reg [16:0] n2686; reg n2687; reg n2688; reg [4:0] n2689; reg [2:0] n2690; reg [3:0] n2691; reg [7:0] n2692; reg [7:0] n2693; reg n2694; reg n2695; reg n2696; reg n2697; reg n2698; reg n2699; reg n2700; reg n2701; reg [7:0] n2702; reg [11:0] n2703; reg [11:0] n2704; reg n2705; reg n2706; reg n2707; reg [7:0] n2708; reg [5:0] n2709; reg [7:0] n2710; reg [7:0] n2711; reg n2712; reg n2713; reg [2:0] n2714; reg [3:0] n2715; reg [3:0] n2716; reg [3:0] n2717; reg [3:0] n2718; reg n2719; reg n2720; reg n2721; reg n2722; reg n2723; reg n2724; reg n2725; reg n2726; reg [1:0] n2727; reg n2728; reg n2729; reg n2730; wire [1:0] n2731; reg [1:0] n2732; wire [1:0] n2733; reg [1:0] n2734; wire [1:0] n2735; reg [1:0] n2736; wire [1:0] n2737; reg [1:0] n2738; wire n2739; reg n2740; wire n2741; reg n2742; wire n2743; reg n2744;
  assign flash_a = n899; //(module output)
  assign flash_ce_n = n2642; //(module output)
  assign flash_we_n = n2643; //(module output)
  assign flash_oe_n = n2644; //(module output)
  assign debug = n2641; //(module output)
  
  assign bios_d = n2637; // (inout - port)
  
  assign bios_ce_n = 1'bZ; // (inout - port)
  
  assign cdvd_d = n2638; // (inout - port)
  
  assign scex = n2639; // (inout - port)
  
  assign flash_d = n2640; // (inout - port)
  
  assign clk = iop_clk; // (signal)
  
  assign region = n2645; // (signal)
  
  assign mode = n2646; // (signal)
  
  assign cdvd_sm_go = n2647; // (signal)
  
  assign kp_len = n2648; // (signal)
  
  assign eject_n_sync = n2649; // (signal)
  
  assign bios_d_last_z2 = n2650; // (signal)
  
  assign bios_d_last = n2651; // (signal)
  
  assign bios_d_sync = n2652; // (signal)
  
  assign bios_oe_n_fall = n14; // (signal)
  
  assign bios_oe_n_rise = n19; // (signal)
  
  assign bios_ce_n_fall = n24; // (signal)
  
  assign bios_ce_n_fall_delayed = n2653; // (signal)
  
  assign bios_ce_n_rise = n29; // (signal)
  
  assign bs_fall = n34; // (signal)
  
  assign bs_rise = n39; // (signal)
  
  assign bios_oe_n_last = n2654; // (signal)
  
  assign bios_oe_n_sync = n2655; // (signal)
  
  assign bios_ce_n_last = n2656; // (signal)
  
  assign bios_ce_n_sync = n2657; // (signal)
  
  assign state = n2658; // (signal)
  
  assign dout = n2659; // (signal)
  
  assign doe = n2660; // (signal)
  
  assign loop_instruction_skip_counter = n2661; // (signal)
  
  assign cycle_timer = n2662; // (signal)
  
  assign k_flash_a = n2663; // (signal)
  
  assign upgrade_valid = n2664; // (signal)
  
  assign sync_state = n2665; // (signal)
  
  assign reset_state_1 = n2666; // (signal)
  
  assign sync_trip = n2667; // (signal)
  
  assign reset_trip_1 = n2668; // (signal)
  
  assign reset_counter = n2669; // (signal)
  
  assign reset_counter_clr = n2670; // (signal)
  
  assign psxboot_state = n2671; // (signal)
  
  assign psxboot_trip = n2672; // (signal)
  
  assign addr_reg = n2673; // (signal)
  
  assign cmd_reg = n2674; // (signal)
  
  assign lock_reg = n2675; // (signal)
  
  assign stat_reg = n503; // (signal)
  
  assign reg_we = n2676; // (signal)
  
  assign reg_sel = n2677; // (signal)
  
  assign reg_din = n2678; // (signal)
  
  assign reg_dout = n501; // (signal)
  
  assign reg_iface_owns_flash = n2679; // (signal)
  
  assign flash_din_reg = n2680; // (signal)
  
  assign flash_dout_reg = n2681; // (signal)
  
  assign flash_data_reg = n2682; // (signal)
  
  assign i_flash_oe_n = n2683; // (signal)
  
  assign i_flash_ce_n = n2684; // (signal)
  
  assign i_flash_we_n = n2685; // (signal)
  
  assign i_flash_a = n2686; // (signal)
  
  assign flash_req = n2687; // (signal)
  
  assign flash_busy = n2688; // (signal)
  
  assign flash_state = n2689; // (signal)
  
  assign psxauth_state = n2690; // (signal)
  
  assign cdvd_reset_n = n927; // (signal)
  
  assign cdvd_cs = cdvd_strobe_n; // (signal)
  
  assign cdvd_cs_rise = n958; // (signal)
  
  assign cdvd_cs_z = n2691; // (signal)
  
  assign cdvd_d_sync = n2692; // (signal)
  
  assign cdvd_d_last = n2693; // (signal)
  
  assign cdvd_d_to_match = cdvd_d_last; // (signal)
  
  assign cdvd_matched_0a01e00c = n2694; // (signal)
  
  assign cdvd_matched_01000c0a = n2695; // (signal)
  
  assign cdvd_matched_034401 = n2696; // (signal)
  
  assign cdvd_matched_00c2 = n2697; // (signal)
  
  assign cdvd_matched_4100 = n2698; // (signal)
  
  assign cdvd_matched_10f7 = n2699; // (signal)
  
  assign cdvd_matched_faffff = n2700; // (signal)
  
  assign cdvd_doe = n2701; // (signal)
  
  assign cdvd_dout = n2702; // (signal)
  
  assign scex_carrier_counter = n2703; // (signal)
  
  assign scex_carrier_max = n2704; // (signal)
  
  assign scex_carrier = n2705; // (signal)
  
  assign scex_bit = n2706; // (signal)
  
  assign scex_out = n2707; // (signal)
  
  assign sub_bit_count = n2708; // (signal)
  
  assign scex_counter = n2709; // (signal)
  
  assign scex_strings_left = n2710; // (signal)
  
  assign scex_gen_count = n2711; // (signal)
  
  assign scex_running = n2712; // (signal)
  
  assign scex_go = n2713; // (signal)
  
  assign n12 = ~ bios_oe_n_sync;
  
  assign n13 = n12 & bios_oe_n_last;
  
  assign n14 = n13 ? 1'b1 : 1'b0;
  
  assign n17 = ~ bios_oe_n_last;
  
  assign n18 = bios_oe_n_sync & n17;
  
  assign n19 = n18 ? 1'b1 : 1'b0;
  
  assign n22 = ~ bios_ce_n_sync;
  
  assign n23 = n22 & bios_ce_n_last;
  
  assign n24 = n23 ? 1'b1 : 1'b0;
  
  assign n27 = ~ bios_ce_n_last;
  
  assign n28 = bios_ce_n_sync & n27;
  
  assign n29 = n28 ? 1'b1 : 1'b0;
  
  assign n32 = ~ bios_ce_n_sync;
  
  assign n33 = n32 & bios_oe_n_fall;
  
  assign n34 = n33 ? 1'b1 : 1'b0;
  
  assign n37 = ~ bios_ce_n_sync;
  
  assign n38 = n37 & bios_oe_n_rise;
  
  assign n39 = n38 ? 1'b1 : 1'b0;
  
  assign n43 = ~ reset_n;
  
  assign n46 = sync_trip ? 5'b00001 : state;
  
  assign n48 = state == 5'b00000;
  
  assign n50 = bs_rise ? 5'b00010 : state;
  
  assign n52 = state == 5'b00001;
  
  assign n54 = k_flash_a + 16'b0000000000000001;
  
  assign n56 = flash_d == 8'b11111111;
  
  assign n58 = $unsigned(reset_counter) >= $unsigned(4'b0100);
  
  assign n59 = n56 | n58;
  
  assign n64 = eject_n_sync ? 5'b00011 : 5'b10110;
  
  assign n67 = eject_n_sync ? 1'b0 : 1'b1;
  
  assign n68 = bs_rise ? n64 : state;
  
  assign n69 = bs_rise ? n54 : k_flash_a;
  
  assign n70 = n59 & bs_rise;
  
  assign n71 = n70 ? 1'b0 : upgrade_valid;
  
  assign n73 = bs_rise ? n67 : 1'b0;
  
  assign n75 = state == 5'b00010;
  
  assign n77 = k_flash_a + 16'b0000000000000001;
  
  assign n78 = kp_len[7:0]; // extract
  
  assign n79 = bs_rise ? flash_d : n78;
  
  assign n81 = bs_rise ? 5'b00100 : state;
  
  assign n82 = bs_rise ? n77 : k_flash_a;
  
  assign n84 = state == 5'b00011;
  
  assign n86 = k_flash_a + 16'b0000000000000001;
  
  assign n87 = kp_len[15:8]; // extract
  
  assign n88 = bs_rise ? flash_d : n87;
  
  assign n90 = bs_rise ? 5'b00111 : state;
  
  assign n91 = bs_rise ? n86 : k_flash_a;
  
  assign n93 = state == 5'b00100;
  
  assign n95 = k_flash_a + 16'b0000000000000001;
  
  assign n96 = k_flash_a[11:0]; // extract
  
  assign n97 = kp_len[11:0]; // extract
  
  assign n98 = n96 == n97;
  
  assign n101 = n98 ? 5'b01001 : 5'b00111;
  
  assign n102 = bs_fall ? n101 : state;
  
  assign n103 = bs_fall ? flash_d : dout;
  
  assign n104 = bs_fall ? n95 : k_flash_a;
  
  assign n106 = state == 5'b00111;
  
  assign n108 = bs_rise ? 5'b01010 : state;
  
  assign n110 = state == 5'b01001;
  
  assign n111 = bios_oe_n_sync & bios_ce_n_fall_delayed;
  
  assign n112 = bios_d_sync[1:0]; // extract
  
  assign n114 = k_flash_a + 16'b0000000000000001;
  
  assign n115 = n111 ? n112 : region;
  
  assign n117 = n111 ? 5'b01011 : state;
  
  assign n118 = n111 ? flash_d : dout;
  
  assign n119 = n111 ? n114 : k_flash_a;
  
  assign n121 = state == 5'b01010;
  
  assign n123 = bios_ce_n_rise ? 5'b01100 : state;
  
  assign n125 = state == 5'b01011;
  
  assign n127 = k_flash_a + 16'b0000000000000001;
  
  assign n128 = bios_oe_n_sync & bios_ce_n_fall_delayed;
  
  assign n130 = n128 ? 5'b01101 : state;
  
  assign n132 = bs_rise ? 5'b01100 : n130;
  
  assign n133 = bs_rise ? flash_d : dout;
  
  assign n134 = bs_rise ? n127 : k_flash_a;
  
  assign n136 = state == 5'b01100;
  
  assign n137 = bios_oe_n_sync & bios_ce_n_fall_delayed;
  
  assign n138 = bios_d_sync[1:0]; // extract
  
  assign n139 = n137 ? n138 : mode;
  
  assign n144 = n137 ? 1'b1 : 1'b0;
  
  assign n146 = n137 ? 5'b01110 : state;
  
  assign n148 = state == 5'b01101;
  
  assign n150 = mode == 2'b01;
   always @*
    case (n150)
      1'b1: n153 = 5'b01111;
      default: n153 = 5'b10110;
    endcase
  
  assign n154 = bios_ce_n_rise ? n153 : state;
  
  assign n157 = bios_ce_n_rise ? 1'b1 : 1'b0;
  
  assign n159 = state == 5'b01110;
  
  assign n161 = bios_d_last == 8'b00110101;
  
  assign n164 = n161 ? 5'b10000 : 5'b01111;
  
  assign n165 = bs_rise ? n164 : state;
  
  assign n167 = state == 5'b01111;
  
  assign n169 = bios_d_last == 8'b00101110;
  
  assign n172 = n169 ? 5'b10001 : 5'b01111;
  
  assign n173 = bs_rise ? n172 : state;
  
  assign n175 = state == 5'b10000;
  
  assign n177 = bios_d_last == 8'b00110000;
  
  assign n180 = n177 ? 5'b10010 : 5'b01111;
  
  assign n181 = bs_rise ? n180 : state;
  
  assign n183 = state == 5'b10001;
  
  assign n185 = bios_d_last == 8'b00100000;
  
  assign n188 = n185 ? 5'b10011 : 5'b01111;
  
  assign n189 = bs_rise ? n188 : state;
  
  assign n191 = state == 5'b10010;
  
  assign n193 = loop_instruction_skip_counter + 8'b00000001;
  
  assign n195 = loop_instruction_skip_counter == 8'b00001000;
  
  assign n198 = n195 ? 5'b10100 : 5'b10011;
  
  assign n199 = bs_rise ? n198 : state;
  
  assign n200 = bs_rise ? n193 : loop_instruction_skip_counter;
  
  assign n202 = state == 5'b10011;
  
  assign n204 = bs_rise ? 5'b11101 : state;
  
  assign n206 = state == 5'b10100;
  
  assign n207 = bios_oe_n_sync & bios_ce_n_fall_delayed;
  
  assign n209 = cycle_timer + 8'b00000001;
  
  assign n211 = n207 ? 5'b10111 : state;
  
  assign n213 = n207 ? n209 : 8'b00000000;
  
  assign n216 = state == 5'b10110;
  
  assign n218 = cycle_timer + 8'b00000001;
  
  assign n221 = cycle_timer == 8'b00001111;
  
  assign n223 = n221 ? 5'b11001 : state;
  
  assign n224 = bios_d_last == bios_d_sync;
  
  assign n225 = bios_d_last == bios_d_last_z2;
  
  assign n226 = n225 & n224;
  
  assign n227 = n226 ? bios_d_last : reg_sel;
  
  assign n229 = state == 5'b10111;
  
  assign n231 = cycle_timer + 8'b00000001;
  
  assign n232 = ~ bios_oe_n_sync;
  
  assign n235 = n232 ? 5'b11010 : 5'b11011;
  
  assign n236 = bios_ce_n_fall_delayed ? n235 : state;
  
  assign n238 = bios_ce_n_fall_delayed ? n231 : 8'b00000000;
  
  assign n241 = state == 5'b11001;
  
  assign n243 = cycle_timer + 8'b00000001;
  
  assign n246 = cycle_timer == 8'b00001010;
  
  assign n248 = n246 ? 5'b10110 : state;
  
  assign n250 = state == 5'b11010;
  
  assign n252 = cycle_timer + 8'b00000001;
  
  assign n255 = cycle_timer == 8'b00001111;
  
  assign n257 = n255 ? 5'b10110 : state;
  
  assign n258 = bios_d_last == bios_d_sync;
  
  assign n259 = bios_d_last == bios_d_last_z2;
  
  assign n260 = n259 & n258;
  
  assign n262 = n260 ? 5'b11100 : n257;
  
  assign n265 = n260 ? 1'b1 : 1'b0;
  
  assign n266 = n260 ? bios_d_last : reg_din;
  
  assign n268 = state == 5'b11011;
  
  assign n270 = cycle_timer + 8'b00000001;
  
  assign n273 = cycle_timer == 8'b00001111;
  
  assign n275 = n273 ? 5'b10110 : state;
  
  assign n277 = state == 5'b11100;
  
  assign n279 = state == 5'b11101;
  
  assign n280 = {n279, n277, n268, n250, n241, n229, n216, n206, n202, n191, n183, n175, n167, n159, n148, n136, n125, n121, n110, n106, n93, n84, n75, n52, n48};
   always @*
    case (n280)
      25'b1000000000000000000000000: n281 = region;
      25'b0100000000000000000000000: n281 = region;
      25'b0010000000000000000000000: n281 = region;
      25'b0001000000000000000000000: n281 = region;
      25'b0000100000000000000000000: n281 = region;
      25'b0000010000000000000000000: n281 = region;
      25'b0000001000000000000000000: n281 = region;
      25'b0000000100000000000000000: n281 = region;
      25'b0000000010000000000000000: n281 = region;
      25'b0000000001000000000000000: n281 = region;
      25'b0000000000100000000000000: n281 = region;
      25'b0000000000010000000000000: n281 = region;
      25'b0000000000001000000000000: n281 = region;
      25'b0000000000000100000000000: n281 = region;
      25'b0000000000000010000000000: n281 = region;
      25'b0000000000000001000000000: n281 = region;
      25'b0000000000000000100000000: n281 = region;
      25'b0000000000000000010000000: n281 = n115;
      25'b0000000000000000001000000: n281 = region;
      25'b0000000000000000000100000: n281 = region;
      25'b0000000000000000000010000: n281 = region;
      25'b0000000000000000000001000: n281 = region;
      25'b0000000000000000000000100: n281 = region;
      25'b0000000000000000000000010: n281 = region;
      25'b0000000000000000000000001: n281 = region;
      default: n281 = region;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n283 = mode;
      25'b0100000000000000000000000: n283 = mode;
      25'b0010000000000000000000000: n283 = mode;
      25'b0001000000000000000000000: n283 = mode;
      25'b0000100000000000000000000: n283 = mode;
      25'b0000010000000000000000000: n283 = mode;
      25'b0000001000000000000000000: n283 = mode;
      25'b0000000100000000000000000: n283 = mode;
      25'b0000000010000000000000000: n283 = mode;
      25'b0000000001000000000000000: n283 = mode;
      25'b0000000000100000000000000: n283 = mode;
      25'b0000000000010000000000000: n283 = mode;
      25'b0000000000001000000000000: n283 = mode;
      25'b0000000000000100000000000: n283 = mode;
      25'b0000000000000010000000000: n283 = n139;
      25'b0000000000000001000000000: n283 = mode;
      25'b0000000000000000100000000: n283 = mode;
      25'b0000000000000000010000000: n283 = mode;
      25'b0000000000000000001000000: n283 = mode;
      25'b0000000000000000000100000: n283 = mode;
      25'b0000000000000000000010000: n283 = mode;
      25'b0000000000000000000001000: n283 = mode;
      25'b0000000000000000000000100: n283 = mode;
      25'b0000000000000000000000010: n283 = 2'b00;
      25'b0000000000000000000000001: n283 = mode;
      default: n283 = mode;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n287 = 1'b0;
      25'b0100000000000000000000000: n287 = 1'b0;
      25'b0010000000000000000000000: n287 = 1'b0;
      25'b0001000000000000000000000: n287 = 1'b0;
      25'b0000100000000000000000000: n287 = 1'b0;
      25'b0000010000000000000000000: n287 = 1'b0;
      25'b0000001000000000000000000: n287 = 1'b0;
      25'b0000000100000000000000000: n287 = 1'b0;
      25'b0000000010000000000000000: n287 = 1'b0;
      25'b0000000001000000000000000: n287 = 1'b0;
      25'b0000000000100000000000000: n287 = 1'b0;
      25'b0000000000010000000000000: n287 = 1'b0;
      25'b0000000000001000000000000: n287 = 1'b0;
      25'b0000000000000100000000000: n287 = 1'b0;
      25'b0000000000000010000000000: n287 = n144;
      25'b0000000000000001000000000: n287 = 1'b0;
      25'b0000000000000000100000000: n287 = 1'b0;
      25'b0000000000000000010000000: n287 = 1'b0;
      25'b0000000000000000001000000: n287 = 1'b0;
      25'b0000000000000000000100000: n287 = 1'b0;
      25'b0000000000000000000010000: n287 = 1'b0;
      25'b0000000000000000000001000: n287 = 1'b0;
      25'b0000000000000000000000100: n287 = 1'b0;
      25'b0000000000000000000000010: n287 = 1'b0;
      25'b0000000000000000000000001: n287 = 1'b0;
      default: n287 = 1'b0;
    endcase
  
  assign n289 = kp_len[7:0]; // extract
   always @*
    case (n280)
      25'b1000000000000000000000000: n290 = n289;
      25'b0100000000000000000000000: n290 = n289;
      25'b0010000000000000000000000: n290 = n289;
      25'b0001000000000000000000000: n290 = n289;
      25'b0000100000000000000000000: n290 = n289;
      25'b0000010000000000000000000: n290 = n289;
      25'b0000001000000000000000000: n290 = n289;
      25'b0000000100000000000000000: n290 = n289;
      25'b0000000010000000000000000: n290 = n289;
      25'b0000000001000000000000000: n290 = n289;
      25'b0000000000100000000000000: n290 = n289;
      25'b0000000000010000000000000: n290 = n289;
      25'b0000000000001000000000000: n290 = n289;
      25'b0000000000000100000000000: n290 = n289;
      25'b0000000000000010000000000: n290 = n289;
      25'b0000000000000001000000000: n290 = n289;
      25'b0000000000000000100000000: n290 = n289;
      25'b0000000000000000010000000: n290 = n289;
      25'b0000000000000000001000000: n290 = n289;
      25'b0000000000000000000100000: n290 = n289;
      25'b0000000000000000000010000: n290 = n289;
      25'b0000000000000000000001000: n290 = n79;
      25'b0000000000000000000000100: n290 = n289;
      25'b0000000000000000000000010: n290 = n289;
      25'b0000000000000000000000001: n290 = n289;
      default: n290 = n289;
    endcase
  
  assign n291 = kp_len[15:8]; // extract
   always @*
    case (n280)
      25'b1000000000000000000000000: n292 = n291;
      25'b0100000000000000000000000: n292 = n291;
      25'b0010000000000000000000000: n292 = n291;
      25'b0001000000000000000000000: n292 = n291;
      25'b0000100000000000000000000: n292 = n291;
      25'b0000010000000000000000000: n292 = n291;
      25'b0000001000000000000000000: n292 = n291;
      25'b0000000100000000000000000: n292 = n291;
      25'b0000000010000000000000000: n292 = n291;
      25'b0000000001000000000000000: n292 = n291;
      25'b0000000000100000000000000: n292 = n291;
      25'b0000000000010000000000000: n292 = n291;
      25'b0000000000001000000000000: n292 = n291;
      25'b0000000000000100000000000: n292 = n291;
      25'b0000000000000010000000000: n292 = n291;
      25'b0000000000000001000000000: n292 = n291;
      25'b0000000000000000100000000: n292 = n291;
      25'b0000000000000000010000000: n292 = n291;
      25'b0000000000000000001000000: n292 = n291;
      25'b0000000000000000000100000: n292 = n291;
      25'b0000000000000000000010000: n292 = n88;
      25'b0000000000000000000001000: n292 = n291;
      25'b0000000000000000000000100: n292 = n291;
      25'b0000000000000000000000010: n292 = n291;
      25'b0000000000000000000000001: n292 = n291;
      default: n292 = n291;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n295 = 5'b11101;
      25'b0100000000000000000000000: n295 = n275;
      25'b0010000000000000000000000: n295 = n262;
      25'b0001000000000000000000000: n295 = n248;
      25'b0000100000000000000000000: n295 = n236;
      25'b0000010000000000000000000: n295 = n223;
      25'b0000001000000000000000000: n295 = n211;
      25'b0000000100000000000000000: n295 = n204;
      25'b0000000010000000000000000: n295 = n199;
      25'b0000000001000000000000000: n295 = n189;
      25'b0000000000100000000000000: n295 = n181;
      25'b0000000000010000000000000: n295 = n173;
      25'b0000000000001000000000000: n295 = n165;
      25'b0000000000000100000000000: n295 = n154;
      25'b0000000000000010000000000: n295 = n146;
      25'b0000000000000001000000000: n295 = n132;
      25'b0000000000000000100000000: n295 = n123;
      25'b0000000000000000010000000: n295 = n117;
      25'b0000000000000000001000000: n295 = n108;
      25'b0000000000000000000100000: n295 = n102;
      25'b0000000000000000000010000: n295 = n90;
      25'b0000000000000000000001000: n295 = n81;
      25'b0000000000000000000000100: n295 = n68;
      25'b0000000000000000000000010: n295 = n50;
      25'b0000000000000000000000001: n295 = n46;
      default: n295 = 5'b11101;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n297 = dout;
      25'b0100000000000000000000000: n297 = dout;
      25'b0010000000000000000000000: n297 = dout;
      25'b0001000000000000000000000: n297 = dout;
      25'b0000100000000000000000000: n297 = reg_dout;
      25'b0000010000000000000000000: n297 = dout;
      25'b0000001000000000000000000: n297 = dout;
      25'b0000000100000000000000000: n297 = 8'b01000001;
      25'b0000000010000000000000000: n297 = dout;
      25'b0000000001000000000000000: n297 = dout;
      25'b0000000000100000000000000: n297 = dout;
      25'b0000000000010000000000000: n297 = dout;
      25'b0000000000001000000000000: n297 = dout;
      25'b0000000000000100000000000: n297 = dout;
      25'b0000000000000010000000000: n297 = dout;
      25'b0000000000000001000000000: n297 = n133;
      25'b0000000000000000100000000: n297 = dout;
      25'b0000000000000000010000000: n297 = n118;
      25'b0000000000000000001000000: n297 = dout;
      25'b0000000000000000000100000: n297 = n103;
      25'b0000000000000000000010000: n297 = dout;
      25'b0000000000000000000001000: n297 = dout;
      25'b0000000000000000000000100: n297 = dout;
      25'b0000000000000000000000010: n297 = dout;
      25'b0000000000000000000000001: n297 = dout;
      default: n297 = dout;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n307 = 1'b0;
      25'b0100000000000000000000000: n307 = 1'b0;
      25'b0010000000000000000000000: n307 = 1'b0;
      25'b0001000000000000000000000: n307 = 1'b1;
      25'b0000100000000000000000000: n307 = 1'b1;
      25'b0000010000000000000000000: n307 = 1'b0;
      25'b0000001000000000000000000: n307 = 1'b0;
      25'b0000000100000000000000000: n307 = 1'b1;
      25'b0000000010000000000000000: n307 = 1'b0;
      25'b0000000001000000000000000: n307 = 1'b0;
      25'b0000000000100000000000000: n307 = 1'b0;
      25'b0000000000010000000000000: n307 = 1'b0;
      25'b0000000000001000000000000: n307 = 1'b0;
      25'b0000000000000100000000000: n307 = 1'b0;
      25'b0000000000000010000000000: n307 = 1'b0;
      25'b0000000000000001000000000: n307 = 1'b1;
      25'b0000000000000000100000000: n307 = 1'b0;
      25'b0000000000000000010000000: n307 = 1'b0;
      25'b0000000000000000001000000: n307 = 1'b1;
      25'b0000000000000000000100000: n307 = 1'b1;
      25'b0000000000000000000010000: n307 = 1'b0;
      25'b0000000000000000000001000: n307 = 1'b0;
      25'b0000000000000000000000100: n307 = 1'b0;
      25'b0000000000000000000000010: n307 = 1'b0;
      25'b0000000000000000000000001: n307 = 1'b0;
      default: n307 = 1'b0;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n311 = loop_instruction_skip_counter;
      25'b0100000000000000000000000: n311 = loop_instruction_skip_counter;
      25'b0010000000000000000000000: n311 = loop_instruction_skip_counter;
      25'b0001000000000000000000000: n311 = loop_instruction_skip_counter;
      25'b0000100000000000000000000: n311 = loop_instruction_skip_counter;
      25'b0000010000000000000000000: n311 = loop_instruction_skip_counter;
      25'b0000001000000000000000000: n311 = loop_instruction_skip_counter;
      25'b0000000100000000000000000: n311 = loop_instruction_skip_counter;
      25'b0000000010000000000000000: n311 = n200;
      25'b0000000001000000000000000: n311 = loop_instruction_skip_counter;
      25'b0000000000100000000000000: n311 = loop_instruction_skip_counter;
      25'b0000000000010000000000000: n311 = loop_instruction_skip_counter;
      25'b0000000000001000000000000: n311 = 8'b00000000;
      25'b0000000000000100000000000: n311 = loop_instruction_skip_counter;
      25'b0000000000000010000000000: n311 = loop_instruction_skip_counter;
      25'b0000000000000001000000000: n311 = loop_instruction_skip_counter;
      25'b0000000000000000100000000: n311 = loop_instruction_skip_counter;
      25'b0000000000000000010000000: n311 = loop_instruction_skip_counter;
      25'b0000000000000000001000000: n311 = loop_instruction_skip_counter;
      25'b0000000000000000000100000: n311 = loop_instruction_skip_counter;
      25'b0000000000000000000010000: n311 = loop_instruction_skip_counter;
      25'b0000000000000000000001000: n311 = loop_instruction_skip_counter;
      25'b0000000000000000000000100: n311 = loop_instruction_skip_counter;
      25'b0000000000000000000000010: n311 = 8'b00000000;
      25'b0000000000000000000000001: n311 = loop_instruction_skip_counter;
      default: n311 = loop_instruction_skip_counter;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n312 = cycle_timer;
      25'b0100000000000000000000000: n312 = n270;
      25'b0010000000000000000000000: n312 = n252;
      25'b0001000000000000000000000: n312 = n243;
      25'b0000100000000000000000000: n312 = n238;
      25'b0000010000000000000000000: n312 = n218;
      25'b0000001000000000000000000: n312 = n213;
      25'b0000000100000000000000000: n312 = cycle_timer;
      25'b0000000010000000000000000: n312 = cycle_timer;
      25'b0000000001000000000000000: n312 = cycle_timer;
      25'b0000000000100000000000000: n312 = cycle_timer;
      25'b0000000000010000000000000: n312 = cycle_timer;
      25'b0000000000001000000000000: n312 = cycle_timer;
      25'b0000000000000100000000000: n312 = cycle_timer;
      25'b0000000000000010000000000: n312 = cycle_timer;
      25'b0000000000000001000000000: n312 = cycle_timer;
      25'b0000000000000000100000000: n312 = cycle_timer;
      25'b0000000000000000010000000: n312 = cycle_timer;
      25'b0000000000000000001000000: n312 = cycle_timer;
      25'b0000000000000000000100000: n312 = cycle_timer;
      25'b0000000000000000000010000: n312 = cycle_timer;
      25'b0000000000000000000001000: n312 = cycle_timer;
      25'b0000000000000000000000100: n312 = cycle_timer;
      25'b0000000000000000000000010: n312 = cycle_timer;
      25'b0000000000000000000000001: n312 = cycle_timer;
      default: n312 = cycle_timer;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n314 = k_flash_a;
      25'b0100000000000000000000000: n314 = k_flash_a;
      25'b0010000000000000000000000: n314 = k_flash_a;
      25'b0001000000000000000000000: n314 = k_flash_a;
      25'b0000100000000000000000000: n314 = k_flash_a;
      25'b0000010000000000000000000: n314 = k_flash_a;
      25'b0000001000000000000000000: n314 = k_flash_a;
      25'b0000000100000000000000000: n314 = k_flash_a;
      25'b0000000010000000000000000: n314 = k_flash_a;
      25'b0000000001000000000000000: n314 = k_flash_a;
      25'b0000000000100000000000000: n314 = k_flash_a;
      25'b0000000000010000000000000: n314 = k_flash_a;
      25'b0000000000001000000000000: n314 = k_flash_a;
      25'b0000000000000100000000000: n314 = k_flash_a;
      25'b0000000000000010000000000: n314 = k_flash_a;
      25'b0000000000000001000000000: n314 = n134;
      25'b0000000000000000100000000: n314 = k_flash_a;
      25'b0000000000000000010000000: n314 = n119;
      25'b0000000000000000001000000: n314 = k_flash_a;
      25'b0000000000000000000100000: n314 = n104;
      25'b0000000000000000000010000: n314 = n91;
      25'b0000000000000000000001000: n314 = n82;
      25'b0000000000000000000000100: n314 = n69;
      25'b0000000000000000000000010: n314 = 16'b0000000000000001;
      25'b0000000000000000000000001: n314 = k_flash_a;
      default: n314 = k_flash_a;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n316 = upgrade_valid;
      25'b0100000000000000000000000: n316 = upgrade_valid;
      25'b0010000000000000000000000: n316 = upgrade_valid;
      25'b0001000000000000000000000: n316 = upgrade_valid;
      25'b0000100000000000000000000: n316 = upgrade_valid;
      25'b0000010000000000000000000: n316 = upgrade_valid;
      25'b0000001000000000000000000: n316 = upgrade_valid;
      25'b0000000100000000000000000: n316 = upgrade_valid;
      25'b0000000010000000000000000: n316 = upgrade_valid;
      25'b0000000001000000000000000: n316 = upgrade_valid;
      25'b0000000000100000000000000: n316 = upgrade_valid;
      25'b0000000000010000000000000: n316 = upgrade_valid;
      25'b0000000000001000000000000: n316 = upgrade_valid;
      25'b0000000000000100000000000: n316 = upgrade_valid;
      25'b0000000000000010000000000: n316 = upgrade_valid;
      25'b0000000000000001000000000: n316 = upgrade_valid;
      25'b0000000000000000100000000: n316 = upgrade_valid;
      25'b0000000000000000010000000: n316 = upgrade_valid;
      25'b0000000000000000001000000: n316 = upgrade_valid;
      25'b0000000000000000000100000: n316 = upgrade_valid;
      25'b0000000000000000000010000: n316 = upgrade_valid;
      25'b0000000000000000000001000: n316 = upgrade_valid;
      25'b0000000000000000000000100: n316 = n71;
      25'b0000000000000000000000010: n316 = 1'b1;
      25'b0000000000000000000000001: n316 = upgrade_valid;
      default: n316 = upgrade_valid;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n318 = 1'b0;
      25'b0100000000000000000000000: n318 = 1'b0;
      25'b0010000000000000000000000: n318 = 1'b0;
      25'b0001000000000000000000000: n318 = 1'b0;
      25'b0000100000000000000000000: n318 = 1'b0;
      25'b0000010000000000000000000: n318 = 1'b0;
      25'b0000001000000000000000000: n318 = 1'b0;
      25'b0000000100000000000000000: n318 = 1'b0;
      25'b0000000010000000000000000: n318 = 1'b0;
      25'b0000000001000000000000000: n318 = 1'b0;
      25'b0000000000100000000000000: n318 = 1'b0;
      25'b0000000000010000000000000: n318 = 1'b0;
      25'b0000000000001000000000000: n318 = 1'b0;
      25'b0000000000000100000000000: n318 = n157;
      25'b0000000000000010000000000: n318 = 1'b0;
      25'b0000000000000001000000000: n318 = 1'b0;
      25'b0000000000000000100000000: n318 = 1'b0;
      25'b0000000000000000010000000: n318 = 1'b0;
      25'b0000000000000000001000000: n318 = 1'b0;
      25'b0000000000000000000100000: n318 = 1'b0;
      25'b0000000000000000000010000: n318 = 1'b0;
      25'b0000000000000000000001000: n318 = 1'b0;
      25'b0000000000000000000000100: n318 = n73;
      25'b0000000000000000000000010: n318 = 1'b0;
      25'b0000000000000000000000001: n318 = 1'b0;
      default: n318 = 1'b0;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n321 = 1'b0;
      25'b0100000000000000000000000: n321 = 1'b0;
      25'b0010000000000000000000000: n321 = n265;
      25'b0001000000000000000000000: n321 = 1'b0;
      25'b0000100000000000000000000: n321 = 1'b0;
      25'b0000010000000000000000000: n321 = 1'b0;
      25'b0000001000000000000000000: n321 = 1'b0;
      25'b0000000100000000000000000: n321 = 1'b0;
      25'b0000000010000000000000000: n321 = 1'b0;
      25'b0000000001000000000000000: n321 = 1'b0;
      25'b0000000000100000000000000: n321 = 1'b0;
      25'b0000000000010000000000000: n321 = 1'b0;
      25'b0000000000001000000000000: n321 = 1'b0;
      25'b0000000000000100000000000: n321 = 1'b0;
      25'b0000000000000010000000000: n321 = 1'b0;
      25'b0000000000000001000000000: n321 = 1'b0;
      25'b0000000000000000100000000: n321 = 1'b0;
      25'b0000000000000000010000000: n321 = 1'b0;
      25'b0000000000000000001000000: n321 = 1'b0;
      25'b0000000000000000000100000: n321 = 1'b0;
      25'b0000000000000000000010000: n321 = 1'b0;
      25'b0000000000000000000001000: n321 = 1'b0;
      25'b0000000000000000000000100: n321 = 1'b0;
      25'b0000000000000000000000010: n321 = 1'b0;
      25'b0000000000000000000000001: n321 = 1'b0;
      default: n321 = 1'b0;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n323 = reg_sel;
      25'b0100000000000000000000000: n323 = reg_sel;
      25'b0010000000000000000000000: n323 = reg_sel;
      25'b0001000000000000000000000: n323 = reg_sel;
      25'b0000100000000000000000000: n323 = reg_sel;
      25'b0000010000000000000000000: n323 = n227;
      25'b0000001000000000000000000: n323 = reg_sel;
      25'b0000000100000000000000000: n323 = reg_sel;
      25'b0000000010000000000000000: n323 = reg_sel;
      25'b0000000001000000000000000: n323 = reg_sel;
      25'b0000000000100000000000000: n323 = reg_sel;
      25'b0000000000010000000000000: n323 = reg_sel;
      25'b0000000000001000000000000: n323 = reg_sel;
      25'b0000000000000100000000000: n323 = reg_sel;
      25'b0000000000000010000000000: n323 = reg_sel;
      25'b0000000000000001000000000: n323 = reg_sel;
      25'b0000000000000000100000000: n323 = reg_sel;
      25'b0000000000000000010000000: n323 = reg_sel;
      25'b0000000000000000001000000: n323 = reg_sel;
      25'b0000000000000000000100000: n323 = reg_sel;
      25'b0000000000000000000010000: n323 = reg_sel;
      25'b0000000000000000000001000: n323 = reg_sel;
      25'b0000000000000000000000100: n323 = reg_sel;
      25'b0000000000000000000000010: n323 = reg_sel;
      25'b0000000000000000000000001: n323 = reg_sel;
      default: n323 = reg_sel;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n324 = reg_din;
      25'b0100000000000000000000000: n324 = reg_din;
      25'b0010000000000000000000000: n324 = n266;
      25'b0001000000000000000000000: n324 = reg_din;
      25'b0000100000000000000000000: n324 = reg_din;
      25'b0000010000000000000000000: n324 = reg_din;
      25'b0000001000000000000000000: n324 = reg_din;
      25'b0000000100000000000000000: n324 = reg_din;
      25'b0000000010000000000000000: n324 = reg_din;
      25'b0000000001000000000000000: n324 = reg_din;
      25'b0000000000100000000000000: n324 = reg_din;
      25'b0000000000010000000000000: n324 = reg_din;
      25'b0000000000001000000000000: n324 = reg_din;
      25'b0000000000000100000000000: n324 = reg_din;
      25'b0000000000000010000000000: n324 = reg_din;
      25'b0000000000000001000000000: n324 = reg_din;
      25'b0000000000000000100000000: n324 = reg_din;
      25'b0000000000000000010000000: n324 = reg_din;
      25'b0000000000000000001000000: n324 = reg_din;
      25'b0000000000000000000100000: n324 = reg_din;
      25'b0000000000000000000010000: n324 = reg_din;
      25'b0000000000000000000001000: n324 = reg_din;
      25'b0000000000000000000000100: n324 = reg_din;
      25'b0000000000000000000000010: n324 = reg_din;
      25'b0000000000000000000000001: n324 = reg_din;
      default: n324 = reg_din;
    endcase
   always @*
    case (n280)
      25'b1000000000000000000000000: n327 = reg_iface_owns_flash;
      25'b0100000000000000000000000: n327 = reg_iface_owns_flash;
      25'b0010000000000000000000000: n327 = reg_iface_owns_flash;
      25'b0001000000000000000000000: n327 = reg_iface_owns_flash;
      25'b0000100000000000000000000: n327 = reg_iface_owns_flash;
      25'b0000010000000000000000000: n327 = reg_iface_owns_flash;
      25'b0000001000000000000000000: n327 = 1'b1;
      25'b0000000100000000000000000: n327 = reg_iface_owns_flash;
      25'b0000000010000000000000000: n327 = reg_iface_owns_flash;
      25'b0000000001000000000000000: n327 = reg_iface_owns_flash;
      25'b0000000000100000000000000: n327 = reg_iface_owns_flash;
      25'b0000000000010000000000000: n327 = reg_iface_owns_flash;
      25'b0000000000001000000000000: n327 = reg_iface_owns_flash;
      25'b0000000000000100000000000: n327 = reg_iface_owns_flash;
      25'b0000000000000010000000000: n327 = reg_iface_owns_flash;
      25'b0000000000000001000000000: n327 = reg_iface_owns_flash;
      25'b0000000000000000100000000: n327 = reg_iface_owns_flash;
      25'b0000000000000000010000000: n327 = reg_iface_owns_flash;
      25'b0000000000000000001000000: n327 = reg_iface_owns_flash;
      25'b0000000000000000000100000: n327 = reg_iface_owns_flash;
      25'b0000000000000000000010000: n327 = reg_iface_owns_flash;
      25'b0000000000000000000001000: n327 = reg_iface_owns_flash;
      25'b0000000000000000000000100: n327 = reg_iface_owns_flash;
      25'b0000000000000000000000010: n327 = 1'b0;
      25'b0000000000000000000000001: n327 = reg_iface_owns_flash;
      default: n327 = reg_iface_owns_flash;
    endcase
  
  assign n329 = reset_trip_1 ? 5'b00000 : n295;
  
  assign n334 = {n292, n290};
  
  assign n417 = ~ bios_oe_n;
  
  assign n418 = n417 & doe;
  
  assign n419 = ~ bios_ce_n;
  
  assign n420 = n419 & n418;
  
  assign n425 = ~ reset_n;
  
  assign n427 = reg_sel[3:0]; // extract
  
  assign n429 = n427 == 4'b0000;
  
  assign n431 = n427 == 4'b0001;
  
  assign n432 = reg_din[0]; // extract
  
  assign n434 = n427 == 4'b0010;
  
  assign n436 = n427 == 4'b0100;
  
  assign n438 = n427 == 4'b0110;
  
  assign n440 = n427 == 4'b1100;
  
  assign n442 = n427 == 4'b1101;
  
  assign n443 = {n442, n440, n438, n436, n434, n431, n429};
  
  assign n444 = addr_reg[7:0]; // extract
   always @*
    case (n443)
      7'b1000000: n445 = n444;
      7'b0100000: n445 = n444;
      7'b0010000: n445 = n444;
      7'b0001000: n445 = n444;
      7'b0000100: n445 = n444;
      7'b0000010: n445 = n444;
      7'b0000001: n445 = reg_din;
      default: n445 = n444;
    endcase
  
  assign n446 = addr_reg[15:8]; // extract
   always @*
    case (n443)
      7'b1000000: n447 = n446;
      7'b0100000: n447 = n446;
      7'b0010000: n447 = n446;
      7'b0001000: n447 = n446;
      7'b0000100: n447 = n446;
      7'b0000010: n447 = reg_din;
      7'b0000001: n447 = n446;
      default: n447 = n446;
    endcase
  
  assign n448 = addr_reg[16]; // extract
   always @*
    case (n443)
      7'b1000000: n449 = n448;
      7'b0100000: n449 = n448;
      7'b0010000: n449 = n448;
      7'b0001000: n449 = n448;
      7'b0000100: n449 = n432;
      7'b0000010: n449 = n448;
      7'b0000001: n449 = n448;
      default: n449 = n448;
    endcase
   always @*
    case (n443)
      7'b1000000: n450 = cmd_reg;
      7'b0100000: n450 = cmd_reg;
      7'b0010000: n450 = reg_din;
      7'b0001000: n450 = cmd_reg;
      7'b0000100: n450 = cmd_reg;
      7'b0000010: n450 = cmd_reg;
      7'b0000001: n450 = cmd_reg;
      default: n450 = cmd_reg;
    endcase
  
  assign n451 = lock_reg[7:0]; // extract
   always @*
    case (n443)
      7'b1000000: n452 = n451;
      7'b0100000: n452 = reg_din;
      7'b0010000: n452 = n451;
      7'b0001000: n452 = n451;
      7'b0000100: n452 = n451;
      7'b0000010: n452 = n451;
      7'b0000001: n452 = n451;
      default: n452 = n451;
    endcase
  
  assign n453 = lock_reg[15:8]; // extract
   always @*
    case (n443)
      7'b1000000: n454 = reg_din;
      7'b0100000: n454 = n453;
      7'b0010000: n454 = n453;
      7'b0001000: n454 = n453;
      7'b0000100: n454 = n453;
      7'b0000010: n454 = n453;
      7'b0000001: n454 = n453;
      default: n454 = n453;
    endcase
   always @*
    case (n443)
      7'b1000000: n455 = flash_data_reg;
      7'b0100000: n455 = flash_data_reg;
      7'b0010000: n455 = flash_data_reg;
      7'b0001000: n455 = reg_din;
      7'b0000100: n455 = flash_data_reg;
      7'b0000010: n455 = flash_data_reg;
      7'b0000001: n455 = flash_data_reg;
      default: n455 = flash_data_reg;
    endcase
   always @*
    case (n443)
      7'b1000000: n458 = 1'b0;
      7'b0100000: n458 = 1'b0;
      7'b0010000: n458 = 1'b1;
      7'b0001000: n458 = 1'b0;
      7'b0000100: n458 = 1'b0;
      7'b0000010: n458 = 1'b0;
      7'b0000001: n458 = 1'b0;
      default: n458 = 1'b0;
    endcase
  
  assign n459 = {n449, n447, n445};
  
  assign n460 = reg_we ? n459 : addr_reg;
  
  assign n461 = reg_we ? n450 : cmd_reg;
  
  assign n462 = {n454, n452};
  
  assign n463 = reg_we ? n462 : lock_reg;
  
  assign n464 = reg_we ? n455 : flash_data_reg;
  
  assign n466 = reg_we ? n458 : 1'b0;
  
  assign n468 = reset_trip_1 ? 17'b00000000000000000 : n460;
  
  assign n470 = reset_trip_1 ? 8'b00000000 : n461;
  
  assign n472 = reset_trip_1 ? 16'b0000000000000000 : n463;
  
  assign n474 = reset_trip_1 ? 8'b00000000 : n464;
  
  assign n476 = reset_trip_1 ? 1'b0 : n466;
  
  assign n494 = reg_sel[3:0]; // extract
  
  assign n496 = n494 == 4'b0101;
  
  assign n498 = n494 == 4'b0111;
  
  assign n500 = {n498, n496};
   always @*
    case (n500)
      2'b10: n501 = stat_reg;
      2'b01: n501 = flash_din_reg;
      default: n501 = 8'b00111001;
    endcase
  
  assign n503 = {7'b0000000, flash_busy};
   always @* begin
    n504_count = n2714; // (isignal) initial
    n504_count = 3'b0;
   end
  
  assign n507 = ~ reset_n;
  
  assign n510 = lock_reg == 16'b0100011100011110;
  
  assign n511 = n510 & flash_req;
  
  assign n513 = cmd_reg == 8'b00000000;
  
  assign n514 = addr_reg[16]; // extract
  
  assign n517 = n514 ? 5'b00101 : 5'b00000;
  
  assign n519 = cmd_reg == 8'b00000001;
  
  assign n520 = addr_reg[16]; // extract
  
  assign n523 = n520 ? 5'b00101 : 5'b00000;
  
  assign n525 = cmd_reg == 8'b00000010;
  
  assign n527 = cmd_reg == 8'b00000011;
  
  assign n528 = {n527, n525, n519, n513};
   always @*
    case (n528)
      4'b1000: n532 = 5'b00001;
      4'b0100: n532 = n523;
      4'b0010: n532 = n517;
      4'b0001: n532 = 5'b00010;
      default: n532 = 5'b00000;
    endcase
  
  assign n535 = n511 ? 1'b1 : 1'b0;
  
  assign n536 = n511 ? n532 : flash_state;
  
  assign n538 = flash_state == 5'b00000;
  
  assign n540 = flash_state == 5'b00010;
  
  assign n542 = n504_count == 3'b111;
  
  assign n543 = n542 ? flash_d : flash_din_reg;
  
  assign n545 = n542 ? 5'b00100 : flash_state;
  
  assign n547 = n504_count + 3'b001;
  
  assign n549 = flash_state == 5'b00011;
  
  assign n551 = n504_count == 3'b111;
  
  assign n553 = n551 ? 5'b00000 : flash_state;
  
  assign n555 = n504_count + 3'b001;
  
  assign n557 = flash_state == 5'b00100;
  
  assign n559 = flash_state == 5'b00101;
  
  assign n561 = n504_count == 3'b111;
  
  assign n563 = n561 ? 5'b00111 : flash_state;
  
  assign n565 = n504_count + 3'b001;
  
  assign n567 = flash_state == 5'b00110;
  
  assign n569 = n504_count == 3'b111;
  
  assign n571 = n569 ? 5'b01000 : flash_state;
  
  assign n573 = n504_count + 3'b001;
  
  assign n575 = flash_state == 5'b00111;
  
  assign n577 = flash_state == 5'b01000;
  
  assign n579 = n504_count == 3'b111;
  
  assign n581 = n579 ? 5'b01010 : flash_state;
  
  assign n583 = n504_count + 3'b001;
  
  assign n585 = flash_state == 5'b01001;
  
  assign n587 = n504_count == 3'b111;
  
  assign n589 = cmd_reg == 8'b00000001;
  
  assign n591 = cmd_reg == 8'b00000010;
  
  assign n592 = {n591, n589};
   always @*
    case (n592)
      2'b10: n596 = 5'b10001;
      2'b01: n596 = 5'b01011;
      default: n596 = 5'b00001;
    endcase
  
  assign n597 = n587 ? n596 : flash_state;
  
  assign n599 = n504_count + 3'b001;
  
  assign n601 = flash_state == 5'b01010;
  
  assign n603 = flash_state == 5'b01011;
  
  assign n605 = n504_count == 3'b111;
  
  assign n607 = n605 ? 5'b01101 : flash_state;
  
  assign n609 = n504_count + 3'b001;
  
  assign n611 = flash_state == 5'b01100;
  
  assign n613 = n504_count == 3'b111;
  
  assign n615 = n613 ? 5'b01110 : flash_state;
  
  assign n617 = n504_count + 3'b001;
  
  assign n619 = flash_state == 5'b01101;
  
  assign n620 = addr_reg[15:0]; // extract
  
  assign n622 = {1'b1, n620};
  
  assign n624 = flash_state == 5'b01110;
  
  assign n625 = addr_reg[15:0]; // extract
  
  assign n627 = {1'b1, n625};
  
  assign n629 = n504_count == 3'b111;
  
  assign n631 = n629 ? 5'b10000 : flash_state;
  
  assign n633 = n504_count + 3'b001;
  
  assign n635 = flash_state == 5'b01111;
  
  assign n636 = addr_reg[15:0]; // extract
  
  assign n638 = {1'b1, n636};
  
  assign n640 = n504_count == 3'b111;
  
  assign n642 = n640 ? 5'b00000 : flash_state;
  
  assign n644 = n504_count + 3'b001;
  
  assign n646 = flash_state == 5'b10000;
  
  assign n648 = flash_state == 5'b10001;
  
  assign n650 = n504_count == 3'b111;
  
  assign n652 = n650 ? 5'b10011 : flash_state;
  
  assign n654 = n504_count + 3'b001;
  
  assign n656 = flash_state == 5'b10010;
  
  assign n658 = n504_count == 3'b111;
  
  assign n660 = n658 ? 5'b10100 : flash_state;
  
  assign n662 = n504_count + 3'b001;
  
  assign n664 = flash_state == 5'b10011;
  
  assign n666 = flash_state == 5'b10100;
  
  assign n668 = n504_count == 3'b111;
  
  assign n670 = n668 ? 5'b10110 : flash_state;
  
  assign n672 = n504_count + 3'b001;
  
  assign n674 = flash_state == 5'b10101;
  
  assign n676 = n504_count == 3'b111;
  
  assign n678 = n676 ? 5'b10111 : flash_state;
  
  assign n680 = n504_count + 3'b001;
  
  assign n682 = flash_state == 5'b10110;
  
  assign n684 = flash_state == 5'b10111;
  
  assign n686 = n504_count == 3'b111;
  
  assign n688 = n686 ? 5'b11001 : flash_state;
  
  assign n690 = n504_count + 3'b001;
  
  assign n692 = flash_state == 5'b11000;
  
  assign n694 = n504_count == 3'b111;
  
  assign n696 = n694 ? 5'b11010 : flash_state;
  
  assign n698 = n504_count + 3'b001;
  
  assign n700 = flash_state == 5'b11001;
  
  assign n701 = addr_reg[15:0]; // extract
  
  assign n703 = {1'b1, n701};
  
  assign n705 = flash_state == 5'b11010;
  
  assign n706 = addr_reg[15:0]; // extract
  
  assign n708 = {1'b1, n706};
  
  assign n710 = n504_count == 3'b111;
  
  assign n712 = n710 ? 5'b11100 : flash_state;
  
  assign n714 = n504_count + 3'b001;
  
  assign n716 = flash_state == 5'b11011;
  
  assign n717 = addr_reg[15:0]; // extract
  
  assign n719 = {1'b1, n717};
  
  assign n721 = n504_count == 3'b111;
  
  assign n723 = n721 ? 5'b00000 : flash_state;
  
  assign n725 = n504_count + 3'b001;
  
  assign n727 = flash_state == 5'b11100;
  
  assign n728 = addr_reg[15:0]; // extract
  
  assign n730 = {1'b1, n728};
  
  assign n732 = n504_count == 3'b111;
  
  assign n734 = n732 ? 5'b00000 : flash_state;
  
  assign n736 = n504_count + 3'b001;
  
  assign n738 = flash_state == 5'b00001;
  
  assign n739 = {n738, n727, n716, n705, n700, n692, n684, n682, n674, n666, n664, n656, n648, n646, n635, n624, n619, n611, n603, n601, n585, n577, n575, n567, n559, n557, n549, n540, n538};
   always @*
    case (n739)
      29'b10000000000000000000000000000: n740 = flash_din_reg;
      29'b01000000000000000000000000000: n740 = flash_din_reg;
      29'b00100000000000000000000000000: n740 = flash_din_reg;
      29'b00010000000000000000000000000: n740 = flash_din_reg;
      29'b00001000000000000000000000000: n740 = flash_din_reg;
      29'b00000100000000000000000000000: n740 = flash_din_reg;
      29'b00000010000000000000000000000: n740 = flash_din_reg;
      29'b00000001000000000000000000000: n740 = flash_din_reg;
      29'b00000000100000000000000000000: n740 = flash_din_reg;
      29'b00000000010000000000000000000: n740 = flash_din_reg;
      29'b00000000001000000000000000000: n740 = flash_din_reg;
      29'b00000000000100000000000000000: n740 = flash_din_reg;
      29'b00000000000010000000000000000: n740 = flash_din_reg;
      29'b00000000000001000000000000000: n740 = flash_din_reg;
      29'b00000000000000100000000000000: n740 = flash_din_reg;
      29'b00000000000000010000000000000: n740 = flash_din_reg;
      29'b00000000000000001000000000000: n740 = flash_din_reg;
      29'b00000000000000000100000000000: n740 = flash_din_reg;
      29'b00000000000000000010000000000: n740 = flash_din_reg;
      29'b00000000000000000001000000000: n740 = flash_din_reg;
      29'b00000000000000000000100000000: n740 = flash_din_reg;
      29'b00000000000000000000010000000: n740 = flash_din_reg;
      29'b00000000000000000000001000000: n740 = flash_din_reg;
      29'b00000000000000000000000100000: n740 = flash_din_reg;
      29'b00000000000000000000000010000: n740 = flash_din_reg;
      29'b00000000000000000000000001000: n740 = flash_din_reg;
      29'b00000000000000000000000000100: n740 = n543;
      29'b00000000000000000000000000010: n740 = flash_din_reg;
      29'b00000000000000000000000000001: n740 = flash_din_reg;
      default: n740 = flash_din_reg;
    endcase
   always @*
    case (n739)
      29'b10000000000000000000000000000: n763 = 8'b11110000;
      29'b01000000000000000000000000000: n763 = 8'b00110000;
      29'b00100000000000000000000000000: n763 = 8'b00110000;
      29'b00010000000000000000000000000: n763 = 8'b00110000;
      29'b00001000000000000000000000000: n763 = 8'b01010101;
      29'b00000100000000000000000000000: n763 = 8'b01010101;
      29'b00000010000000000000000000000: n763 = 8'b01010101;
      29'b00000001000000000000000000000: n763 = 8'b10101010;
      29'b00000000100000000000000000000: n763 = 8'b10101010;
      29'b00000000010000000000000000000: n763 = 8'b10101010;
      29'b00000000001000000000000000000: n763 = 8'b10000000;
      29'b00000000000100000000000000000: n763 = 8'b10000000;
      29'b00000000000010000000000000000: n763 = 8'b10000000;
      29'b00000000000001000000000000000: n763 = flash_data_reg;
      29'b00000000000000100000000000000: n763 = flash_data_reg;
      29'b00000000000000010000000000000: n763 = flash_data_reg;
      29'b00000000000000001000000000000: n763 = 8'b10100000;
      29'b00000000000000000100000000000: n763 = 8'b10100000;
      29'b00000000000000000010000000000: n763 = 8'b10100000;
      29'b00000000000000000001000000000: n763 = 8'b01010101;
      29'b00000000000000000000100000000: n763 = 8'b01010101;
      29'b00000000000000000000010000000: n763 = 8'b01010101;
      29'b00000000000000000000001000000: n763 = 8'b10101010;
      29'b00000000000000000000000100000: n763 = 8'b10101010;
      29'b00000000000000000000000010000: n763 = 8'b10101010;
      29'b00000000000000000000000001000: n763 = flash_dout_reg;
      29'b00000000000000000000000000100: n763 = flash_dout_reg;
      29'b00000000000000000000000000010: n763 = flash_dout_reg;
      29'b00000000000000000000000000001: n763 = flash_dout_reg;
      default: n763 = flash_dout_reg;
    endcase
   always @*
    case (n739)
      29'b10000000000000000000000000000: n775 = 1'b1;
      29'b01000000000000000000000000000: n775 = 1'b1;
      29'b00100000000000000000000000000: n775 = 1'b1;
      29'b00010000000000000000000000000: n775 = 1'b1;
      29'b00001000000000000000000000000: n775 = 1'b1;
      29'b00000100000000000000000000000: n775 = 1'b1;
      29'b00000010000000000000000000000: n775 = 1'b1;
      29'b00000001000000000000000000000: n775 = 1'b1;
      29'b00000000100000000000000000000: n775 = 1'b1;
      29'b00000000010000000000000000000: n775 = 1'b1;
      29'b00000000001000000000000000000: n775 = 1'b1;
      29'b00000000000100000000000000000: n775 = 1'b1;
      29'b00000000000010000000000000000: n775 = 1'b1;
      29'b00000000000001000000000000000: n775 = 1'b1;
      29'b00000000000000100000000000000: n775 = 1'b1;
      29'b00000000000000010000000000000: n775 = 1'b1;
      29'b00000000000000001000000000000: n775 = 1'b1;
      29'b00000000000000000100000000000: n775 = 1'b1;
      29'b00000000000000000010000000000: n775 = 1'b1;
      29'b00000000000000000001000000000: n775 = 1'b1;
      29'b00000000000000000000100000000: n775 = 1'b1;
      29'b00000000000000000000010000000: n775 = 1'b1;
      29'b00000000000000000000001000000: n775 = 1'b1;
      29'b00000000000000000000000100000: n775 = 1'b1;
      29'b00000000000000000000000010000: n775 = 1'b1;
      29'b00000000000000000000000001000: n775 = 1'b1;
      29'b00000000000000000000000000100: n775 = 1'b0;
      29'b00000000000000000000000000010: n775 = 1'b1;
      29'b00000000000000000000000000001: n775 = 1'b1;
      default: n775 = 1'b1;
    endcase
   always @*
    case (n739)
      29'b10000000000000000000000000000: n788 = 1'b0;
      29'b01000000000000000000000000000: n788 = 1'b1;
      29'b00100000000000000000000000000: n788 = 1'b0;
      29'b00010000000000000000000000000: n788 = 1'b1;
      29'b00001000000000000000000000000: n788 = 1'b1;
      29'b00000100000000000000000000000: n788 = 1'b0;
      29'b00000010000000000000000000000: n788 = 1'b1;
      29'b00000001000000000000000000000: n788 = 1'b1;
      29'b00000000100000000000000000000: n788 = 1'b0;
      29'b00000000010000000000000000000: n788 = 1'b1;
      29'b00000000001000000000000000000: n788 = 1'b1;
      29'b00000000000100000000000000000: n788 = 1'b0;
      29'b00000000000010000000000000000: n788 = 1'b1;
      29'b00000000000001000000000000000: n788 = 1'b1;
      29'b00000000000000100000000000000: n788 = 1'b0;
      29'b00000000000000010000000000000: n788 = 1'b1;
      29'b00000000000000001000000000000: n788 = 1'b1;
      29'b00000000000000000100000000000: n788 = 1'b0;
      29'b00000000000000000010000000000: n788 = 1'b1;
      29'b00000000000000000001000000000: n788 = 1'b1;
      29'b00000000000000000000100000000: n788 = 1'b0;
      29'b00000000000000000000010000000: n788 = 1'b1;
      29'b00000000000000000000001000000: n788 = 1'b1;
      29'b00000000000000000000000100000: n788 = 1'b0;
      29'b00000000000000000000000010000: n788 = 1'b1;
      29'b00000000000000000000000001000: n788 = 1'b1;
      29'b00000000000000000000000000100: n788 = 1'b0;
      29'b00000000000000000000000000010: n788 = 1'b1;
      29'b00000000000000000000000000001: n788 = 1'b1;
      default: n788 = 1'b1;
    endcase
   always @*
    case (n739)
      29'b10000000000000000000000000000: n801 = 1'b0;
      29'b01000000000000000000000000000: n801 = 1'b1;
      29'b00100000000000000000000000000: n801 = 1'b0;
      29'b00010000000000000000000000000: n801 = 1'b1;
      29'b00001000000000000000000000000: n801 = 1'b1;
      29'b00000100000000000000000000000: n801 = 1'b0;
      29'b00000010000000000000000000000: n801 = 1'b1;
      29'b00000001000000000000000000000: n801 = 1'b1;
      29'b00000000100000000000000000000: n801 = 1'b0;
      29'b00000000010000000000000000000: n801 = 1'b1;
      29'b00000000001000000000000000000: n801 = 1'b1;
      29'b00000000000100000000000000000: n801 = 1'b0;
      29'b00000000000010000000000000000: n801 = 1'b1;
      29'b00000000000001000000000000000: n801 = 1'b1;
      29'b00000000000000100000000000000: n801 = 1'b0;
      29'b00000000000000010000000000000: n801 = 1'b1;
      29'b00000000000000001000000000000: n801 = 1'b1;
      29'b00000000000000000100000000000: n801 = 1'b0;
      29'b00000000000000000010000000000: n801 = 1'b1;
      29'b00000000000000000001000000000: n801 = 1'b1;
      29'b00000000000000000000100000000: n801 = 1'b0;
      29'b00000000000000000000010000000: n801 = 1'b1;
      29'b00000000000000000000001000000: n801 = 1'b1;
      29'b00000000000000000000000100000: n801 = 1'b0;
      29'b00000000000000000000000010000: n801 = 1'b1;
      29'b00000000000000000000000001000: n801 = 1'b1;
      29'b00000000000000000000000000100: n801 = 1'b1;
      29'b00000000000000000000000000010: n801 = 1'b1;
      29'b00000000000000000000000000001: n801 = 1'b1;
      default: n801 = 1'b1;
    endcase
   always @*
    case (n739)
      29'b10000000000000000000000000000: n821 = n730;
      29'b01000000000000000000000000000: n821 = n719;
      29'b00100000000000000000000000000: n821 = n708;
      29'b00010000000000000000000000000: n821 = n703;
      29'b00001000000000000000000000000: n821 = 17'b00010101010101010;
      29'b00000100000000000000000000000: n821 = 17'b00010101010101010;
      29'b00000010000000000000000000000: n821 = 17'b00010101010101010;
      29'b00000001000000000000000000000: n821 = 17'b00101010101010101;
      29'b00000000100000000000000000000: n821 = 17'b00101010101010101;
      29'b00000000010000000000000000000: n821 = 17'b00101010101010101;
      29'b00000000001000000000000000000: n821 = 17'b00101010101010101;
      29'b00000000000100000000000000000: n821 = 17'b00101010101010101;
      29'b00000000000010000000000000000: n821 = 17'b00101010101010101;
      29'b00000000000001000000000000000: n821 = n638;
      29'b00000000000000100000000000000: n821 = n627;
      29'b00000000000000010000000000000: n821 = n622;
      29'b00000000000000001000000000000: n821 = 17'b00101010101010101;
      29'b00000000000000000100000000000: n821 = 17'b00101010101010101;
      29'b00000000000000000010000000000: n821 = 17'b00101010101010101;
      29'b00000000000000000001000000000: n821 = 17'b00010101010101010;
      29'b00000000000000000000100000000: n821 = 17'b00010101010101010;
      29'b00000000000000000000010000000: n821 = 17'b00010101010101010;
      29'b00000000000000000000001000000: n821 = 17'b00101010101010101;
      29'b00000000000000000000000100000: n821 = 17'b00101010101010101;
      29'b00000000000000000000000010000: n821 = 17'b00101010101010101;
      29'b00000000000000000000000001000: n821 = addr_reg;
      29'b00000000000000000000000000100: n821 = addr_reg;
      29'b00000000000000000000000000010: n821 = addr_reg;
      29'b00000000000000000000000000001: n821 = addr_reg;
      default: n821 = addr_reg;
    endcase
   always @*
    case (n739)
      29'b10000000000000000000000000000: n851 = 1'b1;
      29'b01000000000000000000000000000: n851 = 1'b1;
      29'b00100000000000000000000000000: n851 = 1'b1;
      29'b00010000000000000000000000000: n851 = 1'b1;
      29'b00001000000000000000000000000: n851 = 1'b1;
      29'b00000100000000000000000000000: n851 = 1'b1;
      29'b00000010000000000000000000000: n851 = 1'b1;
      29'b00000001000000000000000000000: n851 = 1'b1;
      29'b00000000100000000000000000000: n851 = 1'b1;
      29'b00000000010000000000000000000: n851 = 1'b1;
      29'b00000000001000000000000000000: n851 = 1'b1;
      29'b00000000000100000000000000000: n851 = 1'b1;
      29'b00000000000010000000000000000: n851 = 1'b1;
      29'b00000000000001000000000000000: n851 = 1'b1;
      29'b00000000000000100000000000000: n851 = 1'b1;
      29'b00000000000000010000000000000: n851 = 1'b1;
      29'b00000000000000001000000000000: n851 = 1'b1;
      29'b00000000000000000100000000000: n851 = 1'b1;
      29'b00000000000000000010000000000: n851 = 1'b1;
      29'b00000000000000000001000000000: n851 = 1'b1;
      29'b00000000000000000000100000000: n851 = 1'b1;
      29'b00000000000000000000010000000: n851 = 1'b1;
      29'b00000000000000000000001000000: n851 = 1'b1;
      29'b00000000000000000000000100000: n851 = 1'b1;
      29'b00000000000000000000000010000: n851 = 1'b1;
      29'b00000000000000000000000001000: n851 = 1'b1;
      29'b00000000000000000000000000100: n851 = 1'b1;
      29'b00000000000000000000000000010: n851 = 1'b1;
      29'b00000000000000000000000000001: n851 = n535;
      default: n851 = 1'b0;
    endcase
   always @*
    case (n739)
      29'b10000000000000000000000000000: n863 = n734;
      29'b01000000000000000000000000000: n863 = n723;
      29'b00100000000000000000000000000: n863 = n712;
      29'b00010000000000000000000000000: n863 = 5'b11011;
      29'b00001000000000000000000000000: n863 = n696;
      29'b00000100000000000000000000000: n863 = n688;
      29'b00000010000000000000000000000: n863 = 5'b11000;
      29'b00000001000000000000000000000: n863 = n678;
      29'b00000000100000000000000000000: n863 = n670;
      29'b00000000010000000000000000000: n863 = 5'b10101;
      29'b00000000001000000000000000000: n863 = n660;
      29'b00000000000100000000000000000: n863 = n652;
      29'b00000000000010000000000000000: n863 = 5'b10010;
      29'b00000000000001000000000000000: n863 = n642;
      29'b00000000000000100000000000000: n863 = n631;
      29'b00000000000000010000000000000: n863 = 5'b01111;
      29'b00000000000000001000000000000: n863 = n615;
      29'b00000000000000000100000000000: n863 = n607;
      29'b00000000000000000010000000000: n863 = 5'b01100;
      29'b00000000000000000001000000000: n863 = n597;
      29'b00000000000000000000100000000: n863 = n581;
      29'b00000000000000000000010000000: n863 = 5'b01001;
      29'b00000000000000000000001000000: n863 = n571;
      29'b00000000000000000000000100000: n863 = n563;
      29'b00000000000000000000000010000: n863 = 5'b00110;
      29'b00000000000000000000000001000: n863 = n553;
      29'b00000000000000000000000000100: n863 = n545;
      29'b00000000000000000000000000010: n863 = 5'b00011;
      29'b00000000000000000000000000001: n863 = n536;
      default: n863 = 5'b00000;
    endcase
   always @*
    case (n739)
      29'b10000000000000000000000000000: n865 = n736;
      29'b01000000000000000000000000000: n865 = n725;
      29'b00100000000000000000000000000: n865 = n714;
      29'b00010000000000000000000000000: n865 = n504_count;
      29'b00001000000000000000000000000: n865 = n698;
      29'b00000100000000000000000000000: n865 = n690;
      29'b00000010000000000000000000000: n865 = n504_count;
      29'b00000001000000000000000000000: n865 = n680;
      29'b00000000100000000000000000000: n865 = n672;
      29'b00000000010000000000000000000: n865 = n504_count;
      29'b00000000001000000000000000000: n865 = n662;
      29'b00000000000100000000000000000: n865 = n654;
      29'b00000000000010000000000000000: n865 = n504_count;
      29'b00000000000001000000000000000: n865 = n644;
      29'b00000000000000100000000000000: n865 = n633;
      29'b00000000000000010000000000000: n865 = n504_count;
      29'b00000000000000001000000000000: n865 = n617;
      29'b00000000000000000100000000000: n865 = n609;
      29'b00000000000000000010000000000: n865 = n504_count;
      29'b00000000000000000001000000000: n865 = n599;
      29'b00000000000000000000100000000: n865 = n583;
      29'b00000000000000000000010000000: n865 = n504_count;
      29'b00000000000000000000001000000: n865 = n573;
      29'b00000000000000000000000100000: n865 = n565;
      29'b00000000000000000000000010000: n865 = n504_count;
      29'b00000000000000000000000001000: n865 = n555;
      29'b00000000000000000000000000100: n865 = n547;
      29'b00000000000000000000000000010: n865 = n504_count;
      29'b00000000000000000000000000001: n865 = 3'b000;
      default: n865 = n504_count;
    endcase
  
  assign n897 = i_flash_oe_n ? flash_dout_reg : 8'bZ;
  
  assign n898 = {upgrade_valid, k_flash_a};
  
  assign n899 = reg_iface_owns_flash ? i_flash_a : n898;
  
  assign n905 = ~ reset_n;
  
  assign n908 = reg_iface_owns_flash ? i_flash_ce_n : 1'b0;
  
  assign n910 = reg_iface_owns_flash ? i_flash_we_n : 1'b1;
  
  assign n912 = reg_iface_owns_flash ? i_flash_oe_n : 1'b0;
  
  assign n924 = eject_n_sync & reset_n;
  
  assign n925 = mode[1]; // extract
  
  assign n926 = n925 & n924;
  
  assign n927 = n926 ? 1'b1 : 1'b0;
  
  assign n933 = ~ cdvd_reset_n;
  
  assign n935 = cdvd_cs_z[2:0]; // extract
  
  assign n936 = {n935, cdvd_cs};
  
  assign n943 = ~ cdvd_reset_n;
  
  assign n957 = cdvd_cs_z == 4'b0001;
  
  assign n958 = n957 ? 1'b1 : 1'b0;
  
  assign cdvd_patchers_cdvd_state = n2715; // (signal)
  
  assign cdvd_patchers_cdvd_state_plus_1 = n961; // (signal)
  
  assign cdvd_patchers_cdvd_cd_state = n2716; // (signal)
  
  assign cdvd_patchers_cdvd_cd_state_plus_1 = n963; // (signal)
  
  assign cdvd_patchers_cdvd_dvd_state = n2717; // (signal)
  
  assign cdvd_patchers_cdvd_dvd_state_plus_1 = n965; // (signal)
  
  assign cdvd_patchers_cdvd_auth_state = n2718; // (signal)
  
  assign cdvd_patchers_cdvd_cd_kick = n2719; // (signal)
  
  assign cdvd_patchers_cdvd_cd_ack = n2720; // (signal)
  
  assign cdvd_patchers_cdvd_dvd_kick = n2721; // (signal)
  
  assign cdvd_patchers_cdvd_dvd_ack = n2722; // (signal)
  
  assign cdvd_patchers_cdvd_auth_kick = n2723; // (signal)
  
  assign cdvd_patchers_cdvd_auth_active = n2724; // (signal)
  
  assign cdvd_patchers_cdvd_cd_doe = n2725; // (signal)
  
  assign cdvd_patchers_cdvd_dvd_doe = n2726; // (signal)
  
  assign cdvd_patchers_cdvd_bt_state = n2727; // (signal)
  
  assign cdvd_patchers_cdvd_bt_active = n2728; // (signal)
  
  assign cdvd_patchers_cdvd_bt_doe = n2729; // (signal)
  
  assign cdvd_patchers_cdvd_round = n2730; // (signal)
  
  assign cdvd_patchers_cdvd_patch_a = n1284; // (signal)
  
  assign cdvd_patchers_cdvd_patch_d = n1576; // (signal)
  
  assign n961 = cdvd_patchers_cdvd_state + 4'b0001;
  
  assign n963 = cdvd_patchers_cdvd_cd_state + 4'b0001;
  
  assign n965 = cdvd_patchers_cdvd_dvd_state + 4'b0001;
  
  assign n967 = ~ cdvd_reset_n;
  
  assign n969 = cdvd_matched_034401 ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  
  assign n971 = cdvd_patchers_cdvd_state == 4'b0000;
  
  assign n972 = cdvd_matched_00c2 ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  
  assign n974 = cdvd_patchers_cdvd_state == 4'b0001;
  
  assign n976 = cdvd_d_sync == 8'b00011110;
  
  assign n979 = n976 ? 1'b0 : 1'b1;
  
  assign n982 = n976 ? 1'b1 : 1'b0;
  
  assign n983 = cdvd_cs_rise ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  
  assign n985 = cdvd_cs_rise ? n979 : 1'b0;
  
  assign n987 = cdvd_cs_rise ? n982 : 1'b0;
  
  assign n989 = cdvd_patchers_cdvd_round ? 4'b0101 : n983;
  
  assign n991 = cdvd_patchers_cdvd_round ? 1'b0 : n985;
  
  assign n993 = cdvd_patchers_cdvd_round ? 1'b0 : n987;
  
  assign n995 = cdvd_patchers_cdvd_state == 4'b0010;
  
  assign n997 = cdvd_patchers_cdvd_state == 4'b0011;
  
  assign n998 = cdvd_patchers_cdvd_cd_ack | cdvd_patchers_cdvd_dvd_ack;
  
  assign n999 = n998 ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  
  assign n1001 = cdvd_patchers_cdvd_state == 4'b0100;
  
  assign n1002 = cdvd_matched_faffff ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  
  assign n1004 = cdvd_patchers_cdvd_state == 4'b0101;
  
  assign n1005 = cdvd_matched_faffff ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  
  assign n1007 = cdvd_patchers_cdvd_state == 4'b0110;
  
  assign n1008 = cdvd_matched_faffff ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  
  assign n1010 = cdvd_patchers_cdvd_state == 4'b0111;
  
  assign n1012 = cdvd_patchers_cdvd_state == 4'b1000;
  
  assign n1014 = cdvd_patchers_cdvd_state == 4'b1001;
  
  assign n1015 = ~ cdvd_patchers_cdvd_auth_active;
  
  assign n1017 = n1015 ? 4'b0000 : cdvd_patchers_cdvd_state;
  
  assign n1019 = n1015 ? 1'b1 : cdvd_patchers_cdvd_round;
  
  assign n1021 = cdvd_patchers_cdvd_state == 4'b1010;
  
  assign n1022 = {n1021, n1014, n1012, n1010, n1007, n1004, n1001, n997, n995, n974, n971};
   always @*
    case (n1022)
      11'b10000000000: n1024 = n1017;
      11'b01000000000: n1024 = cdvd_patchers_cdvd_state_plus_1;
      11'b00100000000: n1024 = cdvd_patchers_cdvd_state_plus_1;
      11'b00010000000: n1024 = n1008;
      11'b00001000000: n1024 = n1005;
      11'b00000100000: n1024 = n1002;
      11'b00000010000: n1024 = n999;
      11'b00000001000: n1024 = cdvd_patchers_cdvd_state_plus_1;
      11'b00000000100: n1024 = n989;
      11'b00000000010: n1024 = n972;
      11'b00000000001: n1024 = n969;
      default: n1024 = 4'b0000;
    endcase
   always @*
    case (n1022)
      11'b10000000000: n1026 = 1'b0;
      11'b01000000000: n1026 = 1'b0;
      11'b00100000000: n1026 = 1'b0;
      11'b00010000000: n1026 = 1'b0;
      11'b00001000000: n1026 = 1'b0;
      11'b00000100000: n1026 = 1'b0;
      11'b00000010000: n1026 = 1'b0;
      11'b00000001000: n1026 = 1'b0;
      11'b00000000100: n1026 = n991;
      11'b00000000010: n1026 = 1'b0;
      11'b00000000001: n1026 = 1'b0;
      default: n1026 = 1'b0;
    endcase
   always @*
    case (n1022)
      11'b10000000000: n1029 = 1'b0;
      11'b01000000000: n1029 = 1'b0;
      11'b00100000000: n1029 = 1'b0;
      11'b00010000000: n1029 = 1'b0;
      11'b00001000000: n1029 = 1'b0;
      11'b00000100000: n1029 = 1'b0;
      11'b00000010000: n1029 = 1'b0;
      11'b00000001000: n1029 = 1'b0;
      11'b00000000100: n1029 = n993;
      11'b00000000010: n1029 = 1'b0;
      11'b00000000001: n1029 = 1'b0;
      default: n1029 = 1'b0;
    endcase
   always @*
    case (n1022)
      11'b10000000000: n1033 = 1'b0;
      11'b01000000000: n1033 = 1'b0;
      11'b00100000000: n1033 = 1'b1;
      11'b00010000000: n1033 = 1'b0;
      11'b00001000000: n1033 = 1'b0;
      11'b00000100000: n1033 = 1'b0;
      11'b00000010000: n1033 = 1'b0;
      11'b00000001000: n1033 = 1'b0;
      11'b00000000100: n1033 = 1'b0;
      11'b00000000010: n1033 = 1'b0;
      11'b00000000001: n1033 = 1'b0;
      default: n1033 = 1'b0;
    endcase
   always @*
    case (n1022)
      11'b10000000000: n1037 = 1'b0;
      11'b01000000000: n1037 = 1'b0;
      11'b00100000000: n1037 = 1'b0;
      11'b00010000000: n1037 = 1'b0;
      11'b00001000000: n1037 = 1'b0;
      11'b00000100000: n1037 = 1'b0;
      11'b00000010000: n1037 = 1'b0;
      11'b00000001000: n1037 = 1'b0;
      11'b00000000100: n1037 = 1'b0;
      11'b00000000010: n1037 = 1'b0;
      11'b00000000001: n1037 = 1'b1;
      default: n1037 = 1'b0;
    endcase
   always @*
    case (n1022)
      11'b10000000000: n1039 = n1019;
      11'b01000000000: n1039 = cdvd_patchers_cdvd_round;
      11'b00100000000: n1039 = cdvd_patchers_cdvd_round;
      11'b00010000000: n1039 = cdvd_patchers_cdvd_round;
      11'b00001000000: n1039 = cdvd_patchers_cdvd_round;
      11'b00000100000: n1039 = cdvd_patchers_cdvd_round;
      11'b00000010000: n1039 = cdvd_patchers_cdvd_round;
      11'b00000001000: n1039 = cdvd_patchers_cdvd_round;
      11'b00000000100: n1039 = cdvd_patchers_cdvd_round;
      11'b00000000010: n1039 = cdvd_patchers_cdvd_round;
      11'b00000000001: n1039 = cdvd_patchers_cdvd_round;
      default: n1039 = cdvd_patchers_cdvd_round;
    endcase
  
  assign n1060 = ~ cdvd_reset_n;
  
  assign n1062 = ~ cdvd_patchers_cdvd_auth_active;
  
  assign n1064 = cdvd_patchers_cdvd_auth_kick ? 1'b1 : cdvd_patchers_cdvd_auth_active;
  
  assign n1067 = cdvd_patchers_cdvd_auth_state + 4'b0001;
  
  assign n1069 = cdvd_patchers_cdvd_auth_state == 4'b1111;
  
  assign n1072 = cdvd_cs_rise ? n1067 : cdvd_patchers_cdvd_auth_state;
  
  assign n1073 = n1069 & cdvd_cs_rise;
  
  assign n1074 = n1073 ? 1'b0 : cdvd_patchers_cdvd_auth_active;
  
  assign n1075 = n1062 ? cdvd_patchers_cdvd_auth_state : n1072;
  
  assign n1076 = n1062 ? n1064 : n1074;
  
  assign n1085 = ~ cdvd_reset_n;
  
  assign n1087 = cdvd_patchers_cdvd_cd_kick ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1089 = cdvd_patchers_cdvd_cd_state == 4'b0000;
  
  assign n1090 = cdvd_matched_4100 ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1092 = cdvd_patchers_cdvd_cd_state == 4'b0001;
  
  assign n1093 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1095 = cdvd_patchers_cdvd_cd_state == 4'b0010;
  
  assign n1096 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1098 = cdvd_patchers_cdvd_cd_state == 4'b0011;
  
  assign n1099 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1101 = cdvd_patchers_cdvd_cd_state == 4'b0100;
  
  assign n1102 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1104 = cdvd_patchers_cdvd_cd_state == 4'b0101;
  
  assign n1105 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1107 = cdvd_patchers_cdvd_cd_state == 4'b0110;
  
  assign n1108 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1110 = cdvd_patchers_cdvd_cd_state == 4'b0111;
  
  assign n1111 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1113 = cdvd_patchers_cdvd_cd_state == 4'b1000;
  
  assign n1114 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1116 = cdvd_patchers_cdvd_cd_state == 4'b1001;
  
  assign n1117 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1119 = cdvd_patchers_cdvd_cd_state == 4'b1010;
  
  assign n1120 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1122 = cdvd_patchers_cdvd_cd_state == 4'b1011;
  
  assign n1123 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1125 = cdvd_patchers_cdvd_cd_state == 4'b1100;
  
  assign n1126 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1128 = cdvd_patchers_cdvd_cd_state == 4'b1101;
  
  assign n1130 = cdvd_d_sync == 8'b00100001;
  
  assign n1133 = n1130 ? 4'b0000 : 4'b0001;
  
  assign n1136 = n1130 ? 1'b1 : 1'b0;
  
  assign n1137 = cdvd_cs_rise ? n1133 : cdvd_patchers_cdvd_cd_state;
  
  assign n1139 = cdvd_cs_rise ? n1136 : 1'b0;
  
  assign n1141 = cdvd_patchers_cdvd_cd_state == 4'b1110;
  
  assign n1142 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  
  assign n1143 = {n1141, n1128, n1125, n1122, n1119, n1116, n1113, n1110, n1107, n1104, n1101, n1098, n1095, n1092, n1089};
   always @*
    case (n1143)
      15'b100000000000000: n1144 = n1137;
      15'b010000000000000: n1144 = n1126;
      15'b001000000000000: n1144 = n1123;
      15'b000100000000000: n1144 = n1120;
      15'b000010000000000: n1144 = n1117;
      15'b000001000000000: n1144 = n1114;
      15'b000000100000000: n1144 = n1111;
      15'b000000010000000: n1144 = n1108;
      15'b000000001000000: n1144 = n1105;
      15'b000000000100000: n1144 = n1102;
      15'b000000000010000: n1144 = n1099;
      15'b000000000001000: n1144 = n1096;
      15'b000000000000100: n1144 = n1093;
      15'b000000000000010: n1144 = n1090;
      15'b000000000000001: n1144 = n1087;
      default: n1144 = n1142;
    endcase
   always @*
    case (n1143)
      15'b100000000000000: n1146 = n1139;
      15'b010000000000000: n1146 = 1'b0;
      15'b001000000000000: n1146 = 1'b0;
      15'b000100000000000: n1146 = 1'b0;
      15'b000010000000000: n1146 = 1'b0;
      15'b000001000000000: n1146 = 1'b0;
      15'b000000100000000: n1146 = 1'b0;
      15'b000000010000000: n1146 = 1'b0;
      15'b000000001000000: n1146 = 1'b0;
      15'b000000000100000: n1146 = 1'b0;
      15'b000000000010000: n1146 = 1'b0;
      15'b000000000001000: n1146 = 1'b0;
      15'b000000000000100: n1146 = 1'b0;
      15'b000000000000010: n1146 = 1'b0;
      15'b000000000000001: n1146 = 1'b0;
      default: n1146 = 1'b0;
    endcase
   always @*
    case (n1143)
      15'b100000000000000: n1150 = 1'b0;
      15'b010000000000000: n1150 = 1'b1;
      15'b001000000000000: n1150 = 1'b0;
      15'b000100000000000: n1150 = 1'b0;
      15'b000010000000000: n1150 = 1'b0;
      15'b000001000000000: n1150 = 1'b0;
      15'b000000100000000: n1150 = 1'b0;
      15'b000000010000000: n1150 = 1'b0;
      15'b000000001000000: n1150 = 1'b0;
      15'b000000000100000: n1150 = 1'b0;
      15'b000000000010000: n1150 = 1'b0;
      15'b000000000001000: n1150 = 1'b0;
      15'b000000000000100: n1150 = 1'b0;
      15'b000000000000010: n1150 = 1'b0;
      15'b000000000000001: n1150 = 1'b0;
      default: n1150 = 1'b0;
    endcase
  
  assign n1163 = ~ cdvd_reset_n;
  
  assign n1165 = cdvd_patchers_cdvd_dvd_kick ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1167 = cdvd_patchers_cdvd_dvd_state == 4'b0000;
  
  assign n1168 = cdvd_matched_10f7 ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1170 = cdvd_patchers_cdvd_dvd_state == 4'b0001;
  
  assign n1171 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1173 = cdvd_patchers_cdvd_dvd_state == 4'b0010;
  
  assign n1174 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1176 = cdvd_patchers_cdvd_dvd_state == 4'b0011;
  
  assign n1177 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1179 = cdvd_patchers_cdvd_dvd_state == 4'b0100;
  
  assign n1180 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1182 = cdvd_patchers_cdvd_dvd_state == 4'b0101;
  
  assign n1183 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1185 = cdvd_patchers_cdvd_dvd_state == 4'b0110;
  
  assign n1186 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1188 = cdvd_patchers_cdvd_dvd_state == 4'b0111;
  
  assign n1189 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1191 = cdvd_patchers_cdvd_dvd_state == 4'b1000;
  
  assign n1192 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1194 = cdvd_patchers_cdvd_dvd_state == 4'b1001;
  
  assign n1196 = cdvd_d_sync == 8'b00100011;
  
  assign n1199 = n1196 ? 4'b0000 : 4'b0001;
  
  assign n1202 = n1196 ? 1'b1 : 1'b0;
  
  assign n1203 = cdvd_cs_rise ? n1199 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1205 = cdvd_cs_rise ? n1202 : 1'b0;
  
  assign n1207 = cdvd_patchers_cdvd_dvd_state == 4'b1010;
  
  assign n1208 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  
  assign n1209 = {n1207, n1194, n1191, n1188, n1185, n1182, n1179, n1176, n1173, n1170, n1167};
   always @*
    case (n1209)
      11'b10000000000: n1210 = n1203;
      11'b01000000000: n1210 = n1192;
      11'b00100000000: n1210 = n1189;
      11'b00010000000: n1210 = n1186;
      11'b00001000000: n1210 = n1183;
      11'b00000100000: n1210 = n1180;
      11'b00000010000: n1210 = n1177;
      11'b00000001000: n1210 = n1174;
      11'b00000000100: n1210 = n1171;
      11'b00000000010: n1210 = n1168;
      11'b00000000001: n1210 = n1165;
      default: n1210 = n1208;
    endcase
   always @*
    case (n1209)
      11'b10000000000: n1212 = n1205;
      11'b01000000000: n1212 = 1'b0;
      11'b00100000000: n1212 = 1'b0;
      11'b00010000000: n1212 = 1'b0;
      11'b00001000000: n1212 = 1'b0;
      11'b00000100000: n1212 = 1'b0;
      11'b00000010000: n1212 = 1'b0;
      11'b00000001000: n1212 = 1'b0;
      11'b00000000100: n1212 = 1'b0;
      11'b00000000010: n1212 = 1'b0;
      11'b00000000001: n1212 = 1'b0;
      default: n1212 = 1'b0;
    endcase
   always @*
    case (n1209)
      11'b10000000000: n1216 = 1'b0;
      11'b01000000000: n1216 = 1'b1;
      11'b00100000000: n1216 = 1'b0;
      11'b00010000000: n1216 = 1'b0;
      11'b00001000000: n1216 = 1'b0;
      11'b00000100000: n1216 = 1'b0;
      11'b00000010000: n1216 = 1'b0;
      11'b00000001000: n1216 = 1'b0;
      11'b00000000100: n1216 = 1'b0;
      11'b00000000010: n1216 = 1'b0;
      11'b00000000001: n1216 = 1'b0;
      default: n1216 = 1'b0;
    endcase
  
  assign n1229 = ~ cdvd_reset_n;
  
  assign n1232 = cdvd_matched_01000c0a ? 2'b10 : cdvd_patchers_cdvd_bt_state;
  
  assign n1234 = cdvd_matched_0a01e00c ? 2'b01 : n1232;
  
  assign n1235 = cdvd_patchers_cdvd_bt_active ? n1234 : cdvd_patchers_cdvd_bt_state;
  
  assign n1237 = cdvd_patchers_cdvd_bt_state == 2'b00;
  
  assign n1239 = cdvd_cs_rise ? 2'b10 : cdvd_patchers_cdvd_bt_state;
  
  assign n1241 = cdvd_patchers_cdvd_bt_state == 2'b01;
  
  assign n1243 = cdvd_cs_rise ? 2'b00 : cdvd_patchers_cdvd_bt_state;
  
  assign n1245 = cdvd_patchers_cdvd_bt_state == 2'b10;
  
  assign n1247 = cdvd_cs_rise ? 2'b00 : cdvd_patchers_cdvd_bt_state;
  
  assign n1248 = {n1245, n1241, n1237};
   always @*
    case (n1248)
      3'b100: n1249 = n1243;
      3'b010: n1249 = n1239;
      3'b001: n1249 = n1235;
      default: n1249 = n1247;
    endcase
   always @*
    case (n1248)
      3'b100: n1252 = 1'b1;
      3'b010: n1252 = 1'b0;
      3'b001: n1252 = 1'b0;
      default: n1252 = 1'b0;
    endcase
  
  assign n1262 = ~ cdvd_reset_n;
  
  assign n1264 = cdvd_patchers_cdvd_cd_doe | cdvd_patchers_cdvd_dvd_doe;
  
  assign n1265 = n1264 | cdvd_patchers_cdvd_auth_active;
  
  assign n1266 = n1265 | cdvd_patchers_cdvd_bt_doe;
  
  assign n1269 = cdvd_patchers_cdvd_cd_doe ? 8'b10010001 : 8'b0;
  
  assign n1272 = cdvd_patchers_cdvd_dvd_doe ? 8'b10110011 : n1269;
  
  assign n1273 = cdvd_patchers_cdvd_auth_active ? cdvd_patchers_cdvd_patch_d : n1272;
  
  assign n1275 = cdvd_patchers_cdvd_bt_doe ? 8'b00000001 : n1273;
  
  assign n1283 = {cdvd_patchers_cdvd_round, region};
  
  assign n1284 = {n1283, cdvd_patchers_cdvd_auth_state};
  
  assign n1287 = cdvd_patchers_cdvd_patch_a == 7'b0000000;
  
  assign n1289 = cdvd_patchers_cdvd_patch_a == 7'b0000001;
  
  assign n1291 = cdvd_patchers_cdvd_patch_a == 7'b0000010;
  
  assign n1293 = cdvd_patchers_cdvd_patch_a == 7'b0000011;
  
  assign n1295 = cdvd_patchers_cdvd_patch_a == 7'b0000100;
  
  assign n1297 = cdvd_patchers_cdvd_patch_a == 7'b0000101;
  
  assign n1299 = cdvd_patchers_cdvd_patch_a == 7'b0000110;
  
  assign n1301 = cdvd_patchers_cdvd_patch_a == 7'b0000111;
  
  assign n1303 = cdvd_patchers_cdvd_patch_a == 7'b0001000;
  
  assign n1305 = cdvd_patchers_cdvd_patch_a == 7'b0001001;
  
  assign n1307 = cdvd_patchers_cdvd_patch_a == 7'b0001010;
  
  assign n1309 = cdvd_patchers_cdvd_patch_a == 7'b0001011;
  
  assign n1311 = cdvd_patchers_cdvd_patch_a == 7'b0001100;
  
  assign n1313 = cdvd_patchers_cdvd_patch_a == 7'b0001101;
  
  assign n1315 = cdvd_patchers_cdvd_patch_a == 7'b0001110;
  
  assign n1317 = cdvd_patchers_cdvd_patch_a == 7'b0001111;
  
  assign n1319 = cdvd_patchers_cdvd_patch_a == 7'b0010000;
  
  assign n1321 = cdvd_patchers_cdvd_patch_a == 7'b0010001;
  
  assign n1323 = cdvd_patchers_cdvd_patch_a == 7'b0010010;
  
  assign n1325 = cdvd_patchers_cdvd_patch_a == 7'b0010011;
  
  assign n1327 = cdvd_patchers_cdvd_patch_a == 7'b0010100;
  
  assign n1329 = cdvd_patchers_cdvd_patch_a == 7'b0010101;
  
  assign n1331 = cdvd_patchers_cdvd_patch_a == 7'b0010110;
  
  assign n1333 = cdvd_patchers_cdvd_patch_a == 7'b0010111;
  
  assign n1335 = cdvd_patchers_cdvd_patch_a == 7'b0011000;
  
  assign n1337 = cdvd_patchers_cdvd_patch_a == 7'b0011001;
  
  assign n1339 = cdvd_patchers_cdvd_patch_a == 7'b0011010;
  
  assign n1341 = cdvd_patchers_cdvd_patch_a == 7'b0011011;
  
  assign n1343 = cdvd_patchers_cdvd_patch_a == 7'b0011100;
  
  assign n1345 = cdvd_patchers_cdvd_patch_a == 7'b0011101;
  
  assign n1347 = cdvd_patchers_cdvd_patch_a == 7'b0011110;
  
  assign n1349 = cdvd_patchers_cdvd_patch_a == 7'b0011111;
  
  assign n1351 = cdvd_patchers_cdvd_patch_a == 7'b0100000;
  
  assign n1353 = cdvd_patchers_cdvd_patch_a == 7'b0100001;
  
  assign n1355 = cdvd_patchers_cdvd_patch_a == 7'b0100010;
  
  assign n1357 = cdvd_patchers_cdvd_patch_a == 7'b0100011;
  
  assign n1359 = cdvd_patchers_cdvd_patch_a == 7'b0100100;
  
  assign n1361 = cdvd_patchers_cdvd_patch_a == 7'b0100101;
  
  assign n1363 = cdvd_patchers_cdvd_patch_a == 7'b0100110;
  
  assign n1365 = cdvd_patchers_cdvd_patch_a == 7'b0100111;
  
  assign n1367 = cdvd_patchers_cdvd_patch_a == 7'b0101000;
  
  assign n1369 = cdvd_patchers_cdvd_patch_a == 7'b0101001;
  
  assign n1371 = cdvd_patchers_cdvd_patch_a == 7'b0101010;
  
  assign n1373 = cdvd_patchers_cdvd_patch_a == 7'b0101011;
  
  assign n1375 = cdvd_patchers_cdvd_patch_a == 7'b0101100;
  
  assign n1377 = cdvd_patchers_cdvd_patch_a == 7'b0101101;
  
  assign n1379 = cdvd_patchers_cdvd_patch_a == 7'b0101110;
  
  assign n1381 = cdvd_patchers_cdvd_patch_a == 7'b0101111;
  
  assign n1383 = cdvd_patchers_cdvd_patch_a == 7'b1000000;
  
  assign n1385 = cdvd_patchers_cdvd_patch_a == 7'b1000001;
  
  assign n1387 = cdvd_patchers_cdvd_patch_a == 7'b1000010;
  
  assign n1389 = cdvd_patchers_cdvd_patch_a == 7'b1000011;
  
  assign n1391 = cdvd_patchers_cdvd_patch_a == 7'b1000100;
  
  assign n1393 = cdvd_patchers_cdvd_patch_a == 7'b1000101;
  
  assign n1395 = cdvd_patchers_cdvd_patch_a == 7'b1000110;
  
  assign n1397 = cdvd_patchers_cdvd_patch_a == 7'b1000111;
  
  assign n1399 = cdvd_patchers_cdvd_patch_a == 7'b1001000;
  
  assign n1401 = cdvd_patchers_cdvd_patch_a == 7'b1001001;
  
  assign n1403 = cdvd_patchers_cdvd_patch_a == 7'b1001010;
  
  assign n1405 = cdvd_patchers_cdvd_patch_a == 7'b1001011;
  
  assign n1407 = cdvd_patchers_cdvd_patch_a == 7'b1001100;
  
  assign n1409 = cdvd_patchers_cdvd_patch_a == 7'b1001101;
  
  assign n1411 = cdvd_patchers_cdvd_patch_a == 7'b1001110;
  
  assign n1413 = cdvd_patchers_cdvd_patch_a == 7'b1001111;
  
  assign n1415 = cdvd_patchers_cdvd_patch_a == 7'b1010000;
  
  assign n1417 = cdvd_patchers_cdvd_patch_a == 7'b1010001;
  
  assign n1419 = cdvd_patchers_cdvd_patch_a == 7'b1010010;
  
  assign n1421 = cdvd_patchers_cdvd_patch_a == 7'b1010011;
  
  assign n1423 = cdvd_patchers_cdvd_patch_a == 7'b1010100;
  
  assign n1425 = cdvd_patchers_cdvd_patch_a == 7'b1010101;
  
  assign n1427 = cdvd_patchers_cdvd_patch_a == 7'b1010110;
  
  assign n1429 = cdvd_patchers_cdvd_patch_a == 7'b1010111;
  
  assign n1431 = cdvd_patchers_cdvd_patch_a == 7'b1011000;
  
  assign n1433 = cdvd_patchers_cdvd_patch_a == 7'b1011001;
  
  assign n1435 = cdvd_patchers_cdvd_patch_a == 7'b1011010;
  
  assign n1437 = cdvd_patchers_cdvd_patch_a == 7'b1011011;
  
  assign n1439 = cdvd_patchers_cdvd_patch_a == 7'b1011100;
  
  assign n1441 = cdvd_patchers_cdvd_patch_a == 7'b1011101;
  
  assign n1443 = cdvd_patchers_cdvd_patch_a == 7'b1011110;
  
  assign n1445 = cdvd_patchers_cdvd_patch_a == 7'b1011111;
  
  assign n1447 = cdvd_patchers_cdvd_patch_a == 7'b1100000;
  
  assign n1449 = cdvd_patchers_cdvd_patch_a == 7'b1100001;
  
  assign n1451 = cdvd_patchers_cdvd_patch_a == 7'b1100010;
  
  assign n1453 = cdvd_patchers_cdvd_patch_a == 7'b1100011;
  
  assign n1455 = cdvd_patchers_cdvd_patch_a == 7'b1100100;
  
  assign n1457 = cdvd_patchers_cdvd_patch_a == 7'b1100101;
  
  assign n1459 = cdvd_patchers_cdvd_patch_a == 7'b1100110;
  
  assign n1461 = cdvd_patchers_cdvd_patch_a == 7'b1100111;
  
  assign n1463 = cdvd_patchers_cdvd_patch_a == 7'b1101000;
  
  assign n1465 = cdvd_patchers_cdvd_patch_a == 7'b1101001;
  
  assign n1467 = cdvd_patchers_cdvd_patch_a == 7'b1101010;
  
  assign n1469 = cdvd_patchers_cdvd_patch_a == 7'b1101011;
  
  assign n1471 = cdvd_patchers_cdvd_patch_a == 7'b1101100;
  
  assign n1473 = cdvd_patchers_cdvd_patch_a == 7'b1101101;
  
  assign n1475 = cdvd_patchers_cdvd_patch_a == 7'b1101110;
  
  assign n1477 = cdvd_patchers_cdvd_patch_a == 7'b1101111;
  
  assign n1478 = {n1477, n1475, n1473, n1471, n1469, n1467, n1465, n1463, n1461, n1459, n1457, n1455, n1453, n1451, n1449, n1447, n1445, n1443, n1441, n1439, n1437, n1435, n1433, n1431, n1429, n1427, n1425, n1423, n1421, n1419, n1417, n1415, n1413, n1411, n1409, n1407, n1405, n1403, n1401, n1399, n1397, n1395, n1393, n1391, n1389, n1387, n1385, n1383, n1381, n1379, n1377, n1375, n1373, n1371, n1369, n1367, n1365, n1363, n1361, n1359, n1357, n1355, n1353, n1351, n1349, n1347, n1345, n1343, n1341, n1339, n1337, n1335, n1333, n1331, n1329, n1327, n1325, n1323, n1321, n1319, n1317, n1315, n1313, n1311, n1309, n1307, n1305, n1303, n1301, n1299, n1297, n1295, n1293, n1291, n1289, n1287};
   always @*
    case (n1478)
      96'b100000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00000001;
      96'b010000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b11101111;
      96'b001000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b11101111;
      96'b000100000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00001111;
      96'b000010000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b10111000;
      96'b000001000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b10111000;
      96'b000000100000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00010000;
      96'b000000010000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b01101000;
      96'b000000001000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b10010011;
      96'b000000000100000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00100100;
      96'b000000000010000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00110111;
      96'b000000000001000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00100100;
      96'b000000000000100000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b01100101;
      96'b000000000000010000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b01110000;
      96'b000000000000001000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b01100101;
      96'b000000000000000100000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b01100101;
      96'b000000000000000010000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00000001;
      96'b000000000000000001000000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b10100110;
      96'b000000000000000000100000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b10100110;
      96'b000000000000000000010000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00100110;
      96'b000000000000000000001000000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b11100101;
      96'b000000000000000000000100000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b11100101;
      96'b000000000000000000000010000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00100000;
      96'b000000000000000000000001000000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b10010110;
      96'b000000000000000000000000100000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b10000010;
      96'b000000000000000000000000010000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00100111;
      96'b000000000000000000000000001000000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00101110;
      96'b000000000000000000000000000100000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00100111;
      96'b000000000000000000000000000010000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00100111;
      96'b000000000000000000000000000001000000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00110000;
      96'b000000000000000000000000000000100000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00100111;
      96'b000000000000000000000000000000010000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b10100111;
      96'b000000000000000000000000000000001000000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00011100;
      96'b000000000000000000000000000000000100000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b01011010;
      96'b000000000000000000000000000000000010000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00000010;
      96'b000000000000000000000000000000000001000000000000000000000000000000000000000000000000000000000000: n1576 = 8'b01000001;
      96'b000000000000000000000000000000000000100000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00010000;
      96'b000000000000000000000000000000000000010000000000000000000000000000000000000000000000000000000000: n1576 = 8'b10011111;
      96'b000000000000000000000000000000000000001000000000000000000000000000000000000000000000000000000000: n1576 = 8'b00010001;
      96'b000000000000000000000000000000000000000100000000000000000000000000000000000000000000000000000000: n1576 = 8'b00110010;
      96'b000000000000000000000000000000000000000010000000000000000000000000000000000000000000000000000000: n1576 = 8'b10001101;
      96'b000000000000000000000000000000000000000001000000000000000000000000000000000000000000000000000000: n1576 = 8'b00101000;
      96'b000000000000000000000000000000000000000000100000000000000000000000000000000000000000000000000000: n1576 = 8'b00011000;
      96'b000000000000000000000000000000000000000000010000000000000000000000000000000000000000000000000000: n1576 = 8'b00101000;
      96'b000000000000000000000000000000000000000000001000000000000000000000000000000000000000000000000000: n1576 = 8'b11101000;
      96'b000000000000000000000000000000000000000000000100000000000000000000000000000000000000000000000000: n1576 = 8'b00101010;
      96'b000000000000000000000000000000000000000000000010000000000000000000000000000000000000000000000000: n1576 = 8'b11101000;
      96'b000000000000000000000000000000000000000000000001000000000000000000000000000000000000000000000000: n1576 = 8'b10101000;
      96'b000000000000000000000000000000000000000000000000100000000000000000000000000000000000000000000000: n1576 = 8'b00000001;
      96'b000000000000000000000000000000000000000000000000010000000000000000000000000000000000000000000000: n1576 = 8'b00100001;
      96'b000000000000000000000000000000000000000000000000001000000000000000000000000000000000000000000000: n1576 = 8'b00100001;
      96'b000000000000000000000000000000000000000000000000000100000000000000000000000000000000000000000000: n1576 = 8'b00001111;
      96'b000000000000000000000000000000000000000000000000000010000000000000000000000000000000000000000000: n1576 = 8'b00110100;
      96'b000000000000000000000000000000000000000000000000000001000000000000000000000000000000000000000000: n1576 = 8'b00110100;
      96'b000000000000000000000000000000000000000000000000000000100000000000000000000000000000000000000000: n1576 = 8'b00001111;
      96'b000000000000000000000000000000000000000000000000000000010000000000000000000000000000000000000000: n1576 = 8'b01101100;
      96'b000000000000000000000000000000000000000000000000000000001000000000000000000000000000000000000000: n1576 = 8'b10101001;
      96'b000000000000000000000000000000000000000000000000000000000100000000000000000000000000000000000000: n1576 = 8'b00110110;
      96'b000000000000000000000000000000000000000000000000000000000010000000000000000000000000000000000000: n1576 = 8'b00101111;
      96'b000000000000000000000000000000000000000000000000000000000001000000000000000000000000000000000000: n1576 = 8'b00010101;
      96'b000000000000000000000000000000000000000000000000000000000000100000000000000000000000000000000000: n1576 = 8'b11011011;
      96'b000000000000000000000000000000000000000000000000000000000000010000000000000000000000000000000000: n1576 = 8'b11110011;
      96'b000000000000000000000000000000000000000000000000000000000000001000000000000000000000000000000000: n1576 = 8'b01010100;
      96'b000000000000000000000000000000000000000000000000000000000000000100000000000000000000000000000000: n1576 = 8'b01010100;
      96'b000000000000000000000000000000000000000000000000000000000000000010000000000000000000000000000000: n1576 = 8'b00000001;
      96'b000000000000000000000000000000000000000000000000000000000000000001000000000000000000000000000000: n1576 = 8'b01001010;
      96'b000000000000000000000000000000000000000000000000000000000000000000100000000000000000000000000000: n1576 = 8'b01001010;
      96'b000000000000000000000000000000000000000000000000000000000000000000010000000000000000000000000000: n1576 = 8'b00011100;
      96'b000000000000000000000000000000000000000000000000000000000000000000001000000000000000000000000000: n1576 = 8'b01110001;
      96'b000000000000000000000000000000000000000000000000000000000000000000000100000000000000000000000000: n1576 = 8'b01110001;
      96'b000000000000000000000000000000000000000000000000000000000000000000000010000000000000000000000000: n1576 = 8'b00011110;
      96'b000000000000000000000000000000000000000000000000000000000000000000000001000000000000000000000000: n1576 = 8'b00101100;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000100000000000000000000000: n1576 = 8'b10010100;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000010000000000000000000000: n1576 = 8'b00101100;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000001000000000000000000000: n1576 = 8'b00101101;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000100000000000000000000: n1576 = 8'b00101111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000010000000000000000000: n1576 = 8'b00000010;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000001000000000000000000: n1576 = 8'b10111010;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000100000000000000000: n1576 = 8'b10101111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000010000000000000000: n1576 = 8'b00101111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000001000000000000000: n1576 = 8'b00000000;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000100000000000000: n1576 = 8'b01001000;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000010000000000000: n1576 = 8'b00000001;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000001000000000000: n1576 = 8'b01111110;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000100000000000: n1576 = 8'b00001111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000010000000000: n1576 = 8'b01010001;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000001000000000: n1576 = 8'b00001111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000100000000: n1576 = 8'b01011001;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000010000000: n1576 = 8'b10011110;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000001000000: n1576 = 8'b00000011;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000100000: n1576 = 8'b00110011;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000010000: n1576 = 8'b00000111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000001000: n1576 = 8'b11101100;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000100: n1576 = 8'b11110010;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000010: n1576 = 8'b00000111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000001: n1576 = 8'b01000111;
      default: n1576 = 8'b0;
    endcase
  
  assign cdvd_pmatch_top_nibble_is_0 = n1582; // (signal)
  
  assign cdvd_pmatch_d_is_01 = n1589; // (signal)
  
  assign cdvd_pmatch_d_is_00 = n1596; // (signal)
  
  assign cdvd_pmatch_d_is_0c = n1603; // (signal)
  
  assign cdvd_pmatch_d_is_0a = n1610; // (signal)
  
  assign cdvd_pmatch_d_is_e0 = n1615; // (signal)
  
  assign cdvd_pmatch_d_is_03 = n1622; // (signal)
  
  assign cdvd_pmatch_d_is_44 = n1627; // (signal)
  
  assign cdvd_pmatch_d_is_c2 = n1632; // (signal)
  
  assign cdvd_pmatch_d_is_41or61 = n1642; // (signal)
  
  assign cdvd_pmatch_d_is_10 = n1647; // (signal)
  
  assign cdvd_pmatch_d_is_f7 = n1652; // (signal)
  
  assign cdvd_pmatch_d_is_fa = n1657; // (signal)
  
  assign cdvd_pmatch_d_is_ff = n1662; // (signal)
  
  assign cdvd_pmatch_match_mux_out_0a01e00c = n1714; // (signal)
  
  assign cdvd_pmatch_match_mux_out_01000c0a = n1676; // (signal)
  
  assign cdvd_pmatch_match_mux_out_034401 = n1750; // (signal)
  
  assign cdvd_pmatch_match_mux_out_00c2 = n1784; // (signal)
  
  assign cdvd_pmatch_match_mux_out_4100 = n1815; // (signal)
  
  assign cdvd_pmatch_match_mux_out_10f7 = n1847; // (signal)
  
  assign cdvd_pmatch_match_mux_out_faffff = n1882; // (signal)
  
  assign cdvd_pmatch_state_034401 = n2732; // (signal)
  
  assign cdvd_pmatch_state_034401_plus_1 = n1741; // (signal)
  
  assign cdvd_pmatch_state_faffff = n2734; // (signal)
  
  assign cdvd_pmatch_state_faffff_plus_1 = n1873; // (signal)
  
  assign cdvd_pmatch_state_0a01e00c = n2736; // (signal)
  
  assign cdvd_pmatch_state_0a01e00c_plus_1 = n1703; // (signal)
  
  assign cdvd_pmatch_state_01000c0a = n2738; // (signal)
  
  assign cdvd_pmatch_state_01000c0a_plus_1 = n1665; // (signal)
  
  assign cdvd_pmatch_state_00c2 = n2740; // (signal)
  
  assign cdvd_pmatch_state_4100 = n2742; // (signal)
  
  assign cdvd_pmatch_state_10f7 = n2744; // (signal)
  
  assign n1579 = cdvd_d_to_match[7:4]; // extract
  
  assign n1581 = n1579 == 4'b0000;
  
  assign n1582 = n1581 ? 1'b1 : 1'b0;
  
  assign n1585 = cdvd_d_to_match[3:0]; // extract
  
  assign n1587 = n1585 == 4'b0001;
  
  assign n1588 = cdvd_pmatch_top_nibble_is_0 & n1587;
  
  assign n1589 = n1588 ? 1'b1 : 1'b0;
  
  assign n1592 = cdvd_d_to_match[3:0]; // extract
  
  assign n1594 = n1592 == 4'b0000;
  
  assign n1595 = cdvd_pmatch_top_nibble_is_0 & n1594;
  
  assign n1596 = n1595 ? 1'b1 : 1'b0;
  
  assign n1599 = cdvd_d_to_match[3:0]; // extract
  
  assign n1601 = n1599 == 4'b1100;
  
  assign n1602 = cdvd_pmatch_top_nibble_is_0 & n1601;
  
  assign n1603 = n1602 ? 1'b1 : 1'b0;
  
  assign n1606 = cdvd_d_to_match[3:0]; // extract
  
  assign n1608 = n1606 == 4'b1010;
  
  assign n1609 = cdvd_pmatch_top_nibble_is_0 & n1608;
  
  assign n1610 = n1609 ? 1'b1 : 1'b0;
  
  assign n1614 = cdvd_d_to_match == 8'b11100000;
  
  assign n1615 = n1614 ? 1'b1 : 1'b0;
  
  assign n1618 = cdvd_d_to_match[3:0]; // extract
  
  assign n1620 = n1618 == 4'b0011;
  
  assign n1621 = cdvd_pmatch_top_nibble_is_0 & n1620;
  
  assign n1622 = n1621 ? 1'b1 : 1'b0;
  
  assign n1626 = cdvd_d_to_match == 8'b01000100;
  
  assign n1627 = n1626 ? 1'b1 : 1'b0;
  
  assign n1631 = cdvd_d_to_match == 8'b11000010;
  
  assign n1632 = n1631 ? 1'b1 : 1'b0;
  
  assign n1635 = cdvd_d_to_match[7:6]; // extract
  
  assign n1637 = n1635 == 2'b01;
  
  assign n1638 = cdvd_d_to_match[4:0]; // extract
  
  assign n1640 = n1638 == 5'b00001;
  
  assign n1641 = n1640 & n1637;
  
  assign n1642 = n1641 ? 1'b1 : 1'b0;
  
  assign n1646 = cdvd_d_to_match == 8'b00010000;
  
  assign n1647 = n1646 ? 1'b1 : 1'b0;
  
  assign n1651 = cdvd_d_to_match == 8'b11110111;
  
  assign n1652 = n1651 ? 1'b1 : 1'b0;
  
  assign n1656 = cdvd_d_to_match == 8'b11111010;
  
  assign n1657 = n1656 ? 1'b1 : 1'b0;
  
  assign n1661 = cdvd_d_to_match == 8'b11111111;
  
  assign n1662 = n1661 ? 1'b1 : 1'b0;
  
  assign n1665 = cdvd_pmatch_state_01000c0a + 2'b01;
  
  assign n1667 = cdvd_pmatch_state_01000c0a == 2'b00;
  
  assign n1669 = cdvd_pmatch_state_01000c0a == 2'b01;
  
  assign n1671 = cdvd_pmatch_state_01000c0a == 2'b10;
  
  assign n1673 = cdvd_pmatch_state_01000c0a == 2'b11;
  
  assign n1675 = {n1673, n1671, n1669, n1667};
   always @*
    case (n1675)
      4'b1000: n1676 = cdvd_pmatch_d_is_0a;
      4'b0100: n1676 = cdvd_pmatch_d_is_0c;
      4'b0010: n1676 = cdvd_pmatch_d_is_00;
      4'b0001: n1676 = cdvd_pmatch_d_is_01;
      default: n1676 = 1'b0;
    endcase
  
  assign n1679 = ~ cdvd_reset_n;
  
  assign n1682 = cdvd_pmatch_state_01000c0a == 2'b11;
  
  assign n1685 = n1682 ? 1'b1 : 1'b0;
  
  assign n1687 = cdvd_pmatch_match_mux_out_01000c0a ? n1685 : 1'b0;
  
  assign n1689 = cdvd_pmatch_match_mux_out_01000c0a ? cdvd_pmatch_state_01000c0a_plus_1 : 2'b00;
  
  assign n1691 = cdvd_cs_rise ? n1687 : 1'b0;
  
  assign n1703 = cdvd_pmatch_state_0a01e00c + 2'b01;
  
  assign n1705 = cdvd_pmatch_state_0a01e00c == 2'b00;
  
  assign n1707 = cdvd_pmatch_state_0a01e00c == 2'b01;
  
  assign n1709 = cdvd_pmatch_state_0a01e00c == 2'b10;
  
  assign n1711 = cdvd_pmatch_state_0a01e00c == 2'b11;
  
  assign n1713 = {n1711, n1709, n1707, n1705};
   always @*
    case (n1713)
      4'b1000: n1714 = cdvd_pmatch_d_is_0c;
      4'b0100: n1714 = cdvd_pmatch_d_is_e0;
      4'b0010: n1714 = cdvd_pmatch_d_is_01;
      4'b0001: n1714 = cdvd_pmatch_d_is_0a;
      default: n1714 = 1'b0;
    endcase
  
  assign n1717 = ~ cdvd_reset_n;
  
  assign n1720 = cdvd_pmatch_state_0a01e00c == 2'b11;
  
  assign n1723 = n1720 ? 1'b1 : 1'b0;
  
  assign n1725 = cdvd_pmatch_match_mux_out_0a01e00c ? n1723 : 1'b0;
  
  assign n1727 = cdvd_pmatch_match_mux_out_0a01e00c ? cdvd_pmatch_state_0a01e00c_plus_1 : 2'b00;
  
  assign n1729 = cdvd_cs_rise ? n1725 : 1'b0;
  
  assign n1741 = cdvd_pmatch_state_034401 + 2'b01;
  
  assign n1743 = cdvd_pmatch_state_034401 == 2'b00;
  
  assign n1745 = cdvd_pmatch_state_034401 == 2'b01;
  
  assign n1747 = cdvd_pmatch_state_034401 == 2'b10;
  
  assign n1749 = {n1747, n1745, n1743};
   always @*
    case (n1749)
      3'b100: n1750 = cdvd_pmatch_d_is_01;
      3'b010: n1750 = cdvd_pmatch_d_is_44;
      3'b001: n1750 = cdvd_pmatch_d_is_03;
      default: n1750 = 1'b0;
    endcase
  
  assign n1753 = ~ cdvd_reset_n;
  
  assign n1756 = cdvd_pmatch_state_034401 == 2'b10;
  
  assign n1759 = n1756 ? 1'b1 : 1'b0;
  
  assign n1761 = n1756 ? 2'b00 : cdvd_pmatch_state_034401_plus_1;
  
  assign n1763 = cdvd_pmatch_match_mux_out_034401 ? n1759 : 1'b0;
  
  assign n1765 = cdvd_pmatch_match_mux_out_034401 ? n1761 : 2'b00;
  
  assign n1767 = cdvd_cs_rise ? n1763 : 1'b0;
  
  assign n1779 = cdvd_pmatch_state_00c2 == 1'b0;
  
  assign n1781 = cdvd_pmatch_state_00c2 == 1'b1;
  
  assign n1783 = {n1781, n1779};
   always @*
    case (n1783)
      2'b10: n1784 = cdvd_pmatch_d_is_c2;
      2'b01: n1784 = cdvd_pmatch_d_is_00;
      default: n1784 = 1'b0;
    endcase
  
  assign n1787 = ~ cdvd_reset_n;
  
  assign n1791 = cdvd_pmatch_state_00c2 ? 1'b1 : 1'b0;
  
  assign n1792 = ~ cdvd_pmatch_state_00c2;
  
  assign n1794 = cdvd_pmatch_match_mux_out_00c2 ? n1791 : 1'b0;
  
  assign n1796 = cdvd_pmatch_match_mux_out_00c2 ? n1792 : 1'b0;
  
  assign n1798 = cdvd_cs_rise ? n1794 : 1'b0;
  
  assign n1810 = cdvd_pmatch_state_4100 == 1'b0;
  
  assign n1812 = cdvd_pmatch_state_4100 == 1'b1;
  
  assign n1814 = {n1812, n1810};
   always @*
    case (n1814)
      2'b10: n1815 = cdvd_pmatch_d_is_00;
      2'b01: n1815 = cdvd_pmatch_d_is_41or61;
      default: n1815 = 1'b0;
    endcase
  
  assign n1818 = ~ cdvd_reset_n;
  
  assign n1822 = cdvd_pmatch_state_4100 ? 1'b1 : 1'b0;
  
  assign n1823 = ~ cdvd_pmatch_state_4100;
  
  assign n1825 = cdvd_pmatch_match_mux_out_4100 ? n1822 : 1'b0;
  
  assign n1827 = cdvd_pmatch_match_mux_out_4100 ? n1823 : 1'b0;
  
  assign n1829 = cdvd_cs_rise ? n1825 : 1'b0;
  
  assign n1841 = cdvd_pmatch_state_10f7 == 1'b0;
  
  assign n1842 = cdvd_pmatch_d_is_f7 | cdvd_pmatch_d_is_03;
  
  assign n1844 = cdvd_pmatch_state_10f7 == 1'b1;
  
  assign n1846 = {n1844, n1841};
   always @*
    case (n1846)
      2'b10: n1847 = n1842;
      2'b01: n1847 = cdvd_pmatch_d_is_10;
      default: n1847 = 1'b0;
    endcase
  
  assign n1850 = ~ cdvd_reset_n;
  
  assign n1854 = cdvd_pmatch_state_10f7 ? 1'b1 : 1'b0;
  
  assign n1855 = ~ cdvd_pmatch_state_10f7;
  
  assign n1857 = cdvd_pmatch_match_mux_out_10f7 ? n1854 : 1'b0;
  
  assign n1859 = cdvd_pmatch_match_mux_out_10f7 ? n1855 : 1'b0;
  
  assign n1861 = cdvd_cs_rise ? n1857 : 1'b0;
  
  assign n1873 = cdvd_pmatch_state_faffff + 2'b01;
  
  assign n1875 = cdvd_pmatch_state_faffff == 2'b00;
  
  assign n1877 = cdvd_pmatch_state_faffff == 2'b01;
  
  assign n1879 = cdvd_pmatch_state_faffff == 2'b10;
  
  assign n1881 = {n1879, n1877, n1875};
   always @*
    case (n1881)
      3'b100: n1882 = cdvd_pmatch_d_is_ff;
      3'b010: n1882 = cdvd_pmatch_d_is_ff;
      3'b001: n1882 = cdvd_pmatch_d_is_fa;
      default: n1882 = 1'b0;
    endcase
  
  assign n1885 = ~ cdvd_reset_n;
  
  assign n1888 = cdvd_pmatch_state_faffff == 2'b10;
  
  assign n1891 = n1888 ? 1'b1 : 1'b0;
  
  assign n1893 = n1888 ? 2'b00 : cdvd_pmatch_state_faffff_plus_1;
  
  assign n1895 = cdvd_pmatch_match_mux_out_faffff ? n1891 : 1'b0;
  
  assign n1897 = cdvd_pmatch_match_mux_out_faffff ? n1893 : 2'b00;
  
  assign n1899 = cdvd_cs_rise ? n1895 : 1'b0;
  
  assign n1914 = ~ reset_n;
  
  assign n1917 = mode == 2'b01;
  
  assign n1919 = mode == 2'b11;
  
  assign n1920 = {n1919, n1917};
   always @*
    case (n1920)
      2'b10: n1924 = 3'b001;
      2'b01: n1924 = 3'b001;
      default: n1924 = 3'b111;
    endcase
  
  assign n1925 = cdvd_sm_go ? n1924 : psxauth_state;
  
  assign n1927 = psxauth_state == 3'b000;
  
  assign n1929 = psxauth_state == 3'b001;
  
  assign n1931 = psxboot_trip ? 3'b110 : psxauth_state;
  
  assign n1933 = psxboot_trip ? 12'b100100000000 : scex_carrier_max;
  
  assign n1936 = psxboot_trip ? 1'b1 : 1'b0;
  
  assign n1938 = psxauth_state == 3'b010;
  
  assign n1940 = eject_n_sync ? 3'b100 : psxauth_state;
  
  assign n1942 = psxauth_state == 3'b011;
  
  assign n1943 = ~ eject_n_sync;
  
  assign n1945 = n1943 ? 3'b101 : psxauth_state;
  
  assign n1947 = psxauth_state == 3'b100;
  
  assign n1949 = eject_n_sync ? 3'b110 : psxauth_state;
  
  assign n1952 = eject_n_sync ? 8'b00100000 : 8'b00000000;
  
  assign n1955 = eject_n_sync ? 1'b1 : 1'b0;
  
  assign n1957 = psxauth_state == 3'b101;
  
  assign n1958 = ~ eject_n_sync;
  
  assign n1960 = n1958 ? 3'b011 : psxauth_state;
  
  assign n1962 = psxauth_state == 3'b110;
  
  assign n1964 = psxauth_state == 3'b111;
  
  assign n1965 = {n1964, n1962, n1957, n1947, n1942, n1938, n1929, n1927};
   always @*
    case (n1965)
      8'b10000000: n1969 = 3'b111;
      8'b01000000: n1969 = n1960;
      8'b00100000: n1969 = n1949;
      8'b00010000: n1969 = n1945;
      8'b00001000: n1969 = n1940;
      8'b00000100: n1969 = n1931;
      8'b00000010: n1969 = 3'b010;
      8'b00000001: n1969 = n1925;
      default: n1969 = 3'b0;
    endcase
   always @*
    case (n1965)
      8'b10000000: n1972 = scex_carrier_max;
      8'b01000000: n1972 = scex_carrier_max;
      8'b00100000: n1972 = scex_carrier_max;
      8'b00010000: n1972 = scex_carrier_max;
      8'b00001000: n1972 = scex_carrier_max;
      8'b00000100: n1972 = n1933;
      8'b00000010: n1972 = 12'b100110100100;
      8'b00000001: n1972 = scex_carrier_max;
      default: n1972 = 12'b0;
    endcase
   always @*
    case (n1965)
      8'b10000000: n1976 = 8'b00000000;
      8'b01000000: n1976 = 8'b00000000;
      8'b00100000: n1976 = n1952;
      8'b00010000: n1976 = 8'b00000000;
      8'b00001000: n1976 = 8'b00000000;
      8'b00000100: n1976 = 8'b00000000;
      8'b00000010: n1976 = 8'b11111111;
      8'b00000001: n1976 = 8'b00000000;
      default: n1976 = 8'b0;
    endcase
   always @*
    case (n1965)
      8'b10000000: n1981 = 1'b0;
      8'b01000000: n1981 = 1'b0;
      8'b00100000: n1981 = n1955;
      8'b00010000: n1981 = 1'b0;
      8'b00001000: n1981 = 1'b0;
      8'b00000100: n1981 = n1936;
      8'b00000010: n1981 = 1'b1;
      8'b00000001: n1981 = 1'b0;
      default: n1981 = 1'b0;
    endcase
  
  assign n1984 = reset_trip_1 ? 3'b000 : n1969;
  
  assign n2002 = ~ reset_n;
  
  assign n2004 = scex_carrier & scex_bit;
  
  assign n2005 = $unsigned(scex_carrier_counter) >= $unsigned(scex_carrier_max);
  
  assign n2006 = ~ scex_carrier;
  
  assign n2008 = sub_bit_count == 8'b00011100;
  
  assign n2009 = {2'b0, scex_counter};  // uext
  
  assign n2011 = n2009 == 8'b00111101;
  
  assign n2012 = scex_strings_left[7]; // extract
  
  assign n2013 = ~ n2012;
  
  assign n2015 = scex_strings_left - 8'b00000001;
  
  assign n2018 = scex_strings_left == 8'b00000000;
  
  assign n2022 = scex_counter + 6'b000001;
  
  assign n2024 = n2011 ? 6'b000000 : n2022;
  
  assign n2025 = n2013 & n2011;
  
  assign n2027 = n2018 & n2011;
  
  assign n2030 = sub_bit_count + 8'b00000001;
  
  assign n2032 = n2008 ? 8'b00000000 : n2030;
  
  assign n2034 = n2025 & n2008;
  
  assign n2036 = n2027 & n2008;
  
  assign n2039 = n2008 & scex_carrier;
  
  assign n2041 = n2034 & scex_carrier;
  
  assign n2043 = n2036 & scex_carrier;
  
  assign n2046 = scex_carrier_counter + 12'b000000000001;
  
  assign n2048 = n2005 ? 12'b000000000000 : n2046;
  
  assign n2049 = n2005 ? n2006 : scex_carrier;
  
  assign n2050 = scex_carrier & n2005;
  
  assign n2051 = n2050 ? n2032 : sub_bit_count;
  
  assign n2052 = n2039 & n2005;
  
  assign n2053 = n2052 ? n2024 : scex_counter;
  
  assign n2054 = n2041 & n2005;
  
  assign n2055 = n2054 ? n2015 : scex_strings_left;
  
  assign n2056 = n2043 & n2005;
  
  assign n2057 = n2056 ? 1'b0 : scex_running;
  
  assign n2058 = scex_go ? scex_gen_count : n2055;
  
  assign n2060 = scex_go ? scex_gen_count : 8'b00000000;
  
  assign n2063 = scex_go ? 1'b1 : 1'b0;
  
  assign n2065 = scex_running ? n2048 : 12'b000000000000;
  
  assign n2067 = scex_running ? n2049 : 1'b0;
  
  assign n2069 = scex_running ? n2051 : 8'b00000000;
  
  assign n2071 = scex_running ? n2053 : 6'b000000;
  
  assign n2072 = scex_running ? n2058 : n2060;
  
  assign n2073 = scex_running ? n2057 : n2063;
  
  assign n2075 = reset_trip_1 ? 1'b0 : n2073;
  
  assign n2077 = scex_counter == 6'b000000;
  
  assign n2079 = scex_counter == 6'b000001;
  
  assign n2081 = scex_counter == 6'b000010;
  
  assign n2083 = scex_counter == 6'b000011;
  
  assign n2085 = scex_counter == 6'b000100;
  
  assign n2087 = scex_counter == 6'b000101;
  
  assign n2089 = scex_counter == 6'b000110;
  
  assign n2091 = scex_counter == 6'b000111;
  
  assign n2093 = scex_counter == 6'b001000;
  
  assign n2095 = scex_counter == 6'b001001;
  
  assign n2097 = scex_counter == 6'b001010;
  
  assign n2099 = scex_counter == 6'b001011;
  
  assign n2101 = scex_counter == 6'b001100;
  
  assign n2103 = scex_counter == 6'b001101;
  
  assign n2105 = scex_counter == 6'b001110;
  
  assign n2107 = scex_counter == 6'b001111;
  
  assign n2109 = scex_counter == 6'b010000;
  
  assign n2111 = scex_counter == 6'b010001;
  
  assign n2113 = scex_counter == 6'b010010;
  
  assign n2115 = scex_counter == 6'b010011;
  
  assign n2117 = scex_counter == 6'b010100;
  
  assign n2119 = scex_counter == 6'b010101;
  
  assign n2121 = scex_counter == 6'b010110;
  
  assign n2123 = scex_counter == 6'b010111;
  
  assign n2125 = scex_counter == 6'b011000;
  
  assign n2127 = scex_counter == 6'b011001;
  
  assign n2129 = scex_counter == 6'b011010;
  
  assign n2131 = scex_counter == 6'b011011;
  
  assign n2133 = scex_counter == 6'b011100;
  
  assign n2135 = scex_counter == 6'b011101;
  
  assign n2137 = scex_counter == 6'b011110;
  
  assign n2139 = scex_counter == 6'b011111;
  
  assign n2141 = scex_counter == 6'b100000;
  
  assign n2143 = scex_counter == 6'b100001;
  
  assign n2145 = scex_counter == 6'b100010;
  
  assign n2147 = scex_counter == 6'b100011;
  
  assign n2149 = scex_counter == 6'b100100;
  
  assign n2151 = scex_counter == 6'b100101;
  
  assign n2153 = scex_counter == 6'b100110;
  
  assign n2155 = scex_counter == 6'b100111;
  
  assign n2157 = scex_counter == 6'b101000;
  
  assign n2159 = scex_counter == 6'b101001;
  
  assign n2161 = scex_counter == 6'b101010;
  
  assign n2163 = scex_counter == 6'b101011;
  
  assign n2165 = scex_counter == 6'b101100;
  
  assign n2167 = scex_counter == 6'b101101;
  
  assign n2169 = scex_counter == 6'b101110;
  
  assign n2171 = scex_counter == 6'b101111;
  
  assign n2173 = scex_counter == 6'b110000;
  
  assign n2175 = scex_counter == 6'b110001;
  
  assign n2177 = scex_counter == 6'b110010;
  
  assign n2179 = scex_counter == 6'b110011;
  
  assign n2181 = scex_counter == 6'b110100;
  
  assign n2183 = scex_counter == 6'b110101;
  
  assign n2185 = region == 2'b00;
  
  assign n2187 = region == 2'b01;
  
  assign n2188 = {n2187, n2185};
   always @*
    case (n2188)
      2'b10: n2192 = 1'b1;
      2'b01: n2192 = 1'b1;
      default: n2192 = 1'b0;
    endcase
  
  assign n2194 = scex_counter == 6'b110110;
  
  assign n2196 = region == 2'b00;
   always @*
    case (n2196)
      1'b1: n2199 = 1'b0;
      default: n2199 = 1'b1;
    endcase
  
  assign n2201 = scex_counter == 6'b110111;
  
  assign n2203 = scex_counter == 6'b111000;
  
  assign n2205 = scex_counter == 6'b111001;
  
  assign n2207 = scex_counter == 6'b111010;
  
  assign n2209 = scex_counter == 6'b111011;
  
  assign n2211 = scex_counter == 6'b111100;
  
  assign n2213 = scex_counter == 6'b111101;
  
  assign n2214 = {n2213, n2211, n2209, n2207, n2205, n2203, n2201, n2194, n2183, n2181, n2179, n2177, n2175, n2173, n2171, n2169, n2167, n2165, n2163, n2161, n2159, n2157, n2155, n2153, n2151, n2149, n2147, n2145, n2143, n2141, n2139, n2137, n2135, n2133, n2131, n2129, n2127, n2125, n2123, n2121, n2119, n2117, n2115, n2113, n2111, n2109, n2107, n2105, n2103, n2101, n2099, n2097, n2095, n2093, n2091, n2089, n2087, n2085, n2083, n2081, n2079, n2077};
   always @*
    case (n2214)
      62'b10000000000000000000000000000000000000000000000000000000000000: n2276 = 1'b0;
      62'b01000000000000000000000000000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00100000000000000000000000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00010000000000000000000000000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00001000000000000000000000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000100000000000000000000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000010000000000000000000000000000000000000000000000000000000: n2276 = n2199;
      62'b00000001000000000000000000000000000000000000000000000000000000: n2276 = n2192;
      62'b00000000100000000000000000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000010000000000000000000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000001000000000000000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000100000000000000000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000010000000000000000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000001000000000000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000100000000000000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000010000000000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000001000000000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000100000000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000010000000000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000001000000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000100000000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000010000000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000001000000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000100000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000010000000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000001000000000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000100000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000000010000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000000001000000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000000000100000000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000000000010000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000001000000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000100000000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000000000000010000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000001000000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000100000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000000000000000010000000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000001000000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000000000000000000100000000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000010000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000000000000000000001000000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000000000000000000000100000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000010000000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000001000000000000000000: n2276 = 1'b1;
      62'b00000000000000000000000000000000000000000000100000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000010000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000001000000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000100000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000010000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000001000000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000100000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000010000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000001000000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000100000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000010000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000001000000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000100000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000010000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000001000: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000000100: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000000010: n2276 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000000001: n2276 = 1'b0;
      default: n2276 = 1'b0;
    endcase
  
  assign n2304 = ~ reset_n;
  
  assign n2307 = bios_d_last == 8'b11111010;
  
  assign n2310 = n2307 ? 5'b00001 : 5'b00000;
  
  assign n2311 = bs_rise ? n2310 : sync_state;
  
  assign n2313 = sync_state == 5'b00000;
  
  assign n2315 = bios_d_last == 8'b11111111;
  
  assign n2318 = n2315 ? 5'b00010 : 5'b00000;
  
  assign n2319 = bs_rise ? n2318 : sync_state;
  
  assign n2321 = sync_state == 5'b00001;
  
  assign n2323 = bios_d_last == 8'b01100110;
  
  assign n2326 = n2323 ? 5'b00011 : 5'b00000;
  
  assign n2327 = bs_rise ? n2326 : sync_state;
  
  assign n2329 = sync_state == 5'b00010;
  
  assign n2331 = bios_d_last == 8'b00010100;
  
  assign n2334 = n2331 ? 5'b00100 : 5'b00000;
  
  assign n2335 = bs_rise ? n2334 : sync_state;
  
  assign n2337 = sync_state == 5'b00011;
  
  assign n2339 = bios_d_last == 8'b00000001;
  
  assign n2342 = n2339 ? 5'b00101 : 5'b00000;
  
  assign n2343 = bs_rise ? n2342 : sync_state;
  
  assign n2345 = sync_state == 5'b00100;
  
  assign n2347 = bios_d_last == 8'b00000000;
  
  assign n2350 = n2347 ? 5'b00110 : 5'b00000;
  
  assign n2351 = bs_rise ? n2350 : sync_state;
  
  assign n2353 = sync_state == 5'b00101;
  
  assign n2355 = bios_d_last == 8'b10000100;
  
  assign n2358 = n2355 ? 5'b00111 : 5'b00000;
  
  assign n2359 = bs_rise ? n2358 : sync_state;
  
  assign n2361 = sync_state == 5'b00110;
  
  assign n2363 = bios_d_last == 8'b00100100;
  
  assign n2366 = n2363 ? 5'b01000 : 5'b00000;
  
  assign n2367 = bs_rise ? n2366 : sync_state;
  
  assign n2369 = sync_state == 5'b00111;
  
  assign n2371 = bios_d_last == 8'b00001000;
  
  assign n2374 = n2371 ? 5'b01001 : 5'b00000;
  
  assign n2375 = bs_rise ? n2374 : sync_state;
  
  assign n2377 = sync_state == 5'b01000;
  
  assign n2379 = bios_d_last == 8'b00000000;
  
  assign n2382 = n2379 ? 5'b01010 : 5'b00000;
  
  assign n2383 = bs_rise ? n2382 : sync_state;
  
  assign n2385 = sync_state == 5'b01001;
  
  assign n2387 = bios_d_last == 8'b11100000;
  
  assign n2390 = n2387 ? 5'b01011 : 5'b00000;
  
  assign n2391 = bs_rise ? n2390 : sync_state;
  
  assign n2393 = sync_state == 5'b01010;
  
  assign n2395 = bios_d_last == 8'b00000011;
  
  assign n2398 = n2395 ? 5'b01100 : 5'b00000;
  
  assign n2399 = bs_rise ? n2398 : sync_state;
  
  assign n2401 = sync_state == 5'b01011;
  
  assign n2403 = bios_d_last == 8'b00101101;
  
  assign n2406 = n2403 ? 5'b01101 : 5'b00000;
  
  assign n2407 = bs_rise ? n2406 : sync_state;
  
  assign n2409 = sync_state == 5'b01100;
  
  assign n2411 = bios_d_last == 8'b00010000;
  
  assign n2414 = n2411 ? 5'b01110 : 5'b00000;
  
  assign n2415 = bs_rise ? n2414 : sync_state;
  
  assign n2417 = sync_state == 5'b01101;
  
  assign n2419 = bios_d_last == 8'b00000000;
  
  assign n2422 = n2419 ? 5'b01111 : 5'b00000;
  
  assign n2423 = bs_rise ? n2422 : sync_state;
  
  assign n2425 = sync_state == 5'b01110;
  
  assign n2427 = bios_d_last == 8'b00000000;
  
  assign n2430 = n2427 ? 5'b10000 : 5'b00000;
  
  assign n2431 = bs_rise ? n2430 : sync_state;
  
  assign n2433 = sync_state == 5'b01111;
  
  assign n2435 = sync_state == 5'b10000;
  
  assign n2436 = {n2435, n2433, n2425, n2417, n2409, n2401, n2393, n2385, n2377, n2369, n2361, n2353, n2345, n2337, n2329, n2321, n2313};
   always @*
    case (n2436)
      17'b10000000000000000: n2439 = 5'b00000;
      17'b01000000000000000: n2439 = n2431;
      17'b00100000000000000: n2439 = n2423;
      17'b00010000000000000: n2439 = n2415;
      17'b00001000000000000: n2439 = n2407;
      17'b00000100000000000: n2439 = n2399;
      17'b00000010000000000: n2439 = n2391;
      17'b00000001000000000: n2439 = n2383;
      17'b00000000100000000: n2439 = n2375;
      17'b00000000010000000: n2439 = n2367;
      17'b00000000001000000: n2439 = n2359;
      17'b00000000000100000: n2439 = n2351;
      17'b00000000000010000: n2439 = n2343;
      17'b00000000000001000: n2439 = n2335;
      17'b00000000000000100: n2439 = n2327;
      17'b00000000000000010: n2439 = n2319;
      17'b00000000000000001: n2439 = n2311;
      default: n2439 = 5'b00000;
    endcase
   always @*
    case (n2436)
      17'b10000000000000000: n2442 = 1'b1;
      17'b01000000000000000: n2442 = 1'b0;
      17'b00100000000000000: n2442 = 1'b0;
      17'b00010000000000000: n2442 = 1'b0;
      17'b00001000000000000: n2442 = 1'b0;
      17'b00000100000000000: n2442 = 1'b0;
      17'b00000010000000000: n2442 = 1'b0;
      17'b00000001000000000: n2442 = 1'b0;
      17'b00000000100000000: n2442 = 1'b0;
      17'b00000000010000000: n2442 = 1'b0;
      17'b00000000001000000: n2442 = 1'b0;
      17'b00000000000100000: n2442 = 1'b0;
      17'b00000000000010000: n2442 = 1'b0;
      17'b00000000000001000: n2442 = 1'b0;
      17'b00000000000000100: n2442 = 1'b0;
      17'b00000000000000010: n2442 = 1'b0;
      17'b00000000000000001: n2442 = 1'b0;
      default: n2442 = 1'b0;
    endcase
  
  assign n2453 = ~ reset_n;
  
  assign n2456 = reset_counter != 4'b1111;
  
  assign n2458 = reset_counter + 4'b0001;
  
  assign n2460 = n2456 & reset_trip_1;
  
  assign n2461 = n2460 ? n2458 : reset_counter;
  
  assign n2463 = reset_counter_clr ? 4'b0000 : n2461;
  
  assign n2465 = bios_d_last == 8'b00101011;
  
  assign n2468 = n2465 ? 5'b00001 : 5'b00000;
  
  assign n2469 = bs_rise ? n2468 : reset_state_1;
  
  assign n2471 = reset_state_1 == 5'b00000;
  
  assign n2473 = bios_d_last == 8'b00000000;
  
  assign n2476 = n2473 ? 5'b00010 : 5'b00000;
  
  assign n2477 = bs_rise ? n2476 : reset_state_1;
  
  assign n2479 = reset_state_1 == 5'b00001;
  
  assign n2481 = bios_d_last == 8'b01000000;
  
  assign n2484 = n2481 ? 5'b00011 : 5'b00000;
  
  assign n2485 = bs_rise ? n2484 : reset_state_1;
  
  assign n2487 = reset_state_1 == 5'b00010;
  
  assign n2489 = bios_d_last == 8'b00000100;
  
  assign n2492 = n2489 ? 5'b00100 : 5'b00000;
  
  assign n2493 = bs_rise ? n2492 : reset_state_1;
  
  assign n2495 = reset_state_1 == 5'b00011;
  
  assign n2497 = bios_d_last == 8'b10100000;
  
  assign n2500 = n2497 ? 5'b00101 : 5'b00000;
  
  assign n2501 = bs_rise ? n2500 : reset_state_1;
  
  assign n2503 = reset_state_1 == 5'b00100;
  
  assign n2505 = bios_d_last == 8'b11111111;
  
  assign n2508 = n2505 ? 5'b00110 : 5'b00000;
  
  assign n2509 = bs_rise ? n2508 : reset_state_1;
  
  assign n2511 = reset_state_1 == 5'b00101;
  
  assign n2513 = bios_d_last == 8'b10111101;
  
  assign n2516 = n2513 ? 5'b00111 : 5'b00000;
  
  assign n2517 = bs_rise ? n2516 : reset_state_1;
  
  assign n2519 = reset_state_1 == 5'b00110;
  
  assign n2521 = bios_d_last == 8'b00100111;
  
  assign n2524 = n2521 ? 5'b10000 : 5'b00000;
  
  assign n2525 = bs_rise ? n2524 : reset_state_1;
  
  assign n2527 = reset_state_1 == 5'b00111;
  
  assign n2529 = reset_state_1 == 5'b10000;
  
  assign n2530 = {n2529, n2527, n2519, n2511, n2503, n2495, n2487, n2479, n2471};
   always @*
    case (n2530)
      9'b100000000: n2533 = 5'b00000;
      9'b010000000: n2533 = n2525;
      9'b001000000: n2533 = n2517;
      9'b000100000: n2533 = n2509;
      9'b000010000: n2533 = n2501;
      9'b000001000: n2533 = n2493;
      9'b000000100: n2533 = n2485;
      9'b000000010: n2533 = n2477;
      9'b000000001: n2533 = n2469;
      default: n2533 = 5'b00000;
    endcase
   always @*
    case (n2530)
      9'b100000000: n2536 = 1'b1;
      9'b010000000: n2536 = 1'b0;
      9'b001000000: n2536 = 1'b0;
      9'b000100000: n2536 = 1'b0;
      9'b000010000: n2536 = 1'b0;
      9'b000001000: n2536 = 1'b0;
      9'b000000100: n2536 = 1'b0;
      9'b000000010: n2536 = 1'b0;
      9'b000000001: n2536 = 1'b0;
      default: n2536 = 1'b0;
    endcase
  
  assign n2550 = ~ reset_n;
  
  assign n2553 = bios_d_last == 8'b00111000;
  
  assign n2556 = n2553 ? 4'b0001 : 4'b0000;
  
  assign n2557 = bs_rise ? n2556 : psxboot_state;
  
  assign n2559 = psxboot_state == 4'b0000;
  
  assign n2561 = bios_d_last == 8'b00000000;
  
  assign n2564 = n2561 ? 4'b0010 : 4'b0000;
  
  assign n2565 = bs_rise ? n2564 : psxboot_state;
  
  assign n2567 = psxboot_state == 4'b0001;
  
  assign n2569 = bios_d_last == 8'b10010000;
  
  assign n2572 = n2569 ? 4'b0011 : 4'b0000;
  
  assign n2573 = bs_rise ? n2572 : psxboot_state;
  
  assign n2575 = psxboot_state == 4'b0010;
  
  assign n2577 = bios_d_last == 8'b10101100;
  
  assign n2580 = n2577 ? 4'b0100 : 4'b0000;
  
  assign n2581 = bs_rise ? n2580 : psxboot_state;
  
  assign n2583 = psxboot_state == 4'b0011;
  
  assign n2585 = bios_d_last == 8'b00011100;
  
  assign n2588 = n2585 ? 4'b0101 : 4'b0000;
  
  assign n2589 = bs_rise ? n2588 : psxboot_state;
  
  assign n2591 = psxboot_state == 4'b0100;
  
  assign n2593 = bios_d_last == 8'b00000000;
  
  assign n2596 = n2593 ? 4'b0110 : 4'b0000;
  
  assign n2597 = bs_rise ? n2596 : psxboot_state;
  
  assign n2599 = psxboot_state == 4'b0101;
  
  assign n2601 = bios_d_last == 8'b10001000;
  
  assign n2604 = n2601 ? 4'b0111 : 4'b0000;
  
  assign n2605 = bs_rise ? n2604 : psxboot_state;
  
  assign n2607 = psxboot_state == 4'b0110;
  
  assign n2609 = bios_d_last == 8'b10001100;
  
  assign n2612 = n2609 ? 4'b1000 : 4'b0000;
  
  assign n2613 = bs_rise ? n2612 : psxboot_state;
  
  assign n2615 = psxboot_state == 4'b0111;
  
  assign n2617 = psxboot_state == 4'b1000;
  
  assign n2618 = {n2617, n2615, n2607, n2599, n2591, n2583, n2575, n2567, n2559};
   always @*
    case (n2618)
      9'b100000000: n2621 = 4'b0000;
      9'b010000000: n2621 = n2613;
      9'b001000000: n2621 = n2605;
      9'b000100000: n2621 = n2597;
      9'b000010000: n2621 = n2589;
      9'b000001000: n2621 = n2581;
      9'b000000100: n2621 = n2573;
      9'b000000010: n2621 = n2565;
      9'b000000001: n2621 = n2557;
      default: n2621 = 4'b0;
    endcase
   always @*
    case (n2618)
      9'b100000000: n2625 = 1'b1;
      9'b010000000: n2625 = 1'b0;
      9'b001000000: n2625 = 1'b0;
      9'b000100000: n2625 = 1'b0;
      9'b000010000: n2625 = 1'b0;
      9'b000001000: n2625 = 1'b0;
      9'b000000100: n2625 = 1'b0;
      9'b000000010: n2625 = 1'b0;
      9'b000000001: n2625 = 1'b0;
      default: n2625 = 1'b0;
    endcase
  
  assign n2634 = ~ doe;
  
  assign n2635 = ~ cdvd_doe;
  
  assign n2637 = n420 ? dout : 8'bz;
  
  assign n2638 = cdvd_doe ? cdvd_dout : 8'bz;
  
  assign n2639 = scex_running ? scex_out : 1'bz;
  
  assign n2640 = reg_iface_owns_flash ? n897 : 8'bz;
  
  assign n2641 = {region, sync_trip, reset_counter, reset_counter_clr, reset_trip_1, n2635, n2634};
   always @(posedge clk or posedge n905)
    if (n905)
      n2642 <= 1'b1;
    else
      n2642 <= n908;
   always @(posedge clk or posedge n905)
    if (n905)
      n2643 <= 1'b1;
    else
      n2643 <= n910;
   always @(posedge clk or posedge n905)
    if (n905)
      n2644 <= 1'b1;
    else
      n2644 <= n912;
   always @(posedge clk or posedge n43)
    if (n43)
      n2645 <= 2'b00;
    else
      n2645 <= n281;
   always @(posedge clk or posedge n43)
    if (n43)
      n2646 <= 2'b00;
    else
      n2646 <= n283;
   always @(posedge clk or posedge n43)
    if (n43)
      n2647 <= 1'b0;
    else
      n2647 <= n287;
   always @(posedge clk or posedge n43)
    if (n43)
      n2648 <= 16'b0000000000000000;
    else
      n2648 <= n334;
   always @(posedge clk or posedge n43)
    if (n43)
      n2649 <= 1'b0;
    else
      n2649 <= eject;
   always @(posedge clk or posedge n43)
    if (n43)
      n2650 <= 8'b00000000;
    else
      n2650 <= bios_d_last;
   always @(posedge clk or posedge n43)
    if (n43)
      n2651 <= 8'b00000000;
    else
      n2651 <= bios_d_sync;
   always @(posedge clk or posedge n43)
    if (n43)
      n2652 <= 8'b00000000;
    else
      n2652 <= bios_d;
   always @(posedge clk or posedge n43)
    if (n43)
      n2653 <= 1'b0;
    else
      n2653 <= bios_ce_n_fall;
   always @(posedge clk or posedge n43)
    if (n43)
      n2654 <= 1'b1;
    else
      n2654 <= bios_oe_n_sync;
   always @(posedge clk or posedge n43)
    if (n43)
      n2655 <= 1'b1;
    else
      n2655 <= bios_oe_n;
   always @(posedge clk or posedge n43)
    if (n43)
      n2656 <= 1'b1;
    else
      n2656 <= bios_ce_n_sync;
   always @(posedge clk or posedge n43)
    if (n43)
      n2657 <= 1'b1;
    else
      n2657 <= bios_ce_n;
   always @(posedge clk or posedge n43)
    if (n43)
      n2658 <= 5'b11101;
    else
      n2658 <= n329;
   always @(posedge clk or posedge n43)
    if (n43)
      n2659 <= 8'b00000000;
    else
      n2659 <= n297;
   always @(posedge clk or posedge n43)
    if (n43)
      n2660 <= 1'b0;
    else
      n2660 <= n307;
   always @(posedge clk or posedge n43)
    if (n43)
      n2661 <= 8'b00000000;
    else
      n2661 <= n311;
   always @(posedge clk or posedge n43)
    if (n43)
      n2662 <= 8'b00000000;
    else
      n2662 <= n312;
   always @(posedge clk or posedge n43)
    if (n43)
      n2663 <= 16'b0000000000000000;
    else
      n2663 <= n314;
   always @(posedge clk or posedge n43)
    if (n43)
      n2664 <= 1'b0;
    else
      n2664 <= n316;
   always @(posedge clk or posedge n2304)
    if (n2304)
      n2665 <= 5'b00000;
    else
      n2665 <= n2439;
   always @(posedge clk or posedge n2453)
    if (n2453)
      n2666 <= 5'b00000;
    else
      n2666 <= n2533;
   always @(posedge clk or posedge n2304)
    if (n2304)
      n2667 <= 1'b0;
    else
      n2667 <= n2442;
   always @(posedge clk or posedge n2453)
    if (n2453)
      n2668 <= 1'b0;
    else
      n2668 <= n2536;
   always @(posedge clk or posedge n2453)
    if (n2453)
      n2669 <= 4'b0000;
    else
      n2669 <= n2463;
   always @(posedge clk or posedge n43)
    if (n43)
      n2670 <= 1'b0;
    else
      n2670 <= n318;
   always @(posedge clk or posedge n2550)
    if (n2550)
      n2671 <= 4'b0000;
    else
      n2671 <= n2621;
   always @(posedge clk or posedge n2550)
    if (n2550)
      n2672 <= 1'b0;
    else
      n2672 <= n2625;
   always @(posedge clk or posedge n425)
    if (n425)
      n2673 <= 17'b00000000000000000;
    else
      n2673 <= n468;
   always @(posedge clk or posedge n425)
    if (n425)
      n2674 <= 8'b00000000;
    else
      n2674 <= n470;
   always @(posedge clk or posedge n425)
    if (n425)
      n2675 <= 16'b0000000000000000;
    else
      n2675 <= n472;
   always @(posedge clk or posedge n43)
    if (n43)
      n2676 <= 1'b0;
    else
      n2676 <= n321;
   always @(posedge clk or posedge n43)
    if (n43)
      n2677 <= 8'b00000000;
    else
      n2677 <= n323;
   always @(posedge clk or posedge n43)
    if (n43)
      n2678 <= 8'b00000000;
    else
      n2678 <= n324;
   always @(posedge clk or posedge n43)
    if (n43)
      n2679 <= 1'b0;
    else
      n2679 <= n327;
   always @(posedge clk or posedge n507)
    if (n507)
      n2680 <= 8'b00000000;
    else
      n2680 <= n740;
   always @(posedge clk or posedge n507)
    if (n507)
      n2681 <= 8'b00000000;
    else
      n2681 <= n763;
   always @(posedge clk or posedge n425)
    if (n425)
      n2682 <= 8'b00000000;
    else
      n2682 <= n474;
   always @(posedge clk or posedge n507)
    if (n507)
      n2683 <= 1'b1;
    else
      n2683 <= n775;
   always @(posedge clk or posedge n507)
    if (n507)
      n2684 <= 1'b1;
    else
      n2684 <= n788;
   always @(posedge clk or posedge n507)
    if (n507)
      n2685 <= 1'b1;
    else
      n2685 <= n801;
   always @(posedge clk or posedge n507)
    if (n507)
      n2686 <= 17'b00000000000000000;
    else
      n2686 <= n821;
   always @(posedge clk or posedge n425)
    if (n425)
      n2687 <= 1'b0;
    else
      n2687 <= n476;
   always @(posedge clk or posedge n507)
    if (n507)
      n2688 <= 1'b0;
    else
      n2688 <= n851;
   always @(posedge clk or posedge n507)
    if (n507)
      n2689 <= 5'b00000;
    else
      n2689 <= n863;
   always @(posedge clk or posedge n1914)
    if (n1914)
      n2690 <= 3'b000;
    else
      n2690 <= n1984;
   always @(posedge clk or posedge n933)
    if (n933)
      n2691 <= 4'b1111;
    else
      n2691 <= n936;
   always @(posedge clk or posedge n943)
    if (n943)
      n2692 <= 8'b00000000;
    else
      n2692 <= cdvd_d;
   always @(posedge clk or posedge n943)
    if (n943)
      n2693 <= 8'b00000000;
    else
      n2693 <= cdvd_d_sync;
   always @(posedge clk or posedge n1717)
    if (n1717)
      n2694 <= 1'b0;
    else
      n2694 <= n1729;
   always @(posedge clk or posedge n1679)
    if (n1679)
      n2695 <= 1'b0;
    else
      n2695 <= n1691;
   always @(posedge clk or posedge n1753)
    if (n1753)
      n2696 <= 1'b0;
    else
      n2696 <= n1767;
   always @(posedge clk or posedge n1787)
    if (n1787)
      n2697 <= 1'b0;
    else
      n2697 <= n1798;
   always @(posedge clk or posedge n1818)
    if (n1818)
      n2698 <= 1'b0;
    else
      n2698 <= n1829;
   always @(posedge clk or posedge n1850)
    if (n1850)
      n2699 <= 1'b0;
    else
      n2699 <= n1861;
   always @(posedge clk or posedge n1885)
    if (n1885)
      n2700 <= 1'b0;
    else
      n2700 <= n1899;
   always @(posedge clk or posedge n1262)
    if (n1262)
      n2701 <= 1'b0;
    else
      n2701 <= n1266;
   always @(posedge clk or posedge n1262)
    if (n1262)
      n2702 <= 8'b00000000;
    else
      n2702 <= n1275;
   always @(posedge clk or posedge n2002)
    if (n2002)
      n2703 <= 12'b000000000000;
    else
      n2703 <= n2065;
   always @(posedge clk or posedge n1914)
    if (n1914)
      n2704 <= 12'b100110100100;
    else
      n2704 <= n1972;
   always @(posedge clk or posedge n2002)
    if (n2002)
      n2705 <= 1'b0;
    else
      n2705 <= n2067;
   always @(posedge clk or posedge n2002)
    if (n2002)
      n2706 <= 1'b0;
    else
      n2706 <= n2276;
   always @(posedge clk or posedge n2002)
    if (n2002)
      n2707 <= 1'b0;
    else
      n2707 <= n2004;
   always @(posedge clk or posedge n2002)
    if (n2002)
      n2708 <= 8'b00000000;
    else
      n2708 <= n2069;
   always @(posedge clk or posedge n2002)
    if (n2002)
      n2709 <= 6'b000000;
    else
      n2709 <= n2071;
   always @(posedge clk or posedge n2002)
    if (n2002)
      n2710 <= 8'b00000000;
    else
      n2710 <= n2072;
   always @(posedge clk or posedge n1914)
    if (n1914)
      n2711 <= 8'b00000000;
    else
      n2711 <= n1976;
   always @(posedge clk or posedge n2002)
    if (n2002)
      n2712 <= 1'b0;
    else
      n2712 <= n2075;
   always @(posedge clk or posedge n1914)
    if (n1914)
      n2713 <= 1'b0;
    else
      n2713 <= n1981;
   always @(posedge clk or posedge n507)
    if (n507)
      n2714 <= 3'b000;
    else
      n2714 <= n865;
   always @(posedge clk or posedge n967)
    if (n967)
      n2715 <= 4'b0000;
    else
      n2715 <= n1024;
   always @(posedge clk or posedge n1085)
    if (n1085)
      n2716 <= 4'b0000;
    else
      n2716 <= n1144;
   always @(posedge clk or posedge n1163)
    if (n1163)
      n2717 <= 4'b0000;
    else
      n2717 <= n1210;
   always @(posedge clk or posedge n1060)
    if (n1060)
      n2718 <= 4'b0000;
    else
      n2718 <= n1075;
   always @(posedge clk or posedge n967)
    if (n967)
      n2719 <= 1'b0;
    else
      n2719 <= n1026;
   always @(posedge clk or posedge n1085)
    if (n1085)
      n2720 <= 1'b0;
    else
      n2720 <= n1146;
   always @(posedge clk or posedge n967)
    if (n967)
      n2721 <= 1'b0;
    else
      n2721 <= n1029;
   always @(posedge clk or posedge n1163)
    if (n1163)
      n2722 <= 1'b0;
    else
      n2722 <= n1212;
   always @(posedge clk or posedge n967)
    if (n967)
      n2723 <= 1'b0;
    else
      n2723 <= n1033;
   always @(posedge clk or posedge n1060)
    if (n1060)
      n2724 <= 1'b0;
    else
      n2724 <= n1076;
   always @(posedge clk or posedge n1085)
    if (n1085)
      n2725 <= 1'b0;
    else
      n2725 <= n1150;
   always @(posedge clk or posedge n1163)
    if (n1163)
      n2726 <= 1'b0;
    else
      n2726 <= n1216;
   always @(posedge clk or posedge n1229)
    if (n1229)
      n2727 <= 2'b00;
    else
      n2727 <= n1249;
   always @(posedge clk or posedge n967)
    if (n967)
      n2728 <= 1'b0;
    else
      n2728 <= n1037;
   always @(posedge clk or posedge n1229)
    if (n1229)
      n2729 <= 1'b0;
    else
      n2729 <= n1252;
   always @(posedge clk or posedge n967)
    if (n967)
      n2730 <= 1'b0;
    else
      n2730 <= n1039;
  
  assign n2731 = cdvd_cs_rise ? n1765 : cdvd_pmatch_state_034401;
   always @(posedge clk or posedge n1753)
    if (n1753)
      n2732 <= 2'b00;
    else
      n2732 <= n2731;
  
  assign n2733 = cdvd_cs_rise ? n1897 : cdvd_pmatch_state_faffff;
   always @(posedge clk or posedge n1885)
    if (n1885)
      n2734 <= 2'b00;
    else
      n2734 <= n2733;
  
  assign n2735 = cdvd_cs_rise ? n1727 : cdvd_pmatch_state_0a01e00c;
   always @(posedge clk or posedge n1717)
    if (n1717)
      n2736 <= 2'b00;
    else
      n2736 <= n2735;
  
  assign n2737 = cdvd_cs_rise ? n1689 : cdvd_pmatch_state_01000c0a;
   always @(posedge clk or posedge n1679)
    if (n1679)
      n2738 <= 2'b00;
    else
      n2738 <= n2737;
  
  assign n2739 = cdvd_cs_rise ? n1796 : cdvd_pmatch_state_00c2;
   always @(posedge clk or posedge n1787)
    if (n1787)
      n2740 <= 1'b0;
    else
      n2740 <= n2739;
  
  assign n2741 = cdvd_cs_rise ? n1827 : cdvd_pmatch_state_4100;
   always @(posedge clk or posedge n1818)
    if (n1818)
      n2742 <= 1'b0;
    else
      n2742 <= n2741;
  
  assign n2743 = cdvd_cs_rise ? n1859 : cdvd_pmatch_state_10f7;
   always @(posedge clk or posedge n1850)
    if (n1850)
      n2744 <= 1'b0;
    else
      n2744 <= n2743;
endmodule
