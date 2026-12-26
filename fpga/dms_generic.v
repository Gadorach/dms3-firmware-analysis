module dms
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
   output [10:0] debug); wire [7:0] \n0.o ; wire \n1.o ; wire [7:0] \n2.o ; wire \n3.o ; wire [7:0] \n5.o ; wire clk; wire [1:0] region; wire [1:0] mode; wire cdvd_sm_go; wire [15:0] kp_len; wire eject_n_sync; wire [7:0] bios_d_last_z2; wire [7:0] bios_d_last; wire [7:0] bios_d_sync; wire bios_oe_n_fall; wire bios_oe_n_rise; wire bios_ce_n_fall; wire bios_ce_n_fall_delayed; wire bios_ce_n_rise; wire bs_fall; wire bs_rise; wire bios_oe_n_last; wire bios_oe_n_sync; wire bios_ce_n_last; wire bios_ce_n_sync; wire [4:0] state; wire [7:0] dout; wire doe; wire [7:0] loop_instruction_skip_counter; wire [7:0] cycle_timer; wire [15:0] k_flash_a; wire upgrade_valid; wire [4:0] sync_state; wire [4:0] reset_state_1; wire sync_trip; wire reset_trip_1; wire [3:0] reset_counter; wire reset_counter_clr; wire [3:0] psxboot_state; wire psxboot_trip; wire [16:0] addr_reg; wire [7:0] cmd_reg; wire [15:0] lock_reg; wire [7:0] stat_reg; wire reg_we; wire [7:0] reg_sel; wire [7:0] reg_din; wire [7:0] reg_dout; wire [15:0] lfsr; wire [15:0] lfsr_next; wire [7:0] cipher; wire reg_iface_owns_flash; wire [7:0] flash_din_reg; wire [7:0] flash_dout_reg; wire [7:0] flash_data_reg; wire i_flash_oe_n; wire i_flash_ce_n; wire i_flash_we_n; wire [16:0] i_flash_a; wire flash_req; wire flash_busy; wire [4:0] flash_state; wire [2:0] psxauth_state; wire cdvd_reset_n; wire cdvd_cs; wire cdvd_cs_rise; wire [3:0] cdvd_cs_z; wire [7:0] cdvd_d_sync; wire [7:0] cdvd_d_last; wire [7:0] cdvd_d_to_match; wire cdvd_matched_0a01e00c; wire cdvd_matched_01000c0a; wire cdvd_matched_034401; wire cdvd_matched_00c2; wire cdvd_matched_4100; wire cdvd_matched_10f7; wire cdvd_matched_faffff; wire cdvd_doe; wire [7:0] cdvd_dout; wire [11:0] scex_carrier_counter; wire [11:0] scex_carrier_max; wire scex_carrier; wire scex_bit; wire scex_out; wire [7:0] sub_bit_count; wire [5:0] scex_counter; wire [7:0] scex_strings_left; wire [7:0] scex_gen_count; wire scex_running; wire scex_go; wire n11; wire n12; wire n13; wire n14; wire n15; wire n16; wire n17; wire n18; wire n19; wire n20; wire n21; wire n22; wire n23; wire n24; wire n25; wire [14:0] n26; wire [7:0] n27; wire n29; wire n30; wire n31; wire n34; wire n35; wire n36; wire n39; wire n40; wire n41; wire n44; wire n45; wire n46; wire n49; wire n50; wire n51; wire n54; wire n55; wire n56; wire n60; wire [4:0] n63; wire n65; wire [4:0] n67; wire n69; wire [15:0] n71; wire n73; wire n75; wire n76; wire [4:0] n81; wire n84; wire [4:0] n85; wire [15:0] n86; wire n87; wire n88; wire n90; wire n92; wire [7:0] n93; wire [15:0] n95; wire [7:0] n96; wire [7:0] n97; wire [4:0] n99; wire [15:0] n100; wire [15:0] n101; wire n103; wire [7:0] n104; wire [15:0] n106; wire [7:0] n107; wire [7:0] n108; wire [4:0] n110; wire [15:0] n111; wire [15:0] n112; wire n114; wire [7:0] n115; wire [15:0] n117; wire [11:0] n118; wire [11:0] n119; wire n120; wire [4:0] n123; wire [4:0] n124; wire [7:0] n125; wire [15:0] n126; wire [15:0] n127; wire n129; wire [4:0] n131; wire n133; wire n134; wire [1:0] n135; wire [7:0] n136; wire [15:0] n138; wire [1:0] n139; wire [4:0] n141; wire [7:0] n142; wire [15:0] n143; wire [15:0] n144; wire n146; wire [4:0] n148; wire n150; wire [7:0] n151; wire [15:0] n153; wire n154; wire [4:0] n156; wire [4:0] n158; wire [7:0] n159; wire [15:0] n160; wire [15:0] n161; wire n163; wire n164; wire [1:0] n165; wire [1:0] n166; wire n171; wire [4:0] n173; wire n175; wire n177; reg [4:0] n180; wire [4:0] n181; wire n184; wire n186; wire n188; wire [4:0] n191; wire [4:0] n192; wire n194; wire n196; wire [4:0] n199; wire [4:0] n200; wire n202; wire n204; wire [4:0] n207; wire [4:0] n208; wire n210; wire n212; wire [4:0] n215; wire [4:0] n216; wire n218; wire [7:0] n220; wire n222; wire [4:0] n225; wire [4:0] n226; wire [7:0] n227; wire n229; wire [4:0] n231; wire n233; wire n234; wire [7:0] n236; wire [4:0] n238; wire [7:0] n240; wire n243; wire [7:0] n245; wire n248; wire [4:0] n250; wire n251; wire n252; wire n253; wire [7:0] n254; wire n256; wire [7:0] n258; wire n259; wire [4:0] n262; wire [4:0] n263; wire [7:0] n265; wire n268; wire [7:0] n270; wire n273; wire [4:0] n275; wire n277; wire [7:0] n279; wire n282; wire [4:0] n284; wire n285; wire n286; wire n287; wire [4:0] n289; wire n292; wire [7:0] n293; wire n295; wire [7:0] n297; wire n300; wire [4:0] n302; wire n304; wire n306; wire [24:0] n307; reg [1:0] n308; reg [1:0] n310; reg n314; wire [7:0] n316; reg [7:0] n317; wire [7:0] n318; reg [7:0] n319; reg [4:0] n322; reg [7:0] n324; reg n334; reg [7:0] n338; reg [7:0] n339; reg [15:0] n341; reg n343; reg n345; reg n348; reg [7:0] n350; reg [7:0] n351; reg [15:0] n353; reg n356; wire [4:0] n358; wire [15:0] n363; wire n449; wire n450; wire n451; wire n452; wire n457; wire [3:0] n459; wire n461; wire n463; wire n464; wire n466; wire n468; wire n470; wire n472; wire n474; wire [6:0] n475; wire [7:0] n476; reg [7:0] n477; wire [7:0] n478; reg [7:0] n479; wire n480; reg n481; reg [7:0] n482; wire [7:0] n483; reg [7:0] n484; wire [7:0] n485; reg [7:0] n486; reg [7:0] n487; reg n490; wire [16:0] n491; wire [16:0] n492; wire [7:0] n493; wire [15:0] n494; wire [15:0] n495; wire [7:0] n496; wire n498; wire [16:0] n500; wire [7:0] n502; wire [15:0] n504; wire [7:0] n506; wire n508; wire [3:0] n526; wire n528; wire n530; wire [1:0] n532; reg [7:0] n533; wire [7:0] n535; reg [2:0] n536_count; wire n539; wire n542; wire n543; wire n545; wire n546; wire [4:0] n549; wire n551; wire n552; wire [4:0] n555; wire n557; wire n559; wire [3:0] n560; reg [4:0] n564; wire n567; wire [4:0] n568; wire n570; wire n572; wire n574; wire [7:0] n575; wire [4:0] n577; wire [2:0] n579; wire n581; wire n583; wire [4:0] n585; wire [2:0] n587; wire n589; wire n591; wire n593; wire [4:0] n595; wire [2:0] n597; wire n599; wire n601; wire [4:0] n603; wire [2:0] n605; wire n607; wire n609; wire n611; wire [4:0] n613; wire [2:0] n615; wire n617; wire n619; wire n621; wire n623; wire [1:0] n624; reg [4:0] n628; wire [4:0] n629; wire [2:0] n631; wire n633; wire n635; wire n637; wire [4:0] n639; wire [2:0] n641; wire n643; wire n645; wire [4:0] n647; wire [2:0] n649; wire n651; wire [15:0] n652; wire [16:0] n654; wire n656; wire [15:0] n657; wire [16:0] n659; wire n661; wire [4:0] n663; wire [2:0] n665; wire n667; wire [15:0] n668; wire [16:0] n670; wire n672; wire [4:0] n674; wire [2:0] n676; wire n678; wire n680; wire n682; wire [4:0] n684; wire [2:0] n686; wire n688; wire n690; wire [4:0] n692; wire [2:0] n694; wire n696; wire n698; wire n700; wire [4:0] n702; wire [2:0] n704; wire n706; wire n708; wire [4:0] n710; wire [2:0] n712; wire n714; wire n716; wire n718; wire [4:0] n720; wire [2:0] n722; wire n724; wire n726; wire [4:0] n728; wire [2:0] n730; wire n732; wire [15:0] n733; wire [16:0] n735; wire n737; wire [15:0] n738; wire [16:0] n740; wire n742; wire [4:0] n744; wire [2:0] n746; wire n748; wire [15:0] n749; wire [16:0] n751; wire n753; wire [4:0] n755; wire [2:0] n757; wire n759; wire [15:0] n760; wire [16:0] n762; wire n764; wire [4:0] n766; wire [2:0] n768; wire n770; wire [28:0] n771; reg [7:0] n772; reg [7:0] n795; reg n807; reg n820; reg n833; reg [16:0] n853; reg n883; reg [4:0] n895; reg [2:0] n897; wire [7:0] n929; wire [16:0] n930; wire [16:0] n931; wire n937; wire n940; wire n942; wire n944; wire n956; wire n957; wire n958; wire n959; wire n965; wire [2:0] n967; wire [3:0] n968; wire n975; wire n989; wire n990; wire [3:0] cdvd_patchers_cdvd_state; wire [3:0] cdvd_patchers_cdvd_state_plus_1; wire [3:0] cdvd_patchers_cdvd_cd_state; wire [3:0] cdvd_patchers_cdvd_cd_state_plus_1; wire [3:0] cdvd_patchers_cdvd_dvd_state; wire [3:0] cdvd_patchers_cdvd_dvd_state_plus_1; wire [3:0] cdvd_patchers_cdvd_auth_state; wire cdvd_patchers_cdvd_cd_kick; wire cdvd_patchers_cdvd_cd_ack; wire cdvd_patchers_cdvd_dvd_kick; wire cdvd_patchers_cdvd_dvd_ack; wire cdvd_patchers_cdvd_auth_kick; wire cdvd_patchers_cdvd_auth_active; wire cdvd_patchers_cdvd_cd_doe; wire cdvd_patchers_cdvd_dvd_doe; wire [1:0] cdvd_patchers_cdvd_bt_state; wire cdvd_patchers_cdvd_bt_active; wire cdvd_patchers_cdvd_bt_doe; wire cdvd_patchers_cdvd_round; wire [6:0] cdvd_patchers_cdvd_patch_a; wire [7:0] cdvd_patchers_cdvd_patch_d; wire [3:0] n993; wire [3:0] n995; wire [3:0] n997; wire n999; wire [3:0] n1001; wire n1003; wire [3:0] n1004; wire n1006; wire n1008; wire n1011; wire n1014; wire [3:0] n1015; wire n1017; wire n1019; wire [3:0] n1021; wire n1023; wire n1025; wire n1027; wire n1029; wire n1030; wire [3:0] n1031; wire n1033; wire [3:0] n1034; wire n1036; wire [3:0] n1037; wire n1039; wire [3:0] n1040; wire n1042; wire n1044; wire n1046; wire n1047; wire [3:0] n1049; wire n1051; wire n1053; wire [10:0] n1054; reg [3:0] n1056; reg n1058; reg n1061; reg n1065; reg n1069; reg n1071; wire n1092; wire n1094; wire n1096; wire [3:0] n1099; wire n1101; wire [3:0] n1104; wire n1105; wire n1106; wire [3:0] n1107; wire n1108; wire n1117; wire [3:0] n1119; wire n1121; wire [3:0] n1122; wire n1124; wire [3:0] n1125; wire n1127; wire [3:0] n1128; wire n1130; wire [3:0] n1131; wire n1133; wire [3:0] n1134; wire n1136; wire [3:0] n1137; wire n1139; wire [3:0] n1140; wire n1142; wire [3:0] n1143; wire n1145; wire [3:0] n1146; wire n1148; wire [3:0] n1149; wire n1151; wire [3:0] n1152; wire n1154; wire [3:0] n1155; wire n1157; wire [3:0] n1158; wire n1160; wire n1162; wire [3:0] n1165; wire n1168; wire [3:0] n1169; wire n1171; wire n1173; wire [3:0] n1174; wire [14:0] n1175; reg [3:0] n1176; reg n1178; reg n1182; wire n1195; wire [3:0] n1197; wire n1199; wire [3:0] n1200; wire n1202; wire [3:0] n1203; wire n1205; wire [3:0] n1206; wire n1208; wire [3:0] n1209; wire n1211; wire [3:0] n1212; wire n1214; wire [3:0] n1215; wire n1217; wire [3:0] n1218; wire n1220; wire [3:0] n1221; wire n1223; wire [3:0] n1224; wire n1226; wire n1228; wire [3:0] n1231; wire n1234; wire [3:0] n1235; wire n1237; wire n1239; wire [3:0] n1240; wire [10:0] n1241; reg [3:0] n1242; reg n1244; reg n1248; wire n1261; wire [1:0] n1264; wire [1:0] n1266; wire [1:0] n1267; wire n1269; wire [1:0] n1271; wire n1273; wire [1:0] n1275; wire n1277; wire [1:0] n1279; wire [2:0] n1280; reg [1:0] n1281; reg n1284; wire n1294; wire n1296; wire n1297; wire n1298; wire [7:0] n1301; wire [7:0] n1304; wire [7:0] n1305; wire [7:0] n1307; wire [2:0] n1315; wire [6:0] n1316; wire n1319; wire n1321; wire n1323; wire n1325; wire n1327; wire n1329; wire n1331; wire n1333; wire n1335; wire n1337; wire n1339; wire n1341; wire n1343; wire n1345; wire n1347; wire n1349; wire n1351; wire n1353; wire n1355; wire n1357; wire n1359; wire n1361; wire n1363; wire n1365; wire n1367; wire n1369; wire n1371; wire n1373; wire n1375; wire n1377; wire n1379; wire n1381; wire n1383; wire n1385; wire n1387; wire n1389; wire n1391; wire n1393; wire n1395; wire n1397; wire n1399; wire n1401; wire n1403; wire n1405; wire n1407; wire n1409; wire n1411; wire n1413; wire n1415; wire n1417; wire n1419; wire n1421; wire n1423; wire n1425; wire n1427; wire n1429; wire n1431; wire n1433; wire n1435; wire n1437; wire n1439; wire n1441; wire n1443; wire n1445; wire n1447; wire n1449; wire n1451; wire n1453; wire n1455; wire n1457; wire n1459; wire n1461; wire n1463; wire n1465; wire n1467; wire n1469; wire n1471; wire n1473; wire n1475; wire n1477; wire n1479; wire n1481; wire n1483; wire n1485; wire n1487; wire n1489; wire n1491; wire n1493; wire n1495; wire n1497; wire n1499; wire n1501; wire n1503; wire n1505; wire n1507; wire n1509; wire [95:0] n1510; reg [7:0] n1608; wire cdvd_pmatch_top_nibble_is_0; wire cdvd_pmatch_d_is_01; wire cdvd_pmatch_d_is_00; wire cdvd_pmatch_d_is_0c; wire cdvd_pmatch_d_is_0a; wire cdvd_pmatch_d_is_e0; wire cdvd_pmatch_d_is_03; wire cdvd_pmatch_d_is_44; wire cdvd_pmatch_d_is_c2; wire cdvd_pmatch_d_is_41or61; wire cdvd_pmatch_d_is_10; wire cdvd_pmatch_d_is_f7; wire cdvd_pmatch_d_is_fa; wire cdvd_pmatch_d_is_ff; wire cdvd_pmatch_match_mux_out_0a01e00c; wire cdvd_pmatch_match_mux_out_01000c0a; wire cdvd_pmatch_match_mux_out_034401; wire cdvd_pmatch_match_mux_out_00c2; wire cdvd_pmatch_match_mux_out_4100; wire cdvd_pmatch_match_mux_out_10f7; wire cdvd_pmatch_match_mux_out_faffff; wire [1:0] cdvd_pmatch_state_034401; wire [1:0] cdvd_pmatch_state_034401_plus_1; wire [1:0] cdvd_pmatch_state_faffff; wire [1:0] cdvd_pmatch_state_faffff_plus_1; wire [1:0] cdvd_pmatch_state_0a01e00c; wire [1:0] cdvd_pmatch_state_0a01e00c_plus_1; wire [1:0] cdvd_pmatch_state_01000c0a; wire [1:0] cdvd_pmatch_state_01000c0a_plus_1; wire cdvd_pmatch_state_00c2; wire cdvd_pmatch_state_4100; wire cdvd_pmatch_state_10f7; wire [3:0] n1611; wire n1613; wire n1614; wire [3:0] n1617; wire n1619; wire n1620; wire n1621; wire [3:0] n1624; wire n1626; wire n1627; wire n1628; wire [3:0] n1631; wire n1633; wire n1634; wire n1635; wire [3:0] n1638; wire n1640; wire n1641; wire n1642; wire n1646; wire n1647; wire [3:0] n1650; wire n1652; wire n1653; wire n1654; wire n1658; wire n1659; wire n1663; wire n1664; wire [1:0] n1667; wire n1669; wire [4:0] n1670; wire n1672; wire n1673; wire n1674; wire n1678; wire n1679; wire n1683; wire n1684; wire n1688; wire n1689; wire n1693; wire n1694; wire [1:0] n1697; wire n1699; wire n1701; wire n1703; wire n1705; wire [3:0] n1707; reg n1708; wire n1711; wire n1714; wire n1717; wire n1719; wire [1:0] n1721; wire n1723; wire [1:0] n1735; wire n1737; wire n1739; wire n1741; wire n1743; wire [3:0] n1745; reg n1746; wire n1749; wire n1752; wire n1755; wire n1757; wire [1:0] n1759; wire n1761; wire [1:0] n1773; wire n1775; wire n1777; wire n1779; wire [2:0] n1781; reg n1782; wire n1785; wire n1788; wire n1791; wire [1:0] n1793; wire n1795; wire [1:0] n1797; wire n1799; wire n1811; wire n1813; wire [1:0] n1815; reg n1816; wire n1819; wire n1823; wire n1824; wire n1826; wire n1828; wire n1830; wire n1842; wire n1844; wire [1:0] n1846; reg n1847; wire n1850; wire n1854; wire n1855; wire n1857; wire n1859; wire n1861; wire n1873; wire n1874; wire n1876; wire [1:0] n1878; reg n1879; wire n1882; wire n1886; wire n1887; wire n1889; wire n1891; wire n1893; wire [1:0] n1905; wire n1907; wire n1909; wire n1911; wire [2:0] n1913; reg n1914; wire n1917; wire n1920; wire n1923; wire [1:0] n1925; wire n1927; wire [1:0] n1929; wire n1931; wire n1946; wire n1949; wire n1951; wire [1:0] n1952; reg [2:0] n1956; wire [2:0] n1957; wire n1959; wire n1961; wire [2:0] n1963; wire [11:0] n1965; wire n1968; wire n1970; wire [2:0] n1972; wire n1974; wire n1975; wire [2:0] n1977; wire n1979; wire [2:0] n1981; wire [7:0] n1984; wire n1987; wire n1989; wire n1990; wire [2:0] n1992; wire n1994; wire n1996; wire [7:0] n1997; reg [2:0] n2001; reg [11:0] n2004; reg [7:0] n2008; reg n2013; wire [2:0] n2016; wire n2034; wire n2036; wire n2037; wire n2038; wire n2040; wire [7:0] n2041; wire n2043; wire n2044; wire n2045; wire [7:0] n2047; wire n2050; wire [5:0] n2054; wire [5:0] n2056; wire n2057; wire n2059; wire [7:0] n2062; wire [7:0] n2064; wire n2066; wire n2068; wire n2071; wire n2073; wire n2075; wire [11:0] n2078; wire [11:0] n2080; wire n2081; wire n2082; wire [7:0] n2083; wire n2084; wire [5:0] n2085; wire n2086; wire [7:0] n2087; wire n2088; wire n2089; wire [7:0] n2090; wire [7:0] n2092; wire n2095; wire [11:0] n2097; wire n2099; wire [7:0] n2101; wire [5:0] n2103; wire [7:0] n2104; wire n2105; wire n2107; wire n2109; wire n2111; wire n2113; wire n2115; wire n2117; wire n2119; wire n2121; wire n2123; wire n2125; wire n2127; wire n2129; wire n2131; wire n2133; wire n2135; wire n2137; wire n2139; wire n2141; wire n2143; wire n2145; wire n2147; wire n2149; wire n2151; wire n2153; wire n2155; wire n2157; wire n2159; wire n2161; wire n2163; wire n2165; wire n2167; wire n2169; wire n2171; wire n2173; wire n2175; wire n2177; wire n2179; wire n2181; wire n2183; wire n2185; wire n2187; wire n2189; wire n2191; wire n2193; wire n2195; wire n2197; wire n2199; wire n2201; wire n2203; wire n2205; wire n2207; wire n2209; wire n2211; wire n2213; wire n2215; wire n2217; wire n2219; wire [1:0] n2220; reg n2224; wire n2226; wire n2228; reg n2231; wire n2233; wire n2235; wire n2237; wire n2239; wire n2241; wire n2243; wire n2245; wire [61:0] n2246; reg n2308; wire n2336; wire n2339; wire [4:0] n2342; wire [4:0] n2343; wire n2345; wire n2347; wire [4:0] n2350; wire [4:0] n2351; wire n2353; wire n2355; wire [4:0] n2358; wire [4:0] n2359; wire n2361; wire n2363; wire [4:0] n2366; wire [4:0] n2367; wire n2369; wire n2371; wire [4:0] n2374; wire [4:0] n2375; wire n2377; wire n2379; wire [4:0] n2382; wire [4:0] n2383; wire n2385; wire n2387; wire [4:0] n2390; wire [4:0] n2391; wire n2393; wire n2395; wire [4:0] n2398; wire [4:0] n2399; wire n2401; wire n2403; wire [4:0] n2406; wire [4:0] n2407; wire n2409; wire n2411; wire [4:0] n2414; wire [4:0] n2415; wire n2417; wire n2419; wire [4:0] n2422; wire [4:0] n2423; wire n2425; wire n2427; wire [4:0] n2430; wire [4:0] n2431; wire n2433; wire n2435; wire [4:0] n2438; wire [4:0] n2439; wire n2441; wire n2443; wire [4:0] n2446; wire [4:0] n2447; wire n2449; wire n2451; wire [4:0] n2454; wire [4:0] n2455; wire n2457; wire n2459; wire [4:0] n2462; wire [4:0] n2463; wire n2465; wire n2467; wire [16:0] n2468; reg [4:0] n2471; reg n2474; wire n2485; wire n2488; wire [3:0] n2490; wire n2492; wire [3:0] n2493; wire [3:0] n2495; wire n2497; wire [4:0] n2500; wire [4:0] n2501; wire n2503; wire n2505; wire [4:0] n2508; wire [4:0] n2509; wire n2511; wire n2513; wire [4:0] n2516; wire [4:0] n2517; wire n2519; wire n2521; wire [4:0] n2524; wire [4:0] n2525; wire n2527; wire n2529; wire [4:0] n2532; wire [4:0] n2533; wire n2535; wire n2537; wire [4:0] n2540; wire [4:0] n2541; wire n2543; wire n2545; wire [4:0] n2548; wire [4:0] n2549; wire n2551; wire n2553; wire [4:0] n2556; wire [4:0] n2557; wire n2559; wire n2561; wire [8:0] n2562; reg [4:0] n2565; reg n2568; wire n2582; wire n2585; wire [3:0] n2588; wire [3:0] n2589; wire n2591; wire n2593; wire [3:0] n2596; wire [3:0] n2597; wire n2599; wire n2601; wire [3:0] n2604; wire [3:0] n2605; wire n2607; wire n2609; wire [3:0] n2612; wire [3:0] n2613; wire n2615; wire n2617; wire [3:0] n2620; wire [3:0] n2621; wire n2623; wire n2625; wire [3:0] n2628; wire [3:0] n2629; wire n2631; wire n2633; wire [3:0] n2636; wire [3:0] n2637; wire n2639; wire n2641; wire [3:0] n2644; wire [3:0] n2645; wire n2647; wire n2649; wire [8:0] n2650; reg [3:0] n2653; reg n2657; wire n2666; wire n2667; wire [15:0] n2669; wire [7:0] n2670; wire [7:0] n2671; wire n2672; wire [7:0] n2673; wire [10:0] n2674; reg n2675; reg n2676; reg n2677; reg [1:0] n2678; reg [1:0] n2679; reg n2680; reg [15:0] n2681; reg n2682; reg [7:0] n2683; reg [7:0] n2684; reg [7:0] n2685; reg n2686; reg n2687; reg n2688; reg n2689; reg n2690; reg [4:0] n2691; reg [7:0] n2692; reg n2693; reg [7:0] n2694; reg [7:0] n2695; reg [15:0] n2696; reg n2697; reg [4:0] n2698; reg [4:0] n2699; reg n2700; reg n2701; reg [3:0] n2702; reg n2703; reg [3:0] n2704; reg n2705; reg [16:0] n2706; reg [7:0] n2707; reg [15:0] n2708; reg n2709; reg [7:0] n2710; reg [7:0] n2711; reg [15:0] n2712; reg n2713; reg [7:0] n2714; reg [7:0] n2715; reg [7:0] n2716; reg n2717; reg n2718; reg n2719; reg [16:0] n2720; reg n2721; reg n2722; reg [4:0] n2723; reg [2:0] n2724; reg [3:0] n2725; reg [7:0] n2726; reg [7:0] n2727; reg n2728; reg n2729; reg n2730; reg n2731; reg n2732; reg n2733; reg n2734; reg n2735; reg [7:0] n2736; reg [11:0] n2737; reg [11:0] n2738; reg n2739; reg n2740; reg n2741; reg [7:0] n2742; reg [5:0] n2743; reg [7:0] n2744; reg [7:0] n2745; reg n2746; reg n2747; reg [2:0] n2748; reg [3:0] n2749; reg [3:0] n2750; reg [3:0] n2751; reg [3:0] n2752; reg n2753; reg n2754; reg n2755; reg n2756; reg n2757; reg n2758; reg n2759; reg n2760; reg [1:0] n2761; reg n2762; reg n2763; reg n2764; wire [1:0] n2765; reg [1:0] n2766; wire [1:0] n2767; reg [1:0] n2768; wire [1:0] n2769; reg [1:0] n2770; wire [1:0] n2771; reg [1:0] n2772; wire n2773; reg n2774; wire n2775; reg n2776; wire n2777; reg n2778;
  assign flash_a = n931; //(module output)
  assign flash_ce_n = n2675; //(module output)
  assign flash_we_n = n2676; //(module output)
  assign flash_oe_n = n2677; //(module output)
  assign debug = n2674; //(module output)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:24:9 */
  assign bios_d = n2670; // (inout - port)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:25:9 */
  assign bios_ce_n = 1'bZ; // (inout - port)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:28:9 */
  assign cdvd_d = n2671; // (inout - port)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:32:9 */
  assign scex = n2672; // (inout - port)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:35:9 */
  assign flash_d = n2673; // (inout - port)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:43:8 */
  assign clk = iop_clk; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:45:8 */
  assign region = n2678; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:46:8 */
  assign mode = n2679; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:48:8 */
  assign cdvd_sm_go = n2680; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:52:8 */
  assign kp_len = n2681; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:53:8 */
  assign eject_n_sync = n2682; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:55:8 */
  assign bios_d_last_z2 = n2683; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:55:40 */
  assign bios_d_last = n2684; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:55:53 */
  assign bios_d_sync = n2685; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:57:8 */
  assign bios_oe_n_fall = n31; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:57:24 */
  assign bios_oe_n_rise = n36; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:57:40 */
  assign bios_ce_n_fall = n41; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:57:56 */
  assign bios_ce_n_fall_delayed = n2686; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:57:80 */
  assign bios_ce_n_rise = n46; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:57:96 */
  assign bs_fall = n51; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:57:105 */
  assign bs_rise = n56; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:58:8 */
  assign bios_oe_n_last = n2687; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:58:24 */
  assign bios_oe_n_sync = n2688; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:58:40 */
  assign bios_ce_n_last = n2689; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:58:56 */
  assign bios_ce_n_sync = n2690; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:61:8 */
  assign state = n2691; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:62:8 */
  assign dout = n2692; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:63:8 */
  assign doe = n2693; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:65:8 */
  assign loop_instruction_skip_counter = n2694; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:66:8 */
  assign cycle_timer = n2695; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:70:8 */
  assign k_flash_a = n2696; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:71:8 */
  assign upgrade_valid = n2697; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:74:8 */
  assign sync_state = n2698; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:74:20 */
  assign reset_state_1 = n2699; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:75:8 */
  assign sync_trip = n2700; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:75:19 */
  assign reset_trip_1 = n2701; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:76:8 */
  assign reset_counter = n2702; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:77:8 */
  assign reset_counter_clr = n2703; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:80:8 */
  assign psxboot_state = n2704; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:81:8 */
  assign psxboot_trip = n2705; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:83:8 */
  assign addr_reg = n2706; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:85:8 */
  assign cmd_reg = n2707; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:86:8 */
  assign lock_reg = n2708; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:87:8 */
  assign stat_reg = n535; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:89:8 */
  assign reg_we = n2709; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:90:8 */
  assign reg_sel = n2710; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:90:17 */
  assign reg_din = n2711; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:90:26 */
  assign reg_dout = n533; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:93:8 */
  assign lfsr = n2712; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:93:14 */
  assign lfsr_next = n2669; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:94:8 */
  assign cipher = n27; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:96:8 */
  assign reg_iface_owns_flash = n2713; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:98:8 */
  assign flash_din_reg = n2714; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:98:23 */
  assign flash_dout_reg = n2715; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:98:39 */
  assign flash_data_reg = n2716; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:99:8 */
  assign i_flash_oe_n = n2717; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:99:22 */
  assign i_flash_ce_n = n2718; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:99:36 */
  assign i_flash_we_n = n2719; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:100:8 */
  assign i_flash_a = n2720; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:101:8 */
  assign flash_req = n2721; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:101:19 */
  assign flash_busy = n2722; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:104:8 */
  assign flash_state = n2723; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:107:8 */
  assign psxauth_state = n2724; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:109:8 */
  assign cdvd_reset_n = n959; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:110:8 */
  assign cdvd_cs = cdvd_strobe_n; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:110:17 */
  assign cdvd_cs_rise = n990; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:111:8 */
  assign cdvd_cs_z = n2725; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:112:8 */
  assign cdvd_d_sync = n2726; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:112:21 */
  assign cdvd_d_last = n2727; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:112:49 */
  assign cdvd_d_to_match = cdvd_d_last; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:113:8 */
  assign cdvd_matched_0a01e00c = n2728; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:113:31 */
  assign cdvd_matched_01000c0a = n2729; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:113:54 */
  assign cdvd_matched_034401 = n2730; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:113:75 */
  assign cdvd_matched_00c2 = n2731; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:113:94 */
  assign cdvd_matched_4100 = n2732; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:113:113 */
  assign cdvd_matched_10f7 = n2733; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:113:132 */
  assign cdvd_matched_faffff = n2734; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:114:8 */
  assign cdvd_doe = n2735; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:115:8 */
  assign cdvd_dout = n2736; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:118:8 */
  assign scex_carrier_counter = n2737; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:119:8 */
  assign scex_carrier_max = n2738; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:120:8 */
  assign scex_carrier = n2739; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:120:22 */
  assign scex_bit = n2740; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:120:32 */
  assign scex_out = n2741; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:121:8 */
  assign sub_bit_count = n2742; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:122:8 */
  assign scex_counter = n2743; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:124:8 */
  assign scex_strings_left = n2744; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:124:27 */
  assign scex_gen_count = n2745; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:126:8 */
  assign scex_running = n2746; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:126:22 */
  assign scex_go = n2747; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:25 */
  assign n11 = lfsr[15]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:38 */
  assign n12 = lfsr[14]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:30 */
  assign n13 = n11 ^ n12;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:51 */
  assign n14 = lfsr[12]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:43 */
  assign n15 = n13 ^ n14;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:64 */
  assign n16 = lfsr[10]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:56 */
  assign n17 = n15 ^ n16;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:77 */
  assign n18 = lfsr[7]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:69 */
  assign n19 = n17 ^ n18;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:89 */
  assign n20 = lfsr[5]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:81 */
  assign n21 = n19 ^ n20;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:101 */
  assign n22 = lfsr[2]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:93 */
  assign n23 = n21 ^ n22;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:113 */
  assign n24 = lfsr[0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:136:105 */
  assign n25 = n23 ^ n24;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:137:35 */
  assign n26 = lfsr[14:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:139:19 */
  assign n27 = lfsr[7:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:141:72 */
  assign n29 = ~ bios_oe_n_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:141:53 */
  assign n30 = n29 & bios_oe_n_last;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:141:27 */
  assign n31 = n30 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:142:47 */
  assign n34 = ~ bios_oe_n_last;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:142:53 */
  assign n35 = bios_oe_n_sync & n34;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:142:27 */
  assign n36 = n35 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:144:72 */
  assign n39 = ~ bios_ce_n_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:144:53 */
  assign n40 = n39 & bios_ce_n_last;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:144:27 */
  assign n41 = n40 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:145:47 */
  assign n44 = ~ bios_ce_n_last;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:145:53 */
  assign n45 = bios_ce_n_sync & n44;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:145:27 */
  assign n46 = n45 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:147:65 */
  assign n49 = ~ bios_ce_n_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:147:46 */
  assign n50 = n49 & bios_oe_n_fall;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:147:20 */
  assign n51 = n50 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:148:65 */
  assign n54 = ~ bios_ce_n_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:148:46 */
  assign n55 = n54 & bios_oe_n_rise;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:148:20 */
  assign n56 = n55 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:152:20 */
  assign n60 = ~ reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:204:17 */
  assign n63 = sync_trip ? 5'b00001 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:203:13 */
  assign n65 = state == 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:215:17 */
  assign n67 = bs_rise ? 5'b00010 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:207:13 */
  assign n69 = state == 5'b00001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:221:44 */
  assign n71 = k_flash_a + 16'b0000000000000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:222:32 */
  assign n73 = flash_d == 8'b11111111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:222:57 */
  assign n75 = $unsigned(reset_counter) >= $unsigned(4'b0100);
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:222:40 */
  assign n76 = n73 | n75;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:225:21 */
  assign n81 = eject_n_sync ? 5'b00011 : 5'b10110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:225:21 */
  assign n84 = eject_n_sync ? 1'b0 : 1'b1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:220:17 */
  assign n85 = bs_rise ? n81 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:220:17 */
  assign n86 = bs_rise ? n71 : k_flash_a;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:220:17 */
  assign n87 = n76 & bs_rise;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:220:17 */
  assign n88 = n87 ? 1'b0 : upgrade_valid;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:220:17 */
  assign n90 = bs_rise ? n84 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:219:13 */
  assign n92 = state == 5'b00010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:235:51 */
  assign n93 = flash_d ^ cipher;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:237:44 */
  assign n95 = k_flash_a + 16'b0000000000000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:52:8 */
  assign n96 = kp_len[7:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:234:17 */
  assign n97 = bs_rise ? n93 : n96;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:234:17 */
  assign n99 = bs_rise ? 5'b00100 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:234:17 */
  assign n100 = bs_rise ? n95 : k_flash_a;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:234:17 */
  assign n101 = bs_rise ? lfsr_next : lfsr;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:233:13 */
  assign n103 = state == 5'b00011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:243:52 */
  assign n104 = flash_d ^ cipher;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:245:44 */
  assign n106 = k_flash_a + 16'b0000000000000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:52:8 */
  assign n107 = kp_len[15:8]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:242:17 */
  assign n108 = bs_rise ? n104 : n107;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:242:17 */
  assign n110 = bs_rise ? 5'b00111 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:242:17 */
  assign n111 = bs_rise ? n106 : k_flash_a;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:242:17 */
  assign n112 = bs_rise ? lfsr_next : lfsr;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:241:13 */
  assign n114 = state == 5'b00100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:252:37 */
  assign n115 = flash_d ^ cipher;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:254:44 */
  assign n117 = k_flash_a + 16'b0000000000000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:255:33 */
  assign n118 = k_flash_a[11:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:255:55 */
  assign n119 = kp_len[11:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:255:47 */
  assign n120 = n118 == n119;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:255:21 */
  assign n123 = n120 ? 5'b01001 : 5'b00111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:251:17 */
  assign n124 = bs_fall ? n123 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:251:17 */
  assign n125 = bs_fall ? n115 : dout;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:251:17 */
  assign n126 = bs_fall ? n117 : k_flash_a;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:251:17 */
  assign n127 = bs_fall ? lfsr_next : lfsr;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:249:13 */
  assign n129 = state == 5'b00111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:266:17 */
  assign n131 = bs_rise ? 5'b01010 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:264:13 */
  assign n133 = state == 5'b01001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:271:49 */
  assign n134 = bios_oe_n_sync & bios_ce_n_fall_delayed;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:272:42 */
  assign n135 = bios_d_sync[1:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:273:37 */
  assign n136 = flash_d ^ cipher;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:275:44 */
  assign n138 = k_flash_a + 16'b0000000000000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:271:17 */
  assign n139 = n134 ? n135 : region;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:271:17 */
  assign n141 = n134 ? 5'b01011 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:271:17 */
  assign n142 = n134 ? n136 : dout;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:271:17 */
  assign n143 = n134 ? n138 : k_flash_a;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:271:17 */
  assign n144 = n134 ? lfsr_next : lfsr;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:270:13 */
  assign n146 = state == 5'b01010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:280:17 */
  assign n148 = bios_ce_n_rise ? 5'b01100 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:279:13 */
  assign n150 = state == 5'b01011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:287:37 */
  assign n151 = flash_d ^ cipher;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:289:44 */
  assign n153 = k_flash_a + 16'b0000000000000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:291:52 */
  assign n154 = bios_oe_n_sync & bios_ce_n_fall_delayed;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:291:17 */
  assign n156 = n154 ? 5'b01101 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:286:17 */
  assign n158 = bs_rise ? 5'b01100 : n156;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:286:17 */
  assign n159 = bs_rise ? n151 : dout;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:286:17 */
  assign n160 = bs_rise ? n153 : k_flash_a;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:286:17 */
  assign n161 = bs_rise ? lfsr_next : lfsr;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:284:13 */
  assign n163 = state == 5'b01100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:296:49 */
  assign n164 = bios_oe_n_sync & bios_ce_n_fall_delayed;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:297:40 */
  assign n165 = bios_d_sync[1:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:296:17 */
  assign n166 = n164 ? n165 : mode;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:296:17 */
  assign n171 = n164 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:296:17 */
  assign n173 = n164 ? 5'b01110 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:295:13 */
  assign n175 = state == 5'b01101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:307:21 */
  assign n177 = mode == 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:306:21 */ always @*
    case (n177)
      1'b1: n180 = 5'b01111;
      default: n180 = 5'b10110;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:304:17 */
  assign n181 = bios_ce_n_rise ? n180 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:304:17 */
  assign n184 = bios_ce_n_rise ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:303:13 */
  assign n186 = state == 5'b01110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:315:36 */
  assign n188 = bios_d_last == 8'b00110101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:315:21 */
  assign n191 = n188 ? 5'b10000 : 5'b01111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:314:17 */
  assign n192 = bs_rise ? n191 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:312:13 */
  assign n194 = state == 5'b01111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:323:36 */
  assign n196 = bios_d_last == 8'b00101110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:323:21 */
  assign n199 = n196 ? 5'b10001 : 5'b01111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:322:17 */
  assign n200 = bs_rise ? n199 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:321:13 */
  assign n202 = state == 5'b10000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:331:36 */
  assign n204 = bios_d_last == 8'b00110000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:331:21 */
  assign n207 = n204 ? 5'b10010 : 5'b01111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:330:17 */
  assign n208 = bs_rise ? n207 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:329:13 */
  assign n210 = state == 5'b10001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:339:36 */
  assign n212 = bios_d_last == 8'b00100000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:339:21 */
  assign n215 = n212 ? 5'b10011 : 5'b01111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:338:17 */
  assign n216 = bs_rise ? n215 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:337:13 */
  assign n218 = state == 5'b10010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:348:84 */
  assign n220 = loop_instruction_skip_counter + 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:349:54 */
  assign n222 = loop_instruction_skip_counter == 8'b00001000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:349:21 */
  assign n225 = n222 ? 5'b10100 : 5'b10011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:347:17 */
  assign n226 = bs_rise ? n225 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:347:17 */
  assign n227 = bs_rise ? n220 : loop_instruction_skip_counter;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:346:13 */
  assign n229 = state == 5'b10011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:359:17 */
  assign n231 = bs_rise ? 5'b11101 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:356:13 */
  assign n233 = state == 5'b10100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:366:49 */
  assign n234 = bios_oe_n_sync & bios_ce_n_fall_delayed;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:367:48 */
  assign n236 = cycle_timer + 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:366:17 */
  assign n238 = n234 ? 5'b10111 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:366:17 */
  assign n240 = n234 ? n236 : 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:363:13 */
  assign n243 = state == 5'b10110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:372:44 */
  assign n245 = cycle_timer + 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:373:32 */
  assign n248 = cycle_timer == 8'b00001111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:373:17 */
  assign n250 = n248 ? 5'b11001 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:376:32 */
  assign n251 = bios_d_last == bios_d_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:376:62 */
  assign n252 = bios_d_last == bios_d_last_z2;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:376:46 */
  assign n253 = n252 & n251;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:376:17 */
  assign n254 = n253 ? bios_d_last : reg_sel;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:371:13 */
  assign n256 = state == 5'b10111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:385:48 */
  assign n258 = cycle_timer + 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:386:39 */
  assign n259 = ~ bios_oe_n_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:386:21 */
  assign n262 = n259 ? 5'b11010 : 5'b11011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:384:17 */
  assign n263 = bios_ce_n_fall_delayed ? n262 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:384:17 */
  assign n265 = bios_ce_n_fall_delayed ? n258 : 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:380:13 */
  assign n268 = state == 5'b11001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:395:44 */
  assign n270 = cycle_timer + 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:396:32 */
  assign n273 = cycle_timer == 8'b00001010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:396:17 */
  assign n275 = n273 ? 5'b10110 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:393:13 */
  assign n277 = state == 5'b11010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:401:44 */
  assign n279 = cycle_timer + 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:402:32 */
  assign n282 = cycle_timer == 8'b00001111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:402:17 */
  assign n284 = n282 ? 5'b10110 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:405:32 */
  assign n285 = bios_d_last == bios_d_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:405:62 */
  assign n286 = bios_d_last == bios_d_last_z2;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:405:46 */
  assign n287 = n286 & n285;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:405:17 */
  assign n289 = n287 ? 5'b11100 : n284;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:405:17 */
  assign n292 = n287 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:405:17 */
  assign n293 = n287 ? bios_d_last : reg_din;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:400:13 */
  assign n295 = state == 5'b11011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:412:44 */
  assign n297 = cycle_timer + 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:413:32 */
  assign n300 = cycle_timer == 8'b00001111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:413:17 */
  assign n302 = n300 ? 5'b10110 : state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:411:13 */
  assign n304 = state == 5'b11100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:417:13 */
  assign n306 = state == 5'b11101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */
  assign n307 = {n306, n304, n295, n277, n268, n256, n243, n233, n229, n218, n210, n202, n194, n186, n175, n163, n150, n146, n133, n129, n114, n103, n92, n69, n65};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n308 = region;
      25'b0100000000000000000000000: n308 = region;
      25'b0010000000000000000000000: n308 = region;
      25'b0001000000000000000000000: n308 = region;
      25'b0000100000000000000000000: n308 = region;
      25'b0000010000000000000000000: n308 = region;
      25'b0000001000000000000000000: n308 = region;
      25'b0000000100000000000000000: n308 = region;
      25'b0000000010000000000000000: n308 = region;
      25'b0000000001000000000000000: n308 = region;
      25'b0000000000100000000000000: n308 = region;
      25'b0000000000010000000000000: n308 = region;
      25'b0000000000001000000000000: n308 = region;
      25'b0000000000000100000000000: n308 = region;
      25'b0000000000000010000000000: n308 = region;
      25'b0000000000000001000000000: n308 = region;
      25'b0000000000000000100000000: n308 = region;
      25'b0000000000000000010000000: n308 = n139;
      25'b0000000000000000001000000: n308 = region;
      25'b0000000000000000000100000: n308 = region;
      25'b0000000000000000000010000: n308 = region;
      25'b0000000000000000000001000: n308 = region;
      25'b0000000000000000000000100: n308 = region;
      25'b0000000000000000000000010: n308 = region;
      25'b0000000000000000000000001: n308 = region;
      default: n308 = region;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n310 = mode;
      25'b0100000000000000000000000: n310 = mode;
      25'b0010000000000000000000000: n310 = mode;
      25'b0001000000000000000000000: n310 = mode;
      25'b0000100000000000000000000: n310 = mode;
      25'b0000010000000000000000000: n310 = mode;
      25'b0000001000000000000000000: n310 = mode;
      25'b0000000100000000000000000: n310 = mode;
      25'b0000000010000000000000000: n310 = mode;
      25'b0000000001000000000000000: n310 = mode;
      25'b0000000000100000000000000: n310 = mode;
      25'b0000000000010000000000000: n310 = mode;
      25'b0000000000001000000000000: n310 = mode;
      25'b0000000000000100000000000: n310 = mode;
      25'b0000000000000010000000000: n310 = n166;
      25'b0000000000000001000000000: n310 = mode;
      25'b0000000000000000100000000: n310 = mode;
      25'b0000000000000000010000000: n310 = mode;
      25'b0000000000000000001000000: n310 = mode;
      25'b0000000000000000000100000: n310 = mode;
      25'b0000000000000000000010000: n310 = mode;
      25'b0000000000000000000001000: n310 = mode;
      25'b0000000000000000000000100: n310 = mode;
      25'b0000000000000000000000010: n310 = 2'b00;
      25'b0000000000000000000000001: n310 = mode;
      default: n310 = mode;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n314 = 1'b0;
      25'b0100000000000000000000000: n314 = 1'b0;
      25'b0010000000000000000000000: n314 = 1'b0;
      25'b0001000000000000000000000: n314 = 1'b0;
      25'b0000100000000000000000000: n314 = 1'b0;
      25'b0000010000000000000000000: n314 = 1'b0;
      25'b0000001000000000000000000: n314 = 1'b0;
      25'b0000000100000000000000000: n314 = 1'b0;
      25'b0000000010000000000000000: n314 = 1'b0;
      25'b0000000001000000000000000: n314 = 1'b0;
      25'b0000000000100000000000000: n314 = 1'b0;
      25'b0000000000010000000000000: n314 = 1'b0;
      25'b0000000000001000000000000: n314 = 1'b0;
      25'b0000000000000100000000000: n314 = 1'b0;
      25'b0000000000000010000000000: n314 = n171;
      25'b0000000000000001000000000: n314 = 1'b0;
      25'b0000000000000000100000000: n314 = 1'b0;
      25'b0000000000000000010000000: n314 = 1'b0;
      25'b0000000000000000001000000: n314 = 1'b0;
      25'b0000000000000000000100000: n314 = 1'b0;
      25'b0000000000000000000010000: n314 = 1'b0;
      25'b0000000000000000000001000: n314 = 1'b0;
      25'b0000000000000000000000100: n314 = 1'b0;
      25'b0000000000000000000000010: n314 = 1'b0;
      25'b0000000000000000000000001: n314 = 1'b0;
      default: n314 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:52:8 */
  assign n316 = kp_len[7:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n317 = n316;
      25'b0100000000000000000000000: n317 = n316;
      25'b0010000000000000000000000: n317 = n316;
      25'b0001000000000000000000000: n317 = n316;
      25'b0000100000000000000000000: n317 = n316;
      25'b0000010000000000000000000: n317 = n316;
      25'b0000001000000000000000000: n317 = n316;
      25'b0000000100000000000000000: n317 = n316;
      25'b0000000010000000000000000: n317 = n316;
      25'b0000000001000000000000000: n317 = n316;
      25'b0000000000100000000000000: n317 = n316;
      25'b0000000000010000000000000: n317 = n316;
      25'b0000000000001000000000000: n317 = n316;
      25'b0000000000000100000000000: n317 = n316;
      25'b0000000000000010000000000: n317 = n316;
      25'b0000000000000001000000000: n317 = n316;
      25'b0000000000000000100000000: n317 = n316;
      25'b0000000000000000010000000: n317 = n316;
      25'b0000000000000000001000000: n317 = n316;
      25'b0000000000000000000100000: n317 = n316;
      25'b0000000000000000000010000: n317 = n316;
      25'b0000000000000000000001000: n317 = n97;
      25'b0000000000000000000000100: n317 = n316;
      25'b0000000000000000000000010: n317 = n316;
      25'b0000000000000000000000001: n317 = n316;
      default: n317 = n316;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:52:8 */
  assign n318 = kp_len[15:8]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n319 = n318;
      25'b0100000000000000000000000: n319 = n318;
      25'b0010000000000000000000000: n319 = n318;
      25'b0001000000000000000000000: n319 = n318;
      25'b0000100000000000000000000: n319 = n318;
      25'b0000010000000000000000000: n319 = n318;
      25'b0000001000000000000000000: n319 = n318;
      25'b0000000100000000000000000: n319 = n318;
      25'b0000000010000000000000000: n319 = n318;
      25'b0000000001000000000000000: n319 = n318;
      25'b0000000000100000000000000: n319 = n318;
      25'b0000000000010000000000000: n319 = n318;
      25'b0000000000001000000000000: n319 = n318;
      25'b0000000000000100000000000: n319 = n318;
      25'b0000000000000010000000000: n319 = n318;
      25'b0000000000000001000000000: n319 = n318;
      25'b0000000000000000100000000: n319 = n318;
      25'b0000000000000000010000000: n319 = n318;
      25'b0000000000000000001000000: n319 = n318;
      25'b0000000000000000000100000: n319 = n318;
      25'b0000000000000000000010000: n319 = n108;
      25'b0000000000000000000001000: n319 = n318;
      25'b0000000000000000000000100: n319 = n318;
      25'b0000000000000000000000010: n319 = n318;
      25'b0000000000000000000000001: n319 = n318;
      default: n319 = n318;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n322 = 5'b11101;
      25'b0100000000000000000000000: n322 = n302;
      25'b0010000000000000000000000: n322 = n289;
      25'b0001000000000000000000000: n322 = n275;
      25'b0000100000000000000000000: n322 = n263;
      25'b0000010000000000000000000: n322 = n250;
      25'b0000001000000000000000000: n322 = n238;
      25'b0000000100000000000000000: n322 = n231;
      25'b0000000010000000000000000: n322 = n226;
      25'b0000000001000000000000000: n322 = n216;
      25'b0000000000100000000000000: n322 = n208;
      25'b0000000000010000000000000: n322 = n200;
      25'b0000000000001000000000000: n322 = n192;
      25'b0000000000000100000000000: n322 = n181;
      25'b0000000000000010000000000: n322 = n173;
      25'b0000000000000001000000000: n322 = n158;
      25'b0000000000000000100000000: n322 = n148;
      25'b0000000000000000010000000: n322 = n141;
      25'b0000000000000000001000000: n322 = n131;
      25'b0000000000000000000100000: n322 = n124;
      25'b0000000000000000000010000: n322 = n110;
      25'b0000000000000000000001000: n322 = n99;
      25'b0000000000000000000000100: n322 = n85;
      25'b0000000000000000000000010: n322 = n67;
      25'b0000000000000000000000001: n322 = n63;
      default: n322 = 5'b11101;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n324 = dout;
      25'b0100000000000000000000000: n324 = dout;
      25'b0010000000000000000000000: n324 = dout;
      25'b0001000000000000000000000: n324 = dout;
      25'b0000100000000000000000000: n324 = reg_dout;
      25'b0000010000000000000000000: n324 = dout;
      25'b0000001000000000000000000: n324 = dout;
      25'b0000000100000000000000000: n324 = 8'b01000001;
      25'b0000000010000000000000000: n324 = dout;
      25'b0000000001000000000000000: n324 = dout;
      25'b0000000000100000000000000: n324 = dout;
      25'b0000000000010000000000000: n324 = dout;
      25'b0000000000001000000000000: n324 = dout;
      25'b0000000000000100000000000: n324 = dout;
      25'b0000000000000010000000000: n324 = dout;
      25'b0000000000000001000000000: n324 = n159;
      25'b0000000000000000100000000: n324 = dout;
      25'b0000000000000000010000000: n324 = n142;
      25'b0000000000000000001000000: n324 = dout;
      25'b0000000000000000000100000: n324 = n125;
      25'b0000000000000000000010000: n324 = dout;
      25'b0000000000000000000001000: n324 = dout;
      25'b0000000000000000000000100: n324 = dout;
      25'b0000000000000000000000010: n324 = dout;
      25'b0000000000000000000000001: n324 = dout;
      default: n324 = dout;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n334 = 1'b0;
      25'b0100000000000000000000000: n334 = 1'b0;
      25'b0010000000000000000000000: n334 = 1'b0;
      25'b0001000000000000000000000: n334 = 1'b1;
      25'b0000100000000000000000000: n334 = 1'b1;
      25'b0000010000000000000000000: n334 = 1'b0;
      25'b0000001000000000000000000: n334 = 1'b0;
      25'b0000000100000000000000000: n334 = 1'b1;
      25'b0000000010000000000000000: n334 = 1'b0;
      25'b0000000001000000000000000: n334 = 1'b0;
      25'b0000000000100000000000000: n334 = 1'b0;
      25'b0000000000010000000000000: n334 = 1'b0;
      25'b0000000000001000000000000: n334 = 1'b0;
      25'b0000000000000100000000000: n334 = 1'b0;
      25'b0000000000000010000000000: n334 = 1'b0;
      25'b0000000000000001000000000: n334 = 1'b1;
      25'b0000000000000000100000000: n334 = 1'b0;
      25'b0000000000000000010000000: n334 = 1'b0;
      25'b0000000000000000001000000: n334 = 1'b1;
      25'b0000000000000000000100000: n334 = 1'b1;
      25'b0000000000000000000010000: n334 = 1'b0;
      25'b0000000000000000000001000: n334 = 1'b0;
      25'b0000000000000000000000100: n334 = 1'b0;
      25'b0000000000000000000000010: n334 = 1'b0;
      25'b0000000000000000000000001: n334 = 1'b0;
      default: n334 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n338 = loop_instruction_skip_counter;
      25'b0100000000000000000000000: n338 = loop_instruction_skip_counter;
      25'b0010000000000000000000000: n338 = loop_instruction_skip_counter;
      25'b0001000000000000000000000: n338 = loop_instruction_skip_counter;
      25'b0000100000000000000000000: n338 = loop_instruction_skip_counter;
      25'b0000010000000000000000000: n338 = loop_instruction_skip_counter;
      25'b0000001000000000000000000: n338 = loop_instruction_skip_counter;
      25'b0000000100000000000000000: n338 = loop_instruction_skip_counter;
      25'b0000000010000000000000000: n338 = n227;
      25'b0000000001000000000000000: n338 = loop_instruction_skip_counter;
      25'b0000000000100000000000000: n338 = loop_instruction_skip_counter;
      25'b0000000000010000000000000: n338 = loop_instruction_skip_counter;
      25'b0000000000001000000000000: n338 = 8'b00000000;
      25'b0000000000000100000000000: n338 = loop_instruction_skip_counter;
      25'b0000000000000010000000000: n338 = loop_instruction_skip_counter;
      25'b0000000000000001000000000: n338 = loop_instruction_skip_counter;
      25'b0000000000000000100000000: n338 = loop_instruction_skip_counter;
      25'b0000000000000000010000000: n338 = loop_instruction_skip_counter;
      25'b0000000000000000001000000: n338 = loop_instruction_skip_counter;
      25'b0000000000000000000100000: n338 = loop_instruction_skip_counter;
      25'b0000000000000000000010000: n338 = loop_instruction_skip_counter;
      25'b0000000000000000000001000: n338 = loop_instruction_skip_counter;
      25'b0000000000000000000000100: n338 = loop_instruction_skip_counter;
      25'b0000000000000000000000010: n338 = 8'b00000000;
      25'b0000000000000000000000001: n338 = loop_instruction_skip_counter;
      default: n338 = loop_instruction_skip_counter;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n339 = cycle_timer;
      25'b0100000000000000000000000: n339 = n297;
      25'b0010000000000000000000000: n339 = n279;
      25'b0001000000000000000000000: n339 = n270;
      25'b0000100000000000000000000: n339 = n265;
      25'b0000010000000000000000000: n339 = n245;
      25'b0000001000000000000000000: n339 = n240;
      25'b0000000100000000000000000: n339 = cycle_timer;
      25'b0000000010000000000000000: n339 = cycle_timer;
      25'b0000000001000000000000000: n339 = cycle_timer;
      25'b0000000000100000000000000: n339 = cycle_timer;
      25'b0000000000010000000000000: n339 = cycle_timer;
      25'b0000000000001000000000000: n339 = cycle_timer;
      25'b0000000000000100000000000: n339 = cycle_timer;
      25'b0000000000000010000000000: n339 = cycle_timer;
      25'b0000000000000001000000000: n339 = cycle_timer;
      25'b0000000000000000100000000: n339 = cycle_timer;
      25'b0000000000000000010000000: n339 = cycle_timer;
      25'b0000000000000000001000000: n339 = cycle_timer;
      25'b0000000000000000000100000: n339 = cycle_timer;
      25'b0000000000000000000010000: n339 = cycle_timer;
      25'b0000000000000000000001000: n339 = cycle_timer;
      25'b0000000000000000000000100: n339 = cycle_timer;
      25'b0000000000000000000000010: n339 = cycle_timer;
      25'b0000000000000000000000001: n339 = cycle_timer;
      default: n339 = cycle_timer;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n341 = k_flash_a;
      25'b0100000000000000000000000: n341 = k_flash_a;
      25'b0010000000000000000000000: n341 = k_flash_a;
      25'b0001000000000000000000000: n341 = k_flash_a;
      25'b0000100000000000000000000: n341 = k_flash_a;
      25'b0000010000000000000000000: n341 = k_flash_a;
      25'b0000001000000000000000000: n341 = k_flash_a;
      25'b0000000100000000000000000: n341 = k_flash_a;
      25'b0000000010000000000000000: n341 = k_flash_a;
      25'b0000000001000000000000000: n341 = k_flash_a;
      25'b0000000000100000000000000: n341 = k_flash_a;
      25'b0000000000010000000000000: n341 = k_flash_a;
      25'b0000000000001000000000000: n341 = k_flash_a;
      25'b0000000000000100000000000: n341 = k_flash_a;
      25'b0000000000000010000000000: n341 = k_flash_a;
      25'b0000000000000001000000000: n341 = n160;
      25'b0000000000000000100000000: n341 = k_flash_a;
      25'b0000000000000000010000000: n341 = n143;
      25'b0000000000000000001000000: n341 = k_flash_a;
      25'b0000000000000000000100000: n341 = n126;
      25'b0000000000000000000010000: n341 = n111;
      25'b0000000000000000000001000: n341 = n100;
      25'b0000000000000000000000100: n341 = n86;
      25'b0000000000000000000000010: n341 = 16'b0000000000000001;
      25'b0000000000000000000000001: n341 = k_flash_a;
      default: n341 = k_flash_a;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n343 = upgrade_valid;
      25'b0100000000000000000000000: n343 = upgrade_valid;
      25'b0010000000000000000000000: n343 = upgrade_valid;
      25'b0001000000000000000000000: n343 = upgrade_valid;
      25'b0000100000000000000000000: n343 = upgrade_valid;
      25'b0000010000000000000000000: n343 = upgrade_valid;
      25'b0000001000000000000000000: n343 = upgrade_valid;
      25'b0000000100000000000000000: n343 = upgrade_valid;
      25'b0000000010000000000000000: n343 = upgrade_valid;
      25'b0000000001000000000000000: n343 = upgrade_valid;
      25'b0000000000100000000000000: n343 = upgrade_valid;
      25'b0000000000010000000000000: n343 = upgrade_valid;
      25'b0000000000001000000000000: n343 = upgrade_valid;
      25'b0000000000000100000000000: n343 = upgrade_valid;
      25'b0000000000000010000000000: n343 = upgrade_valid;
      25'b0000000000000001000000000: n343 = upgrade_valid;
      25'b0000000000000000100000000: n343 = upgrade_valid;
      25'b0000000000000000010000000: n343 = upgrade_valid;
      25'b0000000000000000001000000: n343 = upgrade_valid;
      25'b0000000000000000000100000: n343 = upgrade_valid;
      25'b0000000000000000000010000: n343 = upgrade_valid;
      25'b0000000000000000000001000: n343 = upgrade_valid;
      25'b0000000000000000000000100: n343 = n88;
      25'b0000000000000000000000010: n343 = 1'b1;
      25'b0000000000000000000000001: n343 = upgrade_valid;
      default: n343 = upgrade_valid;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n345 = 1'b0;
      25'b0100000000000000000000000: n345 = 1'b0;
      25'b0010000000000000000000000: n345 = 1'b0;
      25'b0001000000000000000000000: n345 = 1'b0;
      25'b0000100000000000000000000: n345 = 1'b0;
      25'b0000010000000000000000000: n345 = 1'b0;
      25'b0000001000000000000000000: n345 = 1'b0;
      25'b0000000100000000000000000: n345 = 1'b0;
      25'b0000000010000000000000000: n345 = 1'b0;
      25'b0000000001000000000000000: n345 = 1'b0;
      25'b0000000000100000000000000: n345 = 1'b0;
      25'b0000000000010000000000000: n345 = 1'b0;
      25'b0000000000001000000000000: n345 = 1'b0;
      25'b0000000000000100000000000: n345 = n184;
      25'b0000000000000010000000000: n345 = 1'b0;
      25'b0000000000000001000000000: n345 = 1'b0;
      25'b0000000000000000100000000: n345 = 1'b0;
      25'b0000000000000000010000000: n345 = 1'b0;
      25'b0000000000000000001000000: n345 = 1'b0;
      25'b0000000000000000000100000: n345 = 1'b0;
      25'b0000000000000000000010000: n345 = 1'b0;
      25'b0000000000000000000001000: n345 = 1'b0;
      25'b0000000000000000000000100: n345 = n90;
      25'b0000000000000000000000010: n345 = 1'b0;
      25'b0000000000000000000000001: n345 = 1'b0;
      default: n345 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n348 = 1'b0;
      25'b0100000000000000000000000: n348 = 1'b0;
      25'b0010000000000000000000000: n348 = n292;
      25'b0001000000000000000000000: n348 = 1'b0;
      25'b0000100000000000000000000: n348 = 1'b0;
      25'b0000010000000000000000000: n348 = 1'b0;
      25'b0000001000000000000000000: n348 = 1'b0;
      25'b0000000100000000000000000: n348 = 1'b0;
      25'b0000000010000000000000000: n348 = 1'b0;
      25'b0000000001000000000000000: n348 = 1'b0;
      25'b0000000000100000000000000: n348 = 1'b0;
      25'b0000000000010000000000000: n348 = 1'b0;
      25'b0000000000001000000000000: n348 = 1'b0;
      25'b0000000000000100000000000: n348 = 1'b0;
      25'b0000000000000010000000000: n348 = 1'b0;
      25'b0000000000000001000000000: n348 = 1'b0;
      25'b0000000000000000100000000: n348 = 1'b0;
      25'b0000000000000000010000000: n348 = 1'b0;
      25'b0000000000000000001000000: n348 = 1'b0;
      25'b0000000000000000000100000: n348 = 1'b0;
      25'b0000000000000000000010000: n348 = 1'b0;
      25'b0000000000000000000001000: n348 = 1'b0;
      25'b0000000000000000000000100: n348 = 1'b0;
      25'b0000000000000000000000010: n348 = 1'b0;
      25'b0000000000000000000000001: n348 = 1'b0;
      default: n348 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n350 = reg_sel;
      25'b0100000000000000000000000: n350 = reg_sel;
      25'b0010000000000000000000000: n350 = reg_sel;
      25'b0001000000000000000000000: n350 = reg_sel;
      25'b0000100000000000000000000: n350 = reg_sel;
      25'b0000010000000000000000000: n350 = n254;
      25'b0000001000000000000000000: n350 = reg_sel;
      25'b0000000100000000000000000: n350 = reg_sel;
      25'b0000000010000000000000000: n350 = reg_sel;
      25'b0000000001000000000000000: n350 = reg_sel;
      25'b0000000000100000000000000: n350 = reg_sel;
      25'b0000000000010000000000000: n350 = reg_sel;
      25'b0000000000001000000000000: n350 = reg_sel;
      25'b0000000000000100000000000: n350 = reg_sel;
      25'b0000000000000010000000000: n350 = reg_sel;
      25'b0000000000000001000000000: n350 = reg_sel;
      25'b0000000000000000100000000: n350 = reg_sel;
      25'b0000000000000000010000000: n350 = reg_sel;
      25'b0000000000000000001000000: n350 = reg_sel;
      25'b0000000000000000000100000: n350 = reg_sel;
      25'b0000000000000000000010000: n350 = reg_sel;
      25'b0000000000000000000001000: n350 = reg_sel;
      25'b0000000000000000000000100: n350 = reg_sel;
      25'b0000000000000000000000010: n350 = reg_sel;
      25'b0000000000000000000000001: n350 = reg_sel;
      default: n350 = reg_sel;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n351 = reg_din;
      25'b0100000000000000000000000: n351 = reg_din;
      25'b0010000000000000000000000: n351 = n293;
      25'b0001000000000000000000000: n351 = reg_din;
      25'b0000100000000000000000000: n351 = reg_din;
      25'b0000010000000000000000000: n351 = reg_din;
      25'b0000001000000000000000000: n351 = reg_din;
      25'b0000000100000000000000000: n351 = reg_din;
      25'b0000000010000000000000000: n351 = reg_din;
      25'b0000000001000000000000000: n351 = reg_din;
      25'b0000000000100000000000000: n351 = reg_din;
      25'b0000000000010000000000000: n351 = reg_din;
      25'b0000000000001000000000000: n351 = reg_din;
      25'b0000000000000100000000000: n351 = reg_din;
      25'b0000000000000010000000000: n351 = reg_din;
      25'b0000000000000001000000000: n351 = reg_din;
      25'b0000000000000000100000000: n351 = reg_din;
      25'b0000000000000000010000000: n351 = reg_din;
      25'b0000000000000000001000000: n351 = reg_din;
      25'b0000000000000000000100000: n351 = reg_din;
      25'b0000000000000000000010000: n351 = reg_din;
      25'b0000000000000000000001000: n351 = reg_din;
      25'b0000000000000000000000100: n351 = reg_din;
      25'b0000000000000000000000010: n351 = reg_din;
      25'b0000000000000000000000001: n351 = reg_din;
      default: n351 = reg_din;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n353 = lfsr;
      25'b0100000000000000000000000: n353 = lfsr;
      25'b0010000000000000000000000: n353 = lfsr;
      25'b0001000000000000000000000: n353 = lfsr;
      25'b0000100000000000000000000: n353 = lfsr;
      25'b0000010000000000000000000: n353 = lfsr;
      25'b0000001000000000000000000: n353 = lfsr;
      25'b0000000100000000000000000: n353 = lfsr;
      25'b0000000010000000000000000: n353 = lfsr;
      25'b0000000001000000000000000: n353 = lfsr;
      25'b0000000000100000000000000: n353 = lfsr;
      25'b0000000000010000000000000: n353 = lfsr;
      25'b0000000000001000000000000: n353 = lfsr;
      25'b0000000000000100000000000: n353 = lfsr;
      25'b0000000000000010000000000: n353 = lfsr;
      25'b0000000000000001000000000: n353 = n161;
      25'b0000000000000000100000000: n353 = lfsr;
      25'b0000000000000000010000000: n353 = n144;
      25'b0000000000000000001000000: n353 = lfsr;
      25'b0000000000000000000100000: n353 = n127;
      25'b0000000000000000000010000: n353 = n112;
      25'b0000000000000000000001000: n353 = n101;
      25'b0000000000000000000000100: n353 = lfsr;
      25'b0000000000000000000000010: n353 = 16'b1101010100110010;
      25'b0000000000000000000000001: n353 = lfsr;
      default: n353 = lfsr;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:202:13 */ always @*
    case (n307)
      25'b1000000000000000000000000: n356 = reg_iface_owns_flash;
      25'b0100000000000000000000000: n356 = reg_iface_owns_flash;
      25'b0010000000000000000000000: n356 = reg_iface_owns_flash;
      25'b0001000000000000000000000: n356 = reg_iface_owns_flash;
      25'b0000100000000000000000000: n356 = reg_iface_owns_flash;
      25'b0000010000000000000000000: n356 = reg_iface_owns_flash;
      25'b0000001000000000000000000: n356 = 1'b1;
      25'b0000000100000000000000000: n356 = reg_iface_owns_flash;
      25'b0000000010000000000000000: n356 = reg_iface_owns_flash;
      25'b0000000001000000000000000: n356 = reg_iface_owns_flash;
      25'b0000000000100000000000000: n356 = reg_iface_owns_flash;
      25'b0000000000010000000000000: n356 = reg_iface_owns_flash;
      25'b0000000000001000000000000: n356 = reg_iface_owns_flash;
      25'b0000000000000100000000000: n356 = reg_iface_owns_flash;
      25'b0000000000000010000000000: n356 = reg_iface_owns_flash;
      25'b0000000000000001000000000: n356 = reg_iface_owns_flash;
      25'b0000000000000000100000000: n356 = reg_iface_owns_flash;
      25'b0000000000000000010000000: n356 = reg_iface_owns_flash;
      25'b0000000000000000001000000: n356 = reg_iface_owns_flash;
      25'b0000000000000000000100000: n356 = reg_iface_owns_flash;
      25'b0000000000000000000010000: n356 = reg_iface_owns_flash;
      25'b0000000000000000000001000: n356 = reg_iface_owns_flash;
      25'b0000000000000000000000100: n356 = reg_iface_owns_flash;
      25'b0000000000000000000000010: n356 = 1'b0;
      25'b0000000000000000000000001: n356 = reg_iface_owns_flash;
      default: n356 = reg_iface_owns_flash;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:427:13 */
  assign n358 = reset_trip_1 ? 5'b00000 : n322;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */
  assign n363 = {n319, n317};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:434:49 */
  assign n449 = ~ bios_oe_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:434:35 */
  assign n450 = n449 & doe;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:434:69 */
  assign n451 = ~ bios_ce_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:434:55 */
  assign n452 = n451 & n450;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:438:20 */
  assign n457 = ~ reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:452:29 */
  assign n459 = reg_sel[3:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:453:17 */
  assign n461 = n459 == 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:455:17 */
  assign n463 = n459 == 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:458:44 */
  assign n464 = reg_din[0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:457:17 */
  assign n466 = n459 == 4'b0010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:461:17 */
  assign n468 = n459 == 4'b0100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:463:17 */
  assign n470 = n459 == 4'b0110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:467:17 */
  assign n472 = n459 == 4'b1100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:469:17 */
  assign n474 = n459 == 4'b1101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:452:17 */
  assign n475 = {n474, n472, n470, n468, n466, n463, n461};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:83:8 */
  assign n476 = addr_reg[7:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:452:17 */ always @*
    case (n475)
      7'b1000000: n477 = n476;
      7'b0100000: n477 = n476;
      7'b0010000: n477 = n476;
      7'b0001000: n477 = n476;
      7'b0000100: n477 = n476;
      7'b0000010: n477 = n476;
      7'b0000001: n477 = reg_din;
      default: n477 = n476;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:83:8 */
  assign n478 = addr_reg[15:8]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:452:17 */ always @*
    case (n475)
      7'b1000000: n479 = n478;
      7'b0100000: n479 = n478;
      7'b0010000: n479 = n478;
      7'b0001000: n479 = n478;
      7'b0000100: n479 = n478;
      7'b0000010: n479 = reg_din;
      7'b0000001: n479 = n478;
      default: n479 = n478;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:83:8 */
  assign n480 = addr_reg[16]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:452:17 */ always @*
    case (n475)
      7'b1000000: n481 = n480;
      7'b0100000: n481 = n480;
      7'b0010000: n481 = n480;
      7'b0001000: n481 = n480;
      7'b0000100: n481 = n464;
      7'b0000010: n481 = n480;
      7'b0000001: n481 = n480;
      default: n481 = n480;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:452:17 */ always @*
    case (n475)
      7'b1000000: n482 = cmd_reg;
      7'b0100000: n482 = cmd_reg;
      7'b0010000: n482 = reg_din;
      7'b0001000: n482 = cmd_reg;
      7'b0000100: n482 = cmd_reg;
      7'b0000010: n482 = cmd_reg;
      7'b0000001: n482 = cmd_reg;
      default: n482 = cmd_reg;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:86:8 */
  assign n483 = lock_reg[7:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:452:17 */ always @*
    case (n475)
      7'b1000000: n484 = n483;
      7'b0100000: n484 = reg_din;
      7'b0010000: n484 = n483;
      7'b0001000: n484 = n483;
      7'b0000100: n484 = n483;
      7'b0000010: n484 = n483;
      7'b0000001: n484 = n483;
      default: n484 = n483;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:86:8 */
  assign n485 = lock_reg[15:8]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:452:17 */ always @*
    case (n475)
      7'b1000000: n486 = reg_din;
      7'b0100000: n486 = n485;
      7'b0010000: n486 = n485;
      7'b0001000: n486 = n485;
      7'b0000100: n486 = n485;
      7'b0000010: n486 = n485;
      7'b0000001: n486 = n485;
      default: n486 = n485;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:452:17 */ always @*
    case (n475)
      7'b1000000: n487 = flash_data_reg;
      7'b0100000: n487 = flash_data_reg;
      7'b0010000: n487 = flash_data_reg;
      7'b0001000: n487 = reg_din;
      7'b0000100: n487 = flash_data_reg;
      7'b0000010: n487 = flash_data_reg;
      7'b0000001: n487 = flash_data_reg;
      default: n487 = flash_data_reg;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:452:17 */ always @*
    case (n475)
      7'b1000000: n490 = 1'b0;
      7'b0100000: n490 = 1'b0;
      7'b0010000: n490 = 1'b1;
      7'b0001000: n490 = 1'b0;
      7'b0000100: n490 = 1'b0;
      7'b0000010: n490 = 1'b0;
      7'b0000001: n490 = 1'b0;
      default: n490 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:451:13 */
  assign n491 = {n481, n479, n477};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:451:13 */
  assign n492 = reg_we ? n491 : addr_reg;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:451:13 */
  assign n493 = reg_we ? n482 : cmd_reg;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:451:13 */
  assign n494 = {n486, n484};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:451:13 */
  assign n495 = reg_we ? n494 : lock_reg;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:451:13 */
  assign n496 = reg_we ? n487 : flash_data_reg;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:451:13 */
  assign n498 = reg_we ? n490 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:446:13 */
  assign n500 = reset_trip_1 ? 17'b00000000000000000 : n492;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:446:13 */
  assign n502 = reset_trip_1 ? 8'b00000000 : n493;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:446:13 */
  assign n504 = reset_trip_1 ? 16'b0000000000000000 : n495;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:446:13 */
  assign n506 = reset_trip_1 ? 8'b00000000 : n496;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:446:13 */
  assign n508 = reset_trip_1 ? 1'b0 : n498;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:477:17 */
  assign n526 = reg_sel[3:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:483:39 */
  assign n528 = n526 == 4'b0101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:485:34 */
  assign n530 = n526 == 4'b0111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:477:5 */
  assign n532 = {n530, n528};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:477:5 */ always @*
    case (n532)
      2'b10: n533 = stat_reg;
      2'b01: n533 = flash_din_reg;
      default: n533 = 8'b00111001;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:492:27 */
  assign n535 = {7'b0000000, flash_busy};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:495:14 */ always @*
    n536_count = n2748; // (isignal) initial
    n536_count = 3'bX;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:497:20 */
  assign n539 = ~ reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:517:49 */
  assign n542 = lock_reg == 16'b0100011100011110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:517:36 */
  assign n543 = n542 & flash_req;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:521:21 */
  assign n545 = cmd_reg == 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:524:36 */
  assign n546 = addr_reg[16]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:524:25 */
  assign n549 = n546 ? 5'b00101 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:523:21 */
  assign n551 = cmd_reg == 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:530:36 */
  assign n552 = addr_reg[16]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:530:25 */
  assign n555 = n552 ? 5'b00101 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:529:21 */
  assign n557 = cmd_reg == 8'b00000010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:535:21 */
  assign n559 = cmd_reg == 8'b00000011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:520:21 */
  assign n560 = {n559, n557, n551, n545};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:520:21 */ always @*
    case (n560)
      4'b1000: n564 = 5'b00001;
      4'b0100: n564 = n555;
      4'b0010: n564 = n549;
      4'b0001: n564 = 5'b00010;
      default: n564 = 5'b00000;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:517:17 */
  assign n567 = n543 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:517:17 */
  assign n568 = n543 ? n564 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:514:13 */
  assign n570 = flash_state == 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:543:13 */
  assign n572 = flash_state == 5'b00010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:554:26 */
  assign n574 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:554:17 */
  assign n575 = n574 ? flash_d : flash_din_reg;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:554:17 */
  assign n577 = n574 ? 5'b00100 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:558:32 */
  assign n579 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:548:13 */
  assign n581 = flash_state == 5'b00011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:563:26 */
  assign n583 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:563:17 */
  assign n585 = n583 ? 5'b00000 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:566:32 */
  assign n587 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:560:13 */
  assign n589 = flash_state == 5'b00100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:568:13 */
  assign n591 = flash_state == 5'b00101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:581:26 */
  assign n593 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:581:17 */
  assign n595 = n593 ? 5'b00111 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:584:32 */
  assign n597 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:574:13 */
  assign n599 = flash_state == 5'b00110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:590:26 */
  assign n601 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:590:17 */
  assign n603 = n601 ? 5'b01000 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:593:32 */
  assign n605 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:586:13 */
  assign n607 = flash_state == 5'b00111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:595:13 */
  assign n609 = flash_state == 5'b01000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:609:26 */
  assign n611 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:609:17 */
  assign n613 = n611 ? 5'b01010 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:612:32 */
  assign n615 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:601:13 */
  assign n617 = flash_state == 5'b01001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:618:26 */
  assign n619 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:620:21 */
  assign n621 = cmd_reg == 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:622:21 */
  assign n623 = cmd_reg == 8'b00000010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:619:21 */
  assign n624 = {n623, n621};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:619:21 */ always @*
    case (n624)
      2'b10: n628 = 5'b10001;
      2'b01: n628 = 5'b01011;
      default: n628 = 5'b00001;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:618:17 */
  assign n629 = n619 ? n628 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:628:32 */
  assign n631 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:614:13 */
  assign n633 = flash_state == 5'b01010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:630:13 */
  assign n635 = flash_state == 5'b01011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:643:26 */
  assign n637 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:643:17 */
  assign n639 = n637 ? 5'b01101 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:646:32 */
  assign n641 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:636:13 */
  assign n643 = flash_state == 5'b01100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:653:26 */
  assign n645 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:653:17 */
  assign n647 = n645 ? 5'b01110 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:656:32 */
  assign n649 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:648:13 */
  assign n651 = flash_state == 5'b01101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:661:44 */
  assign n652 = addr_reg[15:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:661:34 */
  assign n654 = {1'b1, n652};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:658:13 */
  assign n656 = flash_state == 5'b01110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:669:44 */
  assign n657 = addr_reg[15:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:669:34 */
  assign n659 = {1'b1, n657};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:671:26 */
  assign n661 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:671:17 */
  assign n663 = n661 ? 5'b10000 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:674:32 */
  assign n665 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:664:13 */
  assign n667 = flash_state == 5'b01111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:678:44 */
  assign n668 = addr_reg[15:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:678:34 */
  assign n670 = {1'b1, n668};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:680:26 */
  assign n672 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:680:17 */
  assign n674 = n672 ? 5'b00000 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:683:32 */
  assign n676 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:676:13 */
  assign n678 = flash_state == 5'b10000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:685:13 */
  assign n680 = flash_state == 5'b10001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:698:26 */
  assign n682 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:698:17 */
  assign n684 = n682 ? 5'b10011 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:701:32 */
  assign n686 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:691:13 */
  assign n688 = flash_state == 5'b10010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:707:26 */
  assign n690 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:707:17 */
  assign n692 = n690 ? 5'b10100 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:710:32 */
  assign n694 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:703:13 */
  assign n696 = flash_state == 5'b10011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:712:13 */
  assign n698 = flash_state == 5'b10100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:725:26 */
  assign n700 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:725:17 */
  assign n702 = n700 ? 5'b10110 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:728:32 */
  assign n704 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:718:13 */
  assign n706 = flash_state == 5'b10101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:734:26 */
  assign n708 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:734:17 */
  assign n710 = n708 ? 5'b10111 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:737:32 */
  assign n712 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:730:13 */
  assign n714 = flash_state == 5'b10110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:739:13 */
  assign n716 = flash_state == 5'b10111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:752:26 */
  assign n718 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:752:17 */
  assign n720 = n718 ? 5'b11001 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:755:32 */
  assign n722 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:745:13 */
  assign n724 = flash_state == 5'b11000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:761:26 */
  assign n726 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:761:17 */
  assign n728 = n726 ? 5'b11010 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:764:32 */
  assign n730 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:757:13 */
  assign n732 = flash_state == 5'b11001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:769:44 */
  assign n733 = addr_reg[15:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:769:34 */
  assign n735 = {1'b1, n733};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:766:13 */
  assign n737 = flash_state == 5'b11010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:777:44 */
  assign n738 = addr_reg[15:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:777:34 */
  assign n740 = {1'b1, n738};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:779:26 */
  assign n742 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:779:17 */
  assign n744 = n742 ? 5'b11100 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:782:32 */
  assign n746 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:772:13 */
  assign n748 = flash_state == 5'b11011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:786:44 */
  assign n749 = addr_reg[15:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:786:34 */
  assign n751 = {1'b1, n749};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:788:26 */
  assign n753 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:788:17 */
  assign n755 = n753 ? 5'b00000 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:791:32 */
  assign n757 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:784:13 */
  assign n759 = flash_state == 5'b11100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:798:44 */
  assign n760 = addr_reg[15:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:798:34 */
  assign n762 = {1'b1, n760};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:800:26 */
  assign n764 = n536_count == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:800:17 */
  assign n766 = n764 ? 5'b00000 : flash_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:803:32 */
  assign n768 = n536_count + 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:793:13 */
  assign n770 = flash_state == 5'b00001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:513:13 */
  assign n771 = {n770, n759, n748, n737, n732, n724, n716, n714, n706, n698, n696, n688, n680, n678, n667, n656, n651, n643, n635, n633, n617, n609, n607, n599, n591, n589, n581, n572, n570};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:513:13 */ always @*
    case (n771)
      29'b10000000000000000000000000000: n772 = flash_din_reg;
      29'b01000000000000000000000000000: n772 = flash_din_reg;
      29'b00100000000000000000000000000: n772 = flash_din_reg;
      29'b00010000000000000000000000000: n772 = flash_din_reg;
      29'b00001000000000000000000000000: n772 = flash_din_reg;
      29'b00000100000000000000000000000: n772 = flash_din_reg;
      29'b00000010000000000000000000000: n772 = flash_din_reg;
      29'b00000001000000000000000000000: n772 = flash_din_reg;
      29'b00000000100000000000000000000: n772 = flash_din_reg;
      29'b00000000010000000000000000000: n772 = flash_din_reg;
      29'b00000000001000000000000000000: n772 = flash_din_reg;
      29'b00000000000100000000000000000: n772 = flash_din_reg;
      29'b00000000000010000000000000000: n772 = flash_din_reg;
      29'b00000000000001000000000000000: n772 = flash_din_reg;
      29'b00000000000000100000000000000: n772 = flash_din_reg;
      29'b00000000000000010000000000000: n772 = flash_din_reg;
      29'b00000000000000001000000000000: n772 = flash_din_reg;
      29'b00000000000000000100000000000: n772 = flash_din_reg;
      29'b00000000000000000010000000000: n772 = flash_din_reg;
      29'b00000000000000000001000000000: n772 = flash_din_reg;
      29'b00000000000000000000100000000: n772 = flash_din_reg;
      29'b00000000000000000000010000000: n772 = flash_din_reg;
      29'b00000000000000000000001000000: n772 = flash_din_reg;
      29'b00000000000000000000000100000: n772 = flash_din_reg;
      29'b00000000000000000000000010000: n772 = flash_din_reg;
      29'b00000000000000000000000001000: n772 = flash_din_reg;
      29'b00000000000000000000000000100: n772 = n575;
      29'b00000000000000000000000000010: n772 = flash_din_reg;
      29'b00000000000000000000000000001: n772 = flash_din_reg;
      default: n772 = flash_din_reg;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:513:13 */ always @*
    case (n771)
      29'b10000000000000000000000000000: n795 = 8'b11110000;
      29'b01000000000000000000000000000: n795 = 8'b00110000;
      29'b00100000000000000000000000000: n795 = 8'b00110000;
      29'b00010000000000000000000000000: n795 = 8'b00110000;
      29'b00001000000000000000000000000: n795 = 8'b01010101;
      29'b00000100000000000000000000000: n795 = 8'b01010101;
      29'b00000010000000000000000000000: n795 = 8'b01010101;
      29'b00000001000000000000000000000: n795 = 8'b10101010;
      29'b00000000100000000000000000000: n795 = 8'b10101010;
      29'b00000000010000000000000000000: n795 = 8'b10101010;
      29'b00000000001000000000000000000: n795 = 8'b10000000;
      29'b00000000000100000000000000000: n795 = 8'b10000000;
      29'b00000000000010000000000000000: n795 = 8'b10000000;
      29'b00000000000001000000000000000: n795 = flash_data_reg;
      29'b00000000000000100000000000000: n795 = flash_data_reg;
      29'b00000000000000010000000000000: n795 = flash_data_reg;
      29'b00000000000000001000000000000: n795 = 8'b10100000;
      29'b00000000000000000100000000000: n795 = 8'b10100000;
      29'b00000000000000000010000000000: n795 = 8'b10100000;
      29'b00000000000000000001000000000: n795 = 8'b01010101;
      29'b00000000000000000000100000000: n795 = 8'b01010101;
      29'b00000000000000000000010000000: n795 = 8'b01010101;
      29'b00000000000000000000001000000: n795 = 8'b10101010;
      29'b00000000000000000000000100000: n795 = 8'b10101010;
      29'b00000000000000000000000010000: n795 = 8'b10101010;
      29'b00000000000000000000000001000: n795 = flash_dout_reg;
      29'b00000000000000000000000000100: n795 = flash_dout_reg;
      29'b00000000000000000000000000010: n795 = flash_dout_reg;
      29'b00000000000000000000000000001: n795 = flash_dout_reg;
      default: n795 = flash_dout_reg;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:513:13 */ always @*
    case (n771)
      29'b10000000000000000000000000000: n807 = 1'b1;
      29'b01000000000000000000000000000: n807 = 1'b1;
      29'b00100000000000000000000000000: n807 = 1'b1;
      29'b00010000000000000000000000000: n807 = 1'b1;
      29'b00001000000000000000000000000: n807 = 1'b1;
      29'b00000100000000000000000000000: n807 = 1'b1;
      29'b00000010000000000000000000000: n807 = 1'b1;
      29'b00000001000000000000000000000: n807 = 1'b1;
      29'b00000000100000000000000000000: n807 = 1'b1;
      29'b00000000010000000000000000000: n807 = 1'b1;
      29'b00000000001000000000000000000: n807 = 1'b1;
      29'b00000000000100000000000000000: n807 = 1'b1;
      29'b00000000000010000000000000000: n807 = 1'b1;
      29'b00000000000001000000000000000: n807 = 1'b1;
      29'b00000000000000100000000000000: n807 = 1'b1;
      29'b00000000000000010000000000000: n807 = 1'b1;
      29'b00000000000000001000000000000: n807 = 1'b1;
      29'b00000000000000000100000000000: n807 = 1'b1;
      29'b00000000000000000010000000000: n807 = 1'b1;
      29'b00000000000000000001000000000: n807 = 1'b1;
      29'b00000000000000000000100000000: n807 = 1'b1;
      29'b00000000000000000000010000000: n807 = 1'b1;
      29'b00000000000000000000001000000: n807 = 1'b1;
      29'b00000000000000000000000100000: n807 = 1'b1;
      29'b00000000000000000000000010000: n807 = 1'b1;
      29'b00000000000000000000000001000: n807 = 1'b1;
      29'b00000000000000000000000000100: n807 = 1'b0;
      29'b00000000000000000000000000010: n807 = 1'b1;
      29'b00000000000000000000000000001: n807 = 1'b1;
      default: n807 = 1'b1;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:513:13 */ always @*
    case (n771)
      29'b10000000000000000000000000000: n820 = 1'b0;
      29'b01000000000000000000000000000: n820 = 1'b1;
      29'b00100000000000000000000000000: n820 = 1'b0;
      29'b00010000000000000000000000000: n820 = 1'b1;
      29'b00001000000000000000000000000: n820 = 1'b1;
      29'b00000100000000000000000000000: n820 = 1'b0;
      29'b00000010000000000000000000000: n820 = 1'b1;
      29'b00000001000000000000000000000: n820 = 1'b1;
      29'b00000000100000000000000000000: n820 = 1'b0;
      29'b00000000010000000000000000000: n820 = 1'b1;
      29'b00000000001000000000000000000: n820 = 1'b1;
      29'b00000000000100000000000000000: n820 = 1'b0;
      29'b00000000000010000000000000000: n820 = 1'b1;
      29'b00000000000001000000000000000: n820 = 1'b1;
      29'b00000000000000100000000000000: n820 = 1'b0;
      29'b00000000000000010000000000000: n820 = 1'b1;
      29'b00000000000000001000000000000: n820 = 1'b1;
      29'b00000000000000000100000000000: n820 = 1'b0;
      29'b00000000000000000010000000000: n820 = 1'b1;
      29'b00000000000000000001000000000: n820 = 1'b1;
      29'b00000000000000000000100000000: n820 = 1'b0;
      29'b00000000000000000000010000000: n820 = 1'b1;
      29'b00000000000000000000001000000: n820 = 1'b1;
      29'b00000000000000000000000100000: n820 = 1'b0;
      29'b00000000000000000000000010000: n820 = 1'b1;
      29'b00000000000000000000000001000: n820 = 1'b1;
      29'b00000000000000000000000000100: n820 = 1'b0;
      29'b00000000000000000000000000010: n820 = 1'b1;
      29'b00000000000000000000000000001: n820 = 1'b1;
      default: n820 = 1'b1;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:513:13 */ always @*
    case (n771)
      29'b10000000000000000000000000000: n833 = 1'b0;
      29'b01000000000000000000000000000: n833 = 1'b1;
      29'b00100000000000000000000000000: n833 = 1'b0;
      29'b00010000000000000000000000000: n833 = 1'b1;
      29'b00001000000000000000000000000: n833 = 1'b1;
      29'b00000100000000000000000000000: n833 = 1'b0;
      29'b00000010000000000000000000000: n833 = 1'b1;
      29'b00000001000000000000000000000: n833 = 1'b1;
      29'b00000000100000000000000000000: n833 = 1'b0;
      29'b00000000010000000000000000000: n833 = 1'b1;
      29'b00000000001000000000000000000: n833 = 1'b1;
      29'b00000000000100000000000000000: n833 = 1'b0;
      29'b00000000000010000000000000000: n833 = 1'b1;
      29'b00000000000001000000000000000: n833 = 1'b1;
      29'b00000000000000100000000000000: n833 = 1'b0;
      29'b00000000000000010000000000000: n833 = 1'b1;
      29'b00000000000000001000000000000: n833 = 1'b1;
      29'b00000000000000000100000000000: n833 = 1'b0;
      29'b00000000000000000010000000000: n833 = 1'b1;
      29'b00000000000000000001000000000: n833 = 1'b1;
      29'b00000000000000000000100000000: n833 = 1'b0;
      29'b00000000000000000000010000000: n833 = 1'b1;
      29'b00000000000000000000001000000: n833 = 1'b1;
      29'b00000000000000000000000100000: n833 = 1'b0;
      29'b00000000000000000000000010000: n833 = 1'b1;
      29'b00000000000000000000000001000: n833 = 1'b1;
      29'b00000000000000000000000000100: n833 = 1'b1;
      29'b00000000000000000000000000010: n833 = 1'b1;
      29'b00000000000000000000000000001: n833 = 1'b1;
      default: n833 = 1'b1;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:513:13 */ always @*
    case (n771)
      29'b10000000000000000000000000000: n853 = n762;
      29'b01000000000000000000000000000: n853 = n751;
      29'b00100000000000000000000000000: n853 = n740;
      29'b00010000000000000000000000000: n853 = n735;
      29'b00001000000000000000000000000: n853 = 17'b00010101010101010;
      29'b00000100000000000000000000000: n853 = 17'b00010101010101010;
      29'b00000010000000000000000000000: n853 = 17'b00010101010101010;
      29'b00000001000000000000000000000: n853 = 17'b00101010101010101;
      29'b00000000100000000000000000000: n853 = 17'b00101010101010101;
      29'b00000000010000000000000000000: n853 = 17'b00101010101010101;
      29'b00000000001000000000000000000: n853 = 17'b00101010101010101;
      29'b00000000000100000000000000000: n853 = 17'b00101010101010101;
      29'b00000000000010000000000000000: n853 = 17'b00101010101010101;
      29'b00000000000001000000000000000: n853 = n670;
      29'b00000000000000100000000000000: n853 = n659;
      29'b00000000000000010000000000000: n853 = n654;
      29'b00000000000000001000000000000: n853 = 17'b00101010101010101;
      29'b00000000000000000100000000000: n853 = 17'b00101010101010101;
      29'b00000000000000000010000000000: n853 = 17'b00101010101010101;
      29'b00000000000000000001000000000: n853 = 17'b00010101010101010;
      29'b00000000000000000000100000000: n853 = 17'b00010101010101010;
      29'b00000000000000000000010000000: n853 = 17'b00010101010101010;
      29'b00000000000000000000001000000: n853 = 17'b00101010101010101;
      29'b00000000000000000000000100000: n853 = 17'b00101010101010101;
      29'b00000000000000000000000010000: n853 = 17'b00101010101010101;
      29'b00000000000000000000000001000: n853 = addr_reg;
      29'b00000000000000000000000000100: n853 = addr_reg;
      29'b00000000000000000000000000010: n853 = addr_reg;
      29'b00000000000000000000000000001: n853 = addr_reg;
      default: n853 = addr_reg;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:513:13 */ always @*
    case (n771)
      29'b10000000000000000000000000000: n883 = 1'b1;
      29'b01000000000000000000000000000: n883 = 1'b1;
      29'b00100000000000000000000000000: n883 = 1'b1;
      29'b00010000000000000000000000000: n883 = 1'b1;
      29'b00001000000000000000000000000: n883 = 1'b1;
      29'b00000100000000000000000000000: n883 = 1'b1;
      29'b00000010000000000000000000000: n883 = 1'b1;
      29'b00000001000000000000000000000: n883 = 1'b1;
      29'b00000000100000000000000000000: n883 = 1'b1;
      29'b00000000010000000000000000000: n883 = 1'b1;
      29'b00000000001000000000000000000: n883 = 1'b1;
      29'b00000000000100000000000000000: n883 = 1'b1;
      29'b00000000000010000000000000000: n883 = 1'b1;
      29'b00000000000001000000000000000: n883 = 1'b1;
      29'b00000000000000100000000000000: n883 = 1'b1;
      29'b00000000000000010000000000000: n883 = 1'b1;
      29'b00000000000000001000000000000: n883 = 1'b1;
      29'b00000000000000000100000000000: n883 = 1'b1;
      29'b00000000000000000010000000000: n883 = 1'b1;
      29'b00000000000000000001000000000: n883 = 1'b1;
      29'b00000000000000000000100000000: n883 = 1'b1;
      29'b00000000000000000000010000000: n883 = 1'b1;
      29'b00000000000000000000001000000: n883 = 1'b1;
      29'b00000000000000000000000100000: n883 = 1'b1;
      29'b00000000000000000000000010000: n883 = 1'b1;
      29'b00000000000000000000000001000: n883 = 1'b1;
      29'b00000000000000000000000000100: n883 = 1'b1;
      29'b00000000000000000000000000010: n883 = 1'b1;
      29'b00000000000000000000000000001: n883 = n567;
      default: n883 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:513:13 */ always @*
    case (n771)
      29'b10000000000000000000000000000: n895 = n766;
      29'b01000000000000000000000000000: n895 = n755;
      29'b00100000000000000000000000000: n895 = n744;
      29'b00010000000000000000000000000: n895 = 5'b11011;
      29'b00001000000000000000000000000: n895 = n728;
      29'b00000100000000000000000000000: n895 = n720;
      29'b00000010000000000000000000000: n895 = 5'b11000;
      29'b00000001000000000000000000000: n895 = n710;
      29'b00000000100000000000000000000: n895 = n702;
      29'b00000000010000000000000000000: n895 = 5'b10101;
      29'b00000000001000000000000000000: n895 = n692;
      29'b00000000000100000000000000000: n895 = n684;
      29'b00000000000010000000000000000: n895 = 5'b10010;
      29'b00000000000001000000000000000: n895 = n674;
      29'b00000000000000100000000000000: n895 = n663;
      29'b00000000000000010000000000000: n895 = 5'b01111;
      29'b00000000000000001000000000000: n895 = n647;
      29'b00000000000000000100000000000: n895 = n639;
      29'b00000000000000000010000000000: n895 = 5'b01100;
      29'b00000000000000000001000000000: n895 = n629;
      29'b00000000000000000000100000000: n895 = n613;
      29'b00000000000000000000010000000: n895 = 5'b01001;
      29'b00000000000000000000001000000: n895 = n603;
      29'b00000000000000000000000100000: n895 = n595;
      29'b00000000000000000000000010000: n895 = 5'b00110;
      29'b00000000000000000000000001000: n895 = n585;
      29'b00000000000000000000000000100: n895 = n577;
      29'b00000000000000000000000000010: n895 = 5'b00011;
      29'b00000000000000000000000000001: n895 = n568;
      default: n895 = 5'b00000;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:513:13 */ always @*
    case (n771)
      29'b10000000000000000000000000000: n897 = n768;
      29'b01000000000000000000000000000: n897 = n757;
      29'b00100000000000000000000000000: n897 = n746;
      29'b00010000000000000000000000000: n897 = n536_count;
      29'b00001000000000000000000000000: n897 = n730;
      29'b00000100000000000000000000000: n897 = n722;
      29'b00000010000000000000000000000: n897 = n536_count;
      29'b00000001000000000000000000000: n897 = n712;
      29'b00000000100000000000000000000: n897 = n704;
      29'b00000000010000000000000000000: n897 = n536_count;
      29'b00000000001000000000000000000: n897 = n694;
      29'b00000000000100000000000000000: n897 = n686;
      29'b00000000000010000000000000000: n897 = n536_count;
      29'b00000000000001000000000000000: n897 = n676;
      29'b00000000000000100000000000000: n897 = n665;
      29'b00000000000000010000000000000: n897 = n536_count;
      29'b00000000000000001000000000000: n897 = n649;
      29'b00000000000000000100000000000: n897 = n641;
      29'b00000000000000000010000000000: n897 = n536_count;
      29'b00000000000000000001000000000: n897 = n631;
      29'b00000000000000000000100000000: n897 = n615;
      29'b00000000000000000000010000000: n897 = n536_count;
      29'b00000000000000000000001000000: n897 = n605;
      29'b00000000000000000000000100000: n897 = n597;
      29'b00000000000000000000000010000: n897 = n536_count;
      29'b00000000000000000000000001000: n897 = n587;
      29'b00000000000000000000000000100: n897 = n579;
      29'b00000000000000000000000000010: n897 = n536_count;
      29'b00000000000000000000000000001: n897 = 3'b000;
      default: n897 = n536_count;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:815:17 */
  assign n929 = i_flash_oe_n ? flash_dout_reg : 8'bZ;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:823:38 */
  assign n930 = {upgrade_valid, k_flash_a};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:814:9 */
  assign n931 = reg_iface_owns_flash ? i_flash_a : n930;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:829:20 */
  assign n937 = ~ reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:834:13 */
  assign n940 = reg_iface_owns_flash ? i_flash_ce_n : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:834:13 */
  assign n942 = reg_iface_owns_flash ? i_flash_we_n : 1'b1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:834:13 */
  assign n944 = reg_iface_owns_flash ? i_flash_oe_n : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:847:44 */
  assign n956 = eject_n_sync & reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:847:75 */
  assign n957 = mode[1]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:847:67 */
  assign n958 = n957 & n956;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:847:25 */
  assign n959 = n958 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:853:25 */
  assign n965 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:856:35 */
  assign n967 = cdvd_cs_z[2:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:856:48 */
  assign n968 = {n967, cdvd_cs};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:871:25 */
  assign n975 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:882:40 */
  assign n989 = cdvd_cs_z == 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:882:25 */
  assign n990 = n989 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:889:16 */
  assign cdvd_patchers_cdvd_state = n2749; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:889:28 */
  assign cdvd_patchers_cdvd_state_plus_1 = n993; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:890:16 */
  assign cdvd_patchers_cdvd_cd_state = n2750; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:890:31 */
  assign cdvd_patchers_cdvd_cd_state_plus_1 = n995; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:891:16 */
  assign cdvd_patchers_cdvd_dvd_state = n2751; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:891:32 */
  assign cdvd_patchers_cdvd_dvd_state_plus_1 = n997; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:892:16 */
  assign cdvd_patchers_cdvd_auth_state = n2752; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:893:16 */
  assign cdvd_patchers_cdvd_cd_kick = n2753; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:893:30 */
  assign cdvd_patchers_cdvd_cd_ack = n2754; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:893:43 */
  assign cdvd_patchers_cdvd_dvd_kick = n2755; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:893:58 */
  assign cdvd_patchers_cdvd_dvd_ack = n2756; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:893:72 */
  assign cdvd_patchers_cdvd_auth_kick = n2757; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:894:16 */
  assign cdvd_patchers_cdvd_auth_active = n2758; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:895:16 */
  assign cdvd_patchers_cdvd_cd_doe = n2759; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:895:29 */
  assign cdvd_patchers_cdvd_dvd_doe = n2760; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:896:16 */
  assign cdvd_patchers_cdvd_bt_state = n2761; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:897:16 */
  assign cdvd_patchers_cdvd_bt_active = n2762; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:897:32 */
  assign cdvd_patchers_cdvd_bt_doe = n2763; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:898:16 */
  assign cdvd_patchers_cdvd_round = n2764; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:900:16 */
  assign cdvd_patchers_cdvd_patch_a = n1316; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:901:16 */
  assign cdvd_patchers_cdvd_patch_d = n1608; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:905:41 */
  assign n993 = cdvd_patchers_cdvd_state + 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:906:47 */
  assign n995 = cdvd_patchers_cdvd_cd_state + 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:907:49 */
  assign n997 = cdvd_patchers_cdvd_dvd_state + 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:911:29 */
  assign n999 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:927:21 */
  assign n1001 = cdvd_matched_034401 ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:925:17 */
  assign n1003 = cdvd_patchers_cdvd_state == 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:932:21 */
  assign n1004 = cdvd_matched_00c2 ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:931:17 */
  assign n1006 = cdvd_patchers_cdvd_state == 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:940:40 */
  assign n1008 = cdvd_d_sync == 8'b00011110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:940:25 */
  assign n1011 = n1008 ? 1'b0 : 1'b1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:940:25 */
  assign n1014 = n1008 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:939:21 */
  assign n1015 = cdvd_cs_rise ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:939:21 */
  assign n1017 = cdvd_cs_rise ? n1011 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:939:21 */
  assign n1019 = cdvd_cs_rise ? n1014 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:937:21 */
  assign n1021 = cdvd_patchers_cdvd_round ? 4'b0101 : n1015;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:937:21 */
  assign n1023 = cdvd_patchers_cdvd_round ? 1'b0 : n1017;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:937:21 */
  assign n1025 = cdvd_patchers_cdvd_round ? 1'b0 : n1019;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:936:17 */
  assign n1027 = cdvd_patchers_cdvd_state == 4'b0010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:948:17 */
  assign n1029 = cdvd_patchers_cdvd_state == 4'b0011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:952:42 */
  assign n1030 = cdvd_patchers_cdvd_cd_ack | cdvd_patchers_cdvd_dvd_ack;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:952:21 */
  assign n1031 = n1030 ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:951:17 */
  assign n1033 = cdvd_patchers_cdvd_state == 4'b0100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:957:21 */
  assign n1034 = cdvd_matched_faffff ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:956:17 */
  assign n1036 = cdvd_patchers_cdvd_state == 4'b0101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:961:21 */
  assign n1037 = cdvd_matched_faffff ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:960:17 */
  assign n1039 = cdvd_patchers_cdvd_state == 4'b0110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:965:21 */
  assign n1040 = cdvd_matched_faffff ? cdvd_patchers_cdvd_state_plus_1 : cdvd_patchers_cdvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:964:17 */
  assign n1042 = cdvd_patchers_cdvd_state == 4'b0111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:968:17 */
  assign n1044 = cdvd_patchers_cdvd_state == 4'b1000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:972:17 */
  assign n1046 = cdvd_patchers_cdvd_state == 4'b1001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:977:41 */
  assign n1047 = ~ cdvd_patchers_cdvd_auth_active;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:977:21 */
  assign n1049 = n1047 ? 4'b0000 : cdvd_patchers_cdvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:977:21 */
  assign n1051 = n1047 ? 1'b1 : cdvd_patchers_cdvd_round;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:976:17 */
  assign n1053 = cdvd_patchers_cdvd_state == 4'b1010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:924:17 */
  assign n1054 = {n1053, n1046, n1044, n1042, n1039, n1036, n1033, n1029, n1027, n1006, n1003};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:924:17 */ always @*
    case (n1054)
      11'b10000000000: n1056 = n1049;
      11'b01000000000: n1056 = cdvd_patchers_cdvd_state_plus_1;
      11'b00100000000: n1056 = cdvd_patchers_cdvd_state_plus_1;
      11'b00010000000: n1056 = n1040;
      11'b00001000000: n1056 = n1037;
      11'b00000100000: n1056 = n1034;
      11'b00000010000: n1056 = n1031;
      11'b00000001000: n1056 = cdvd_patchers_cdvd_state_plus_1;
      11'b00000000100: n1056 = n1021;
      11'b00000000010: n1056 = n1004;
      11'b00000000001: n1056 = n1001;
      default: n1056 = 4'b0000;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:924:17 */ always @*
    case (n1054)
      11'b10000000000: n1058 = 1'b0;
      11'b01000000000: n1058 = 1'b0;
      11'b00100000000: n1058 = 1'b0;
      11'b00010000000: n1058 = 1'b0;
      11'b00001000000: n1058 = 1'b0;
      11'b00000100000: n1058 = 1'b0;
      11'b00000010000: n1058 = 1'b0;
      11'b00000001000: n1058 = 1'b0;
      11'b00000000100: n1058 = n1023;
      11'b00000000010: n1058 = 1'b0;
      11'b00000000001: n1058 = 1'b0;
      default: n1058 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:924:17 */ always @*
    case (n1054)
      11'b10000000000: n1061 = 1'b0;
      11'b01000000000: n1061 = 1'b0;
      11'b00100000000: n1061 = 1'b0;
      11'b00010000000: n1061 = 1'b0;
      11'b00001000000: n1061 = 1'b0;
      11'b00000100000: n1061 = 1'b0;
      11'b00000010000: n1061 = 1'b0;
      11'b00000001000: n1061 = 1'b0;
      11'b00000000100: n1061 = n1025;
      11'b00000000010: n1061 = 1'b0;
      11'b00000000001: n1061 = 1'b0;
      default: n1061 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:924:17 */ always @*
    case (n1054)
      11'b10000000000: n1065 = 1'b0;
      11'b01000000000: n1065 = 1'b0;
      11'b00100000000: n1065 = 1'b1;
      11'b00010000000: n1065 = 1'b0;
      11'b00001000000: n1065 = 1'b0;
      11'b00000100000: n1065 = 1'b0;
      11'b00000010000: n1065 = 1'b0;
      11'b00000001000: n1065 = 1'b0;
      11'b00000000100: n1065 = 1'b0;
      11'b00000000010: n1065 = 1'b0;
      11'b00000000001: n1065 = 1'b0;
      default: n1065 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:924:17 */ always @*
    case (n1054)
      11'b10000000000: n1069 = 1'b0;
      11'b01000000000: n1069 = 1'b0;
      11'b00100000000: n1069 = 1'b0;
      11'b00010000000: n1069 = 1'b0;
      11'b00001000000: n1069 = 1'b0;
      11'b00000100000: n1069 = 1'b0;
      11'b00000010000: n1069 = 1'b0;
      11'b00000001000: n1069 = 1'b0;
      11'b00000000100: n1069 = 1'b0;
      11'b00000000010: n1069 = 1'b0;
      11'b00000000001: n1069 = 1'b1;
      default: n1069 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:924:17 */ always @*
    case (n1054)
      11'b10000000000: n1071 = n1051;
      11'b01000000000: n1071 = cdvd_patchers_cdvd_round;
      11'b00100000000: n1071 = cdvd_patchers_cdvd_round;
      11'b00010000000: n1071 = cdvd_patchers_cdvd_round;
      11'b00001000000: n1071 = cdvd_patchers_cdvd_round;
      11'b00000100000: n1071 = cdvd_patchers_cdvd_round;
      11'b00000010000: n1071 = cdvd_patchers_cdvd_round;
      11'b00000001000: n1071 = cdvd_patchers_cdvd_round;
      11'b00000000100: n1071 = cdvd_patchers_cdvd_round;
      11'b00000000010: n1071 = cdvd_patchers_cdvd_round;
      11'b00000000001: n1071 = cdvd_patchers_cdvd_round;
      default: n1071 = cdvd_patchers_cdvd_round;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:990:29 */
  assign n1092 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:994:37 */
  assign n1094 = ~ cdvd_patchers_cdvd_auth_active;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:995:21 */
  assign n1096 = cdvd_patchers_cdvd_auth_kick ? 1'b1 : cdvd_patchers_cdvd_auth_active;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1000:60 */
  assign n1099 = cdvd_patchers_cdvd_auth_state + 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1001:44 */
  assign n1101 = cdvd_patchers_cdvd_auth_state == 4'b1111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:999:21 */
  assign n1104 = cdvd_cs_rise ? n1099 : cdvd_patchers_cdvd_auth_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:999:21 */
  assign n1105 = n1101 & cdvd_cs_rise;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:999:21 */
  assign n1106 = n1105 ? 1'b0 : cdvd_patchers_cdvd_auth_active;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:994:17 */
  assign n1107 = n1094 ? cdvd_patchers_cdvd_auth_state : n1104;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:994:17 */
  assign n1108 = n1094 ? n1096 : n1106;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1011:29 */
  assign n1117 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1021:21 */
  assign n1119 = cdvd_patchers_cdvd_cd_kick ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1020:17 */
  assign n1121 = cdvd_patchers_cdvd_cd_state == 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1025:21 */
  assign n1122 = cdvd_matched_4100 ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1024:17 */
  assign n1124 = cdvd_patchers_cdvd_cd_state == 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1030:21 */
  assign n1125 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1029:17 */
  assign n1127 = cdvd_patchers_cdvd_cd_state == 4'b0010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1034:21 */
  assign n1128 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1033:17 */
  assign n1130 = cdvd_patchers_cdvd_cd_state == 4'b0011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1038:21 */
  assign n1131 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1037:17 */
  assign n1133 = cdvd_patchers_cdvd_cd_state == 4'b0100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1042:21 */
  assign n1134 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1041:17 */
  assign n1136 = cdvd_patchers_cdvd_cd_state == 4'b0101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1046:21 */
  assign n1137 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1045:17 */
  assign n1139 = cdvd_patchers_cdvd_cd_state == 4'b0110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1050:21 */
  assign n1140 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1049:17 */
  assign n1142 = cdvd_patchers_cdvd_cd_state == 4'b0111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1054:21 */
  assign n1143 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1053:17 */
  assign n1145 = cdvd_patchers_cdvd_cd_state == 4'b1000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1058:21 */
  assign n1146 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1057:17 */
  assign n1148 = cdvd_patchers_cdvd_cd_state == 4'b1001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1062:21 */
  assign n1149 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1061:17 */
  assign n1151 = cdvd_patchers_cdvd_cd_state == 4'b1010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1066:21 */
  assign n1152 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1065:17 */
  assign n1154 = cdvd_patchers_cdvd_cd_state == 4'b1011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1070:21 */
  assign n1155 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1069:17 */
  assign n1157 = cdvd_patchers_cdvd_cd_state == 4'b1100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1076:21 */
  assign n1158 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1074:17 */
  assign n1160 = cdvd_patchers_cdvd_cd_state == 4'b1101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1082:40 */
  assign n1162 = cdvd_d_sync == 8'b00100001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1082:25 */
  assign n1165 = n1162 ? 4'b0000 : 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1082:25 */
  assign n1168 = n1162 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1081:21 */
  assign n1169 = cdvd_cs_rise ? n1165 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1081:21 */
  assign n1171 = cdvd_cs_rise ? n1168 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1080:17 */
  assign n1173 = cdvd_patchers_cdvd_cd_state == 4'b1110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1091:21 */
  assign n1174 = cdvd_cs_rise ? cdvd_patchers_cdvd_cd_state_plus_1 : cdvd_patchers_cdvd_cd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1019:17 */
  assign n1175 = {n1173, n1160, n1157, n1154, n1151, n1148, n1145, n1142, n1139, n1136, n1133, n1130, n1127, n1124, n1121};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1019:17 */ always @*
    case (n1175)
      15'b100000000000000: n1176 = n1169;
      15'b010000000000000: n1176 = n1158;
      15'b001000000000000: n1176 = n1155;
      15'b000100000000000: n1176 = n1152;
      15'b000010000000000: n1176 = n1149;
      15'b000001000000000: n1176 = n1146;
      15'b000000100000000: n1176 = n1143;
      15'b000000010000000: n1176 = n1140;
      15'b000000001000000: n1176 = n1137;
      15'b000000000100000: n1176 = n1134;
      15'b000000000010000: n1176 = n1131;
      15'b000000000001000: n1176 = n1128;
      15'b000000000000100: n1176 = n1125;
      15'b000000000000010: n1176 = n1122;
      15'b000000000000001: n1176 = n1119;
      default: n1176 = n1174;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1019:17 */ always @*
    case (n1175)
      15'b100000000000000: n1178 = n1171;
      15'b010000000000000: n1178 = 1'b0;
      15'b001000000000000: n1178 = 1'b0;
      15'b000100000000000: n1178 = 1'b0;
      15'b000010000000000: n1178 = 1'b0;
      15'b000001000000000: n1178 = 1'b0;
      15'b000000100000000: n1178 = 1'b0;
      15'b000000010000000: n1178 = 1'b0;
      15'b000000001000000: n1178 = 1'b0;
      15'b000000000100000: n1178 = 1'b0;
      15'b000000000010000: n1178 = 1'b0;
      15'b000000000001000: n1178 = 1'b0;
      15'b000000000000100: n1178 = 1'b0;
      15'b000000000000010: n1178 = 1'b0;
      15'b000000000000001: n1178 = 1'b0;
      default: n1178 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1019:17 */ always @*
    case (n1175)
      15'b100000000000000: n1182 = 1'b0;
      15'b010000000000000: n1182 = 1'b1;
      15'b001000000000000: n1182 = 1'b0;
      15'b000100000000000: n1182 = 1'b0;
      15'b000010000000000: n1182 = 1'b0;
      15'b000001000000000: n1182 = 1'b0;
      15'b000000100000000: n1182 = 1'b0;
      15'b000000010000000: n1182 = 1'b0;
      15'b000000001000000: n1182 = 1'b0;
      15'b000000000100000: n1182 = 1'b0;
      15'b000000000010000: n1182 = 1'b0;
      15'b000000000001000: n1182 = 1'b0;
      15'b000000000000100: n1182 = 1'b0;
      15'b000000000000010: n1182 = 1'b0;
      15'b000000000000001: n1182 = 1'b0;
      default: n1182 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1101:29 */
  assign n1195 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1111:21 */
  assign n1197 = cdvd_patchers_cdvd_dvd_kick ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1110:17 */
  assign n1199 = cdvd_patchers_cdvd_dvd_state == 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1115:21 */
  assign n1200 = cdvd_matched_10f7 ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1114:17 */
  assign n1202 = cdvd_patchers_cdvd_dvd_state == 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1120:21 */
  assign n1203 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1119:17 */
  assign n1205 = cdvd_patchers_cdvd_dvd_state == 4'b0010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1124:21 */
  assign n1206 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1123:17 */
  assign n1208 = cdvd_patchers_cdvd_dvd_state == 4'b0011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1128:21 */
  assign n1209 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1127:17 */
  assign n1211 = cdvd_patchers_cdvd_dvd_state == 4'b0100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1132:21 */
  assign n1212 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1131:17 */
  assign n1214 = cdvd_patchers_cdvd_dvd_state == 4'b0101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1136:21 */
  assign n1215 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1135:17 */
  assign n1217 = cdvd_patchers_cdvd_dvd_state == 4'b0110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1140:21 */
  assign n1218 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1139:17 */
  assign n1220 = cdvd_patchers_cdvd_dvd_state == 4'b0111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1144:21 */
  assign n1221 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1143:17 */
  assign n1223 = cdvd_patchers_cdvd_dvd_state == 4'b1000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1150:21 */
  assign n1224 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1148:17 */
  assign n1226 = cdvd_patchers_cdvd_dvd_state == 4'b1001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1156:40 */
  assign n1228 = cdvd_d_sync == 8'b00100011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1156:25 */
  assign n1231 = n1228 ? 4'b0000 : 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1156:25 */
  assign n1234 = n1228 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1155:21 */
  assign n1235 = cdvd_cs_rise ? n1231 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1155:21 */
  assign n1237 = cdvd_cs_rise ? n1234 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1154:17 */
  assign n1239 = cdvd_patchers_cdvd_dvd_state == 4'b1010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1165:21 */
  assign n1240 = cdvd_cs_rise ? cdvd_patchers_cdvd_dvd_state_plus_1 : cdvd_patchers_cdvd_dvd_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1109:17 */
  assign n1241 = {n1239, n1226, n1223, n1220, n1217, n1214, n1211, n1208, n1205, n1202, n1199};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1109:17 */ always @*
    case (n1241)
      11'b10000000000: n1242 = n1235;
      11'b01000000000: n1242 = n1224;
      11'b00100000000: n1242 = n1221;
      11'b00010000000: n1242 = n1218;
      11'b00001000000: n1242 = n1215;
      11'b00000100000: n1242 = n1212;
      11'b00000010000: n1242 = n1209;
      11'b00000001000: n1242 = n1206;
      11'b00000000100: n1242 = n1203;
      11'b00000000010: n1242 = n1200;
      11'b00000000001: n1242 = n1197;
      default: n1242 = n1240;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1109:17 */ always @*
    case (n1241)
      11'b10000000000: n1244 = n1237;
      11'b01000000000: n1244 = 1'b0;
      11'b00100000000: n1244 = 1'b0;
      11'b00010000000: n1244 = 1'b0;
      11'b00001000000: n1244 = 1'b0;
      11'b00000100000: n1244 = 1'b0;
      11'b00000010000: n1244 = 1'b0;
      11'b00000001000: n1244 = 1'b0;
      11'b00000000100: n1244 = 1'b0;
      11'b00000000010: n1244 = 1'b0;
      11'b00000000001: n1244 = 1'b0;
      default: n1244 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1109:17 */ always @*
    case (n1241)
      11'b10000000000: n1248 = 1'b0;
      11'b01000000000: n1248 = 1'b1;
      11'b00100000000: n1248 = 1'b0;
      11'b00010000000: n1248 = 1'b0;
      11'b00001000000: n1248 = 1'b0;
      11'b00000100000: n1248 = 1'b0;
      11'b00000010000: n1248 = 1'b0;
      11'b00000001000: n1248 = 1'b0;
      11'b00000000100: n1248 = 1'b0;
      11'b00000000010: n1248 = 1'b0;
      11'b00000000001: n1248 = 1'b0;
      default: n1248 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1174:29 */
  assign n1261 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1183:25 */
  assign n1264 = cdvd_matched_01000c0a ? 2'b10 : cdvd_patchers_cdvd_bt_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1186:25 */
  assign n1266 = cdvd_matched_0a01e00c ? 2'b01 : n1264;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1182:21 */
  assign n1267 = cdvd_patchers_cdvd_bt_active ? n1266 : cdvd_patchers_cdvd_bt_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1181:17 */
  assign n1269 = cdvd_patchers_cdvd_bt_state == 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1192:21 */
  assign n1271 = cdvd_cs_rise ? 2'b10 : cdvd_patchers_cdvd_bt_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1191:17 */
  assign n1273 = cdvd_patchers_cdvd_bt_state == 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1198:21 */
  assign n1275 = cdvd_cs_rise ? 2'b00 : cdvd_patchers_cdvd_bt_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1196:17 */
  assign n1277 = cdvd_patchers_cdvd_bt_state == 2'b10;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1203:21 */
  assign n1279 = cdvd_cs_rise ? 2'b00 : cdvd_patchers_cdvd_bt_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1180:17 */
  assign n1280 = {n1277, n1273, n1269};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1180:17 */ always @*
    case (n1280)
      3'b100: n1281 = n1275;
      3'b010: n1281 = n1271;
      3'b001: n1281 = n1267;
      default: n1281 = n1279;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1180:17 */ always @*
    case (n1280)
      3'b100: n1284 = 1'b1;
      3'b010: n1284 = 1'b0;
      3'b001: n1284 = 1'b0;
      default: n1284 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1213:29 */
  assign n1294 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1217:41 */
  assign n1296 = cdvd_patchers_cdvd_cd_doe | cdvd_patchers_cdvd_dvd_doe;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1217:57 */
  assign n1297 = n1296 | cdvd_patchers_cdvd_auth_active;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1217:77 */
  assign n1298 = n1297 | cdvd_patchers_cdvd_bt_doe;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1219:17 */
  assign n1301 = cdvd_patchers_cdvd_cd_doe ? 8'b10010001 : 8'bX;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1222:17 */
  assign n1304 = cdvd_patchers_cdvd_dvd_doe ? 8'b10110011 : n1301;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1225:17 */
  assign n1305 = cdvd_patchers_cdvd_auth_active ? cdvd_patchers_cdvd_patch_d : n1304;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1228:17 */
  assign n1307 = cdvd_patchers_cdvd_bt_doe ? 8'b00000001 : n1305;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1236:36 */
  assign n1315 = {cdvd_patchers_cdvd_round, region};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1236:45 */
  assign n1316 = {n1315, cdvd_patchers_cdvd_auth_state};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1245:13 */
  assign n1319 = cdvd_patchers_cdvd_patch_a == 7'b0000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1246:13 */
  assign n1321 = cdvd_patchers_cdvd_patch_a == 7'b0000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1247:13 */
  assign n1323 = cdvd_patchers_cdvd_patch_a == 7'b0000010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1248:13 */
  assign n1325 = cdvd_patchers_cdvd_patch_a == 7'b0000011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1250:13 */
  assign n1327 = cdvd_patchers_cdvd_patch_a == 7'b0000100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1251:13 */
  assign n1329 = cdvd_patchers_cdvd_patch_a == 7'b0000101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1252:13 */
  assign n1331 = cdvd_patchers_cdvd_patch_a == 7'b0000110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1253:13 */
  assign n1333 = cdvd_patchers_cdvd_patch_a == 7'b0000111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1255:13 */
  assign n1335 = cdvd_patchers_cdvd_patch_a == 7'b0001000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1256:13 */
  assign n1337 = cdvd_patchers_cdvd_patch_a == 7'b0001001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1257:13 */
  assign n1339 = cdvd_patchers_cdvd_patch_a == 7'b0001010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1258:13 */
  assign n1341 = cdvd_patchers_cdvd_patch_a == 7'b0001011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1260:13 */
  assign n1343 = cdvd_patchers_cdvd_patch_a == 7'b0001100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1261:13 */
  assign n1345 = cdvd_patchers_cdvd_patch_a == 7'b0001101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1262:13 */
  assign n1347 = cdvd_patchers_cdvd_patch_a == 7'b0001110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1263:13 */
  assign n1349 = cdvd_patchers_cdvd_patch_a == 7'b0001111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1267:13 */
  assign n1351 = cdvd_patchers_cdvd_patch_a == 7'b0010000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1268:13 */
  assign n1353 = cdvd_patchers_cdvd_patch_a == 7'b0010001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1269:13 */
  assign n1355 = cdvd_patchers_cdvd_patch_a == 7'b0010010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1270:13 */
  assign n1357 = cdvd_patchers_cdvd_patch_a == 7'b0010011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1272:13 */
  assign n1359 = cdvd_patchers_cdvd_patch_a == 7'b0010100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1273:13 */
  assign n1361 = cdvd_patchers_cdvd_patch_a == 7'b0010101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1274:13 */
  assign n1363 = cdvd_patchers_cdvd_patch_a == 7'b0010110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1275:13 */
  assign n1365 = cdvd_patchers_cdvd_patch_a == 7'b0010111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1277:13 */
  assign n1367 = cdvd_patchers_cdvd_patch_a == 7'b0011000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1278:13 */
  assign n1369 = cdvd_patchers_cdvd_patch_a == 7'b0011001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1279:13 */
  assign n1371 = cdvd_patchers_cdvd_patch_a == 7'b0011010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1280:13 */
  assign n1373 = cdvd_patchers_cdvd_patch_a == 7'b0011011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1282:13 */
  assign n1375 = cdvd_patchers_cdvd_patch_a == 7'b0011100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1283:13 */
  assign n1377 = cdvd_patchers_cdvd_patch_a == 7'b0011101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1284:13 */
  assign n1379 = cdvd_patchers_cdvd_patch_a == 7'b0011110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1285:13 */
  assign n1381 = cdvd_patchers_cdvd_patch_a == 7'b0011111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1288:13 */
  assign n1383 = cdvd_patchers_cdvd_patch_a == 7'b0100000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1289:13 */
  assign n1385 = cdvd_patchers_cdvd_patch_a == 7'b0100001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1290:13 */
  assign n1387 = cdvd_patchers_cdvd_patch_a == 7'b0100010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1291:13 */
  assign n1389 = cdvd_patchers_cdvd_patch_a == 7'b0100011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1293:13 */
  assign n1391 = cdvd_patchers_cdvd_patch_a == 7'b0100100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1294:13 */
  assign n1393 = cdvd_patchers_cdvd_patch_a == 7'b0100101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1295:13 */
  assign n1395 = cdvd_patchers_cdvd_patch_a == 7'b0100110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1296:13 */
  assign n1397 = cdvd_patchers_cdvd_patch_a == 7'b0100111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1298:13 */
  assign n1399 = cdvd_patchers_cdvd_patch_a == 7'b0101000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1299:13 */
  assign n1401 = cdvd_patchers_cdvd_patch_a == 7'b0101001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1300:13 */
  assign n1403 = cdvd_patchers_cdvd_patch_a == 7'b0101010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1301:13 */
  assign n1405 = cdvd_patchers_cdvd_patch_a == 7'b0101011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1303:13 */
  assign n1407 = cdvd_patchers_cdvd_patch_a == 7'b0101100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1304:13 */
  assign n1409 = cdvd_patchers_cdvd_patch_a == 7'b0101101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1305:13 */
  assign n1411 = cdvd_patchers_cdvd_patch_a == 7'b0101110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1306:13 */
  assign n1413 = cdvd_patchers_cdvd_patch_a == 7'b0101111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1310:13 */
  assign n1415 = cdvd_patchers_cdvd_patch_a == 7'b1000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1311:13 */
  assign n1417 = cdvd_patchers_cdvd_patch_a == 7'b1000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1312:13 */
  assign n1419 = cdvd_patchers_cdvd_patch_a == 7'b1000010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1313:13 */
  assign n1421 = cdvd_patchers_cdvd_patch_a == 7'b1000011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1315:13 */
  assign n1423 = cdvd_patchers_cdvd_patch_a == 7'b1000100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1316:13 */
  assign n1425 = cdvd_patchers_cdvd_patch_a == 7'b1000101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1317:13 */
  assign n1427 = cdvd_patchers_cdvd_patch_a == 7'b1000110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1318:13 */
  assign n1429 = cdvd_patchers_cdvd_patch_a == 7'b1000111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1320:13 */
  assign n1431 = cdvd_patchers_cdvd_patch_a == 7'b1001000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1321:13 */
  assign n1433 = cdvd_patchers_cdvd_patch_a == 7'b1001001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1322:13 */
  assign n1435 = cdvd_patchers_cdvd_patch_a == 7'b1001010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1323:13 */
  assign n1437 = cdvd_patchers_cdvd_patch_a == 7'b1001011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1325:13 */
  assign n1439 = cdvd_patchers_cdvd_patch_a == 7'b1001100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1326:13 */
  assign n1441 = cdvd_patchers_cdvd_patch_a == 7'b1001101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1327:13 */
  assign n1443 = cdvd_patchers_cdvd_patch_a == 7'b1001110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1328:13 */
  assign n1445 = cdvd_patchers_cdvd_patch_a == 7'b1001111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1332:13 */
  assign n1447 = cdvd_patchers_cdvd_patch_a == 7'b1010000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1333:13 */
  assign n1449 = cdvd_patchers_cdvd_patch_a == 7'b1010001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1334:13 */
  assign n1451 = cdvd_patchers_cdvd_patch_a == 7'b1010010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1335:13 */
  assign n1453 = cdvd_patchers_cdvd_patch_a == 7'b1010011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1337:13 */
  assign n1455 = cdvd_patchers_cdvd_patch_a == 7'b1010100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1338:13 */
  assign n1457 = cdvd_patchers_cdvd_patch_a == 7'b1010101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1339:13 */
  assign n1459 = cdvd_patchers_cdvd_patch_a == 7'b1010110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1340:13 */
  assign n1461 = cdvd_patchers_cdvd_patch_a == 7'b1010111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1342:13 */
  assign n1463 = cdvd_patchers_cdvd_patch_a == 7'b1011000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1343:13 */
  assign n1465 = cdvd_patchers_cdvd_patch_a == 7'b1011001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1344:13 */
  assign n1467 = cdvd_patchers_cdvd_patch_a == 7'b1011010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1345:13 */
  assign n1469 = cdvd_patchers_cdvd_patch_a == 7'b1011011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1347:13 */
  assign n1471 = cdvd_patchers_cdvd_patch_a == 7'b1011100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1348:13 */
  assign n1473 = cdvd_patchers_cdvd_patch_a == 7'b1011101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1349:13 */
  assign n1475 = cdvd_patchers_cdvd_patch_a == 7'b1011110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1350:13 */
  assign n1477 = cdvd_patchers_cdvd_patch_a == 7'b1011111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1353:13 */
  assign n1479 = cdvd_patchers_cdvd_patch_a == 7'b1100000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1354:13 */
  assign n1481 = cdvd_patchers_cdvd_patch_a == 7'b1100001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1355:13 */
  assign n1483 = cdvd_patchers_cdvd_patch_a == 7'b1100010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1356:13 */
  assign n1485 = cdvd_patchers_cdvd_patch_a == 7'b1100011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1358:13 */
  assign n1487 = cdvd_patchers_cdvd_patch_a == 7'b1100100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1359:13 */
  assign n1489 = cdvd_patchers_cdvd_patch_a == 7'b1100101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1360:13 */
  assign n1491 = cdvd_patchers_cdvd_patch_a == 7'b1100110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1361:13 */
  assign n1493 = cdvd_patchers_cdvd_patch_a == 7'b1100111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1363:13 */
  assign n1495 = cdvd_patchers_cdvd_patch_a == 7'b1101000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1364:13 */
  assign n1497 = cdvd_patchers_cdvd_patch_a == 7'b1101001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1365:13 */
  assign n1499 = cdvd_patchers_cdvd_patch_a == 7'b1101010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1366:13 */
  assign n1501 = cdvd_patchers_cdvd_patch_a == 7'b1101011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1368:13 */
  assign n1503 = cdvd_patchers_cdvd_patch_a == 7'b1101100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1369:13 */
  assign n1505 = cdvd_patchers_cdvd_patch_a == 7'b1101101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1370:13 */
  assign n1507 = cdvd_patchers_cdvd_patch_a == 7'b1101110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1371:13 */
  assign n1509 = cdvd_patchers_cdvd_patch_a == 7'b1101111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1240:13 */
  assign n1510 = {n1509, n1507, n1505, n1503, n1501, n1499, n1497, n1495, n1493, n1491, n1489, n1487, n1485, n1483, n1481, n1479, n1477, n1475, n1473, n1471, n1469, n1467, n1465, n1463, n1461, n1459, n1457, n1455, n1453, n1451, n1449, n1447, n1445, n1443, n1441, n1439, n1437, n1435, n1433, n1431, n1429, n1427, n1425, n1423, n1421, n1419, n1417, n1415, n1413, n1411, n1409, n1407, n1405, n1403, n1401, n1399, n1397, n1395, n1393, n1391, n1389, n1387, n1385, n1383, n1381, n1379, n1377, n1375, n1373, n1371, n1369, n1367, n1365, n1363, n1361, n1359, n1357, n1355, n1353, n1351, n1349, n1347, n1345, n1343, n1341, n1339, n1337, n1335, n1333, n1331, n1329, n1327, n1325, n1323, n1321, n1319};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1240:13 */ always @*
    case (n1510)
      96'b100000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00000001;
      96'b010000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b11101111;
      96'b001000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b11101111;
      96'b000100000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00001111;
      96'b000010000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b10111000;
      96'b000001000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b10111000;
      96'b000000100000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00010000;
      96'b000000010000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b01101000;
      96'b000000001000000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b10010011;
      96'b000000000100000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00100100;
      96'b000000000010000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00110111;
      96'b000000000001000000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00100100;
      96'b000000000000100000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b01100101;
      96'b000000000000010000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b01110000;
      96'b000000000000001000000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b01100101;
      96'b000000000000000100000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b01100101;
      96'b000000000000000010000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00000001;
      96'b000000000000000001000000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b10100110;
      96'b000000000000000000100000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b10100110;
      96'b000000000000000000010000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00100110;
      96'b000000000000000000001000000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b11100101;
      96'b000000000000000000000100000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b11100101;
      96'b000000000000000000000010000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00100000;
      96'b000000000000000000000001000000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b10010110;
      96'b000000000000000000000000100000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b10000010;
      96'b000000000000000000000000010000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00100111;
      96'b000000000000000000000000001000000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00101110;
      96'b000000000000000000000000000100000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00100111;
      96'b000000000000000000000000000010000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00100111;
      96'b000000000000000000000000000001000000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00110000;
      96'b000000000000000000000000000000100000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00100111;
      96'b000000000000000000000000000000010000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b10100111;
      96'b000000000000000000000000000000001000000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00011100;
      96'b000000000000000000000000000000000100000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b01011010;
      96'b000000000000000000000000000000000010000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00000010;
      96'b000000000000000000000000000000000001000000000000000000000000000000000000000000000000000000000000: n1608 = 8'b01000001;
      96'b000000000000000000000000000000000000100000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00010000;
      96'b000000000000000000000000000000000000010000000000000000000000000000000000000000000000000000000000: n1608 = 8'b10011111;
      96'b000000000000000000000000000000000000001000000000000000000000000000000000000000000000000000000000: n1608 = 8'b00010001;
      96'b000000000000000000000000000000000000000100000000000000000000000000000000000000000000000000000000: n1608 = 8'b00110010;
      96'b000000000000000000000000000000000000000010000000000000000000000000000000000000000000000000000000: n1608 = 8'b10001101;
      96'b000000000000000000000000000000000000000001000000000000000000000000000000000000000000000000000000: n1608 = 8'b00101000;
      96'b000000000000000000000000000000000000000000100000000000000000000000000000000000000000000000000000: n1608 = 8'b00011000;
      96'b000000000000000000000000000000000000000000010000000000000000000000000000000000000000000000000000: n1608 = 8'b00101000;
      96'b000000000000000000000000000000000000000000001000000000000000000000000000000000000000000000000000: n1608 = 8'b11101000;
      96'b000000000000000000000000000000000000000000000100000000000000000000000000000000000000000000000000: n1608 = 8'b00101010;
      96'b000000000000000000000000000000000000000000000010000000000000000000000000000000000000000000000000: n1608 = 8'b11101000;
      96'b000000000000000000000000000000000000000000000001000000000000000000000000000000000000000000000000: n1608 = 8'b10101000;
      96'b000000000000000000000000000000000000000000000000100000000000000000000000000000000000000000000000: n1608 = 8'b00000001;
      96'b000000000000000000000000000000000000000000000000010000000000000000000000000000000000000000000000: n1608 = 8'b00100001;
      96'b000000000000000000000000000000000000000000000000001000000000000000000000000000000000000000000000: n1608 = 8'b00100001;
      96'b000000000000000000000000000000000000000000000000000100000000000000000000000000000000000000000000: n1608 = 8'b00001111;
      96'b000000000000000000000000000000000000000000000000000010000000000000000000000000000000000000000000: n1608 = 8'b00110100;
      96'b000000000000000000000000000000000000000000000000000001000000000000000000000000000000000000000000: n1608 = 8'b00110100;
      96'b000000000000000000000000000000000000000000000000000000100000000000000000000000000000000000000000: n1608 = 8'b00001111;
      96'b000000000000000000000000000000000000000000000000000000010000000000000000000000000000000000000000: n1608 = 8'b01101100;
      96'b000000000000000000000000000000000000000000000000000000001000000000000000000000000000000000000000: n1608 = 8'b10101001;
      96'b000000000000000000000000000000000000000000000000000000000100000000000000000000000000000000000000: n1608 = 8'b00110110;
      96'b000000000000000000000000000000000000000000000000000000000010000000000000000000000000000000000000: n1608 = 8'b00101111;
      96'b000000000000000000000000000000000000000000000000000000000001000000000000000000000000000000000000: n1608 = 8'b00010101;
      96'b000000000000000000000000000000000000000000000000000000000000100000000000000000000000000000000000: n1608 = 8'b11011011;
      96'b000000000000000000000000000000000000000000000000000000000000010000000000000000000000000000000000: n1608 = 8'b11110011;
      96'b000000000000000000000000000000000000000000000000000000000000001000000000000000000000000000000000: n1608 = 8'b01010100;
      96'b000000000000000000000000000000000000000000000000000000000000000100000000000000000000000000000000: n1608 = 8'b01010100;
      96'b000000000000000000000000000000000000000000000000000000000000000010000000000000000000000000000000: n1608 = 8'b00000001;
      96'b000000000000000000000000000000000000000000000000000000000000000001000000000000000000000000000000: n1608 = 8'b01001010;
      96'b000000000000000000000000000000000000000000000000000000000000000000100000000000000000000000000000: n1608 = 8'b01001010;
      96'b000000000000000000000000000000000000000000000000000000000000000000010000000000000000000000000000: n1608 = 8'b00011100;
      96'b000000000000000000000000000000000000000000000000000000000000000000001000000000000000000000000000: n1608 = 8'b01110001;
      96'b000000000000000000000000000000000000000000000000000000000000000000000100000000000000000000000000: n1608 = 8'b01110001;
      96'b000000000000000000000000000000000000000000000000000000000000000000000010000000000000000000000000: n1608 = 8'b00011110;
      96'b000000000000000000000000000000000000000000000000000000000000000000000001000000000000000000000000: n1608 = 8'b00101100;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000100000000000000000000000: n1608 = 8'b10010100;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000010000000000000000000000: n1608 = 8'b00101100;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000001000000000000000000000: n1608 = 8'b00101101;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000100000000000000000000: n1608 = 8'b00101111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000010000000000000000000: n1608 = 8'b00000010;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000001000000000000000000: n1608 = 8'b10111010;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000100000000000000000: n1608 = 8'b10101111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000010000000000000000: n1608 = 8'b00101111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000001000000000000000: n1608 = 8'b00000000;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000100000000000000: n1608 = 8'b01001000;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000010000000000000: n1608 = 8'b00000001;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000001000000000000: n1608 = 8'b01111110;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000100000000000: n1608 = 8'b00001111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000010000000000: n1608 = 8'b01010001;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000001000000000: n1608 = 8'b00001111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000100000000: n1608 = 8'b01011001;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000010000000: n1608 = 8'b10011110;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000001000000: n1608 = 8'b00000011;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000100000: n1608 = 8'b00110011;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000010000: n1608 = 8'b00000111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000001000: n1608 = 8'b11101100;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000100: n1608 = 8'b11110010;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000010: n1608 = 8'b00000111;
      96'b000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000001: n1608 = 8'b01000111;
      default: n1608 = 8'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1383:16 */
  assign cdvd_pmatch_top_nibble_is_0 = n1614; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:16 */
  assign cdvd_pmatch_d_is_01 = n1621; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:25 */
  assign cdvd_pmatch_d_is_00 = n1628; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:34 */
  assign cdvd_pmatch_d_is_0c = n1635; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:43 */
  assign cdvd_pmatch_d_is_0a = n1642; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:52 */
  assign cdvd_pmatch_d_is_e0 = n1647; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:61 */
  assign cdvd_pmatch_d_is_03 = n1654; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:70 */
  assign cdvd_pmatch_d_is_44 = n1659; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:79 */
  assign cdvd_pmatch_d_is_c2 = n1664; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:88 */
  assign cdvd_pmatch_d_is_41or61 = n1674; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:110 */
  assign cdvd_pmatch_d_is_10 = n1679; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:119 */
  assign cdvd_pmatch_d_is_f7 = n1684; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:137 */
  assign cdvd_pmatch_d_is_fa = n1689; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1385:146 */
  assign cdvd_pmatch_d_is_ff = n1694; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1386:16 */
  assign cdvd_pmatch_match_mux_out_0a01e00c = n1746; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1386:40 */
  assign cdvd_pmatch_match_mux_out_01000c0a = n1708; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1386:64 */
  assign cdvd_pmatch_match_mux_out_034401 = n1782; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1386:86 */
  assign cdvd_pmatch_match_mux_out_00c2 = n1816; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1386:106 */
  assign cdvd_pmatch_match_mux_out_4100 = n1847; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1386:126 */
  assign cdvd_pmatch_match_mux_out_10f7 = n1879; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1386:146 */
  assign cdvd_pmatch_match_mux_out_faffff = n1914; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1388:16 */
  assign cdvd_pmatch_state_034401 = n2766; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1388:30 */
  assign cdvd_pmatch_state_034401_plus_1 = n1773; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1388:51 */
  assign cdvd_pmatch_state_faffff = n2768; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1388:65 */
  assign cdvd_pmatch_state_faffff_plus_1 = n1905; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1388:86 */
  assign cdvd_pmatch_state_0a01e00c = n2770; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1388:102 */
  assign cdvd_pmatch_state_0a01e00c_plus_1 = n1735; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1388:125 */
  assign cdvd_pmatch_state_01000c0a = n2772; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1388:141 */
  assign cdvd_pmatch_state_01000c0a_plus_1 = n1697; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1389:16 */
  assign cdvd_pmatch_state_00c2 = n2774; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1389:28 */
  assign cdvd_pmatch_state_4100 = n2776; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1389:40 */
  assign cdvd_pmatch_state_10f7 = n2778; // (signal)
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1393:52 */
  assign n1611 = cdvd_d_to_match[7:4]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1393:65 */
  assign n1613 = n1611 == 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1393:32 */
  assign n1614 = n1613 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1395:44 */
  assign n1617 = cdvd_d_to_match[3:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1395:57 */
  assign n1619 = n1617 == 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1395:64 */
  assign n1620 = cdvd_pmatch_top_nibble_is_0 & n1619;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1395:24 */
  assign n1621 = n1620 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1396:44 */
  assign n1624 = cdvd_d_to_match[3:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1396:57 */
  assign n1626 = n1624 == 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1396:64 */
  assign n1627 = cdvd_pmatch_top_nibble_is_0 & n1626;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1396:24 */
  assign n1628 = n1627 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1397:44 */
  assign n1631 = cdvd_d_to_match[3:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1397:57 */
  assign n1633 = n1631 == 4'b1100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1397:64 */
  assign n1634 = cdvd_pmatch_top_nibble_is_0 & n1633;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1397:24 */
  assign n1635 = n1634 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1398:44 */
  assign n1638 = cdvd_d_to_match[3:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1398:57 */
  assign n1640 = n1638 == 4'b1010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1398:64 */
  assign n1641 = cdvd_pmatch_top_nibble_is_0 & n1640;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1398:24 */
  assign n1642 = n1641 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1399:45 */
  assign n1646 = cdvd_d_to_match == 8'b11100000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1399:24 */
  assign n1647 = n1646 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1400:44 */
  assign n1650 = cdvd_d_to_match[3:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1400:57 */
  assign n1652 = n1650 == 4'b0011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1400:64 */
  assign n1653 = cdvd_pmatch_top_nibble_is_0 & n1652;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1400:24 */
  assign n1654 = n1653 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1401:45 */
  assign n1658 = cdvd_d_to_match == 8'b01000100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1401:24 */
  assign n1659 = n1658 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1402:45 */
  assign n1663 = cdvd_d_to_match == 8'b11000010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1402:24 */
  assign n1664 = n1663 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1403:48 */
  assign n1667 = cdvd_d_to_match[7:6]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1403:61 */
  assign n1669 = n1667 == 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1403:87 */
  assign n1670 = cdvd_d_to_match[4:0]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1403:100 */
  assign n1672 = n1670 == 5'b00001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1403:68 */
  assign n1673 = n1672 & n1669;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1403:28 */
  assign n1674 = n1673 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1405:45 */
  assign n1678 = cdvd_d_to_match == 8'b00010000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1405:24 */
  assign n1679 = n1678 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1406:45 */
  assign n1683 = cdvd_d_to_match == 8'b11110111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1406:24 */
  assign n1684 = n1683 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1408:45 */
  assign n1688 = cdvd_d_to_match == 8'b11111010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1408:24 */
  assign n1689 = n1688 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1409:45 */
  assign n1693 = cdvd_d_to_match == 8'b11111111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1409:24 */
  assign n1694 = n1693 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1418:49 */
  assign n1697 = cdvd_pmatch_state_01000c0a + 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1421:47 */
  assign n1699 = cdvd_pmatch_state_01000c0a == 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1422:47 */
  assign n1701 = cdvd_pmatch_state_01000c0a == 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1423:47 */
  assign n1703 = cdvd_pmatch_state_01000c0a == 2'b10;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1424:47 */
  assign n1705 = cdvd_pmatch_state_01000c0a == 2'b11;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1420:9 */
  assign n1707 = {n1705, n1703, n1701, n1699};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1420:9 */ always @*
    case (n1707)
      4'b1000: n1708 = cdvd_pmatch_d_is_0a;
      4'b0100: n1708 = cdvd_pmatch_d_is_0c;
      4'b0010: n1708 = cdvd_pmatch_d_is_00;
      4'b0001: n1708 = cdvd_pmatch_d_is_01;
      default: n1708 = 1'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1429:29 */
  assign n1711 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1436:43 */
  assign n1714 = cdvd_pmatch_state_01000c0a == 2'b11;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1436:25 */
  assign n1717 = n1714 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1435:21 */
  assign n1719 = cdvd_pmatch_match_mux_out_01000c0a ? n1717 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1435:21 */
  assign n1721 = cdvd_pmatch_match_mux_out_01000c0a ? cdvd_pmatch_state_01000c0a_plus_1 : 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1434:17 */
  assign n1723 = cdvd_cs_rise ? n1719 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1456:49 */
  assign n1735 = cdvd_pmatch_state_0a01e00c + 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1458:47 */
  assign n1737 = cdvd_pmatch_state_0a01e00c == 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1459:47 */
  assign n1739 = cdvd_pmatch_state_0a01e00c == 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1460:47 */
  assign n1741 = cdvd_pmatch_state_0a01e00c == 2'b10;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1461:47 */
  assign n1743 = cdvd_pmatch_state_0a01e00c == 2'b11;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1457:9 */
  assign n1745 = {n1743, n1741, n1739, n1737};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1457:9 */ always @*
    case (n1745)
      4'b1000: n1746 = cdvd_pmatch_d_is_0c;
      4'b0100: n1746 = cdvd_pmatch_d_is_e0;
      4'b0010: n1746 = cdvd_pmatch_d_is_01;
      4'b0001: n1746 = cdvd_pmatch_d_is_0a;
      default: n1746 = 1'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1466:29 */
  assign n1749 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1473:43 */
  assign n1752 = cdvd_pmatch_state_0a01e00c == 2'b11;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1473:25 */
  assign n1755 = n1752 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1472:21 */
  assign n1757 = cdvd_pmatch_match_mux_out_0a01e00c ? n1755 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1472:21 */
  assign n1759 = cdvd_pmatch_match_mux_out_0a01e00c ? cdvd_pmatch_state_0a01e00c_plus_1 : 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1471:17 */
  assign n1761 = cdvd_cs_rise ? n1757 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1492:45 */
  assign n1773 = cdvd_pmatch_state_034401 + 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1495:45 */
  assign n1775 = cdvd_pmatch_state_034401 == 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1496:45 */
  assign n1777 = cdvd_pmatch_state_034401 == 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1497:45 */
  assign n1779 = cdvd_pmatch_state_034401 == 2'b10;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1494:9 */
  assign n1781 = {n1779, n1777, n1775};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1494:9 */ always @*
    case (n1781)
      3'b100: n1782 = cdvd_pmatch_d_is_01;
      3'b010: n1782 = cdvd_pmatch_d_is_44;
      3'b001: n1782 = cdvd_pmatch_d_is_03;
      default: n1782 = 1'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1502:29 */
  assign n1785 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1510:41 */
  assign n1788 = cdvd_pmatch_state_034401 == 2'b10;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1510:25 */
  assign n1791 = n1788 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1510:25 */
  assign n1793 = n1788 ? 2'b00 : cdvd_pmatch_state_034401_plus_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1508:21 */
  assign n1795 = cdvd_pmatch_match_mux_out_034401 ? n1791 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1508:21 */
  assign n1797 = cdvd_pmatch_match_mux_out_034401 ? n1793 : 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1507:17 */
  assign n1799 = cdvd_cs_rise ? n1795 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1531:43 */
  assign n1811 = cdvd_pmatch_state_00c2 == 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1532:43 */
  assign n1813 = cdvd_pmatch_state_00c2 == 1'b1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1530:9 */
  assign n1815 = {n1813, n1811};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1530:9 */ always @*
    case (n1815)
      2'b10: n1816 = cdvd_pmatch_d_is_c2;
      2'b01: n1816 = cdvd_pmatch_d_is_00;
      default: n1816 = 1'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1537:29 */
  assign n1819 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1544:25 */
  assign n1823 = cdvd_pmatch_state_00c2 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1547:39 */
  assign n1824 = ~ cdvd_pmatch_state_00c2;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1543:21 */
  assign n1826 = cdvd_pmatch_match_mux_out_00c2 ? n1823 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1543:21 */
  assign n1828 = cdvd_pmatch_match_mux_out_00c2 ? n1824 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1542:17 */
  assign n1830 = cdvd_cs_rise ? n1826 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1563:47 */
  assign n1842 = cdvd_pmatch_state_4100 == 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1564:43 */
  assign n1844 = cdvd_pmatch_state_4100 == 1'b1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1562:9 */
  assign n1846 = {n1844, n1842};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1562:9 */ always @*
    case (n1846)
      2'b10: n1847 = cdvd_pmatch_d_is_00;
      2'b01: n1847 = cdvd_pmatch_d_is_41or61;
      default: n1847 = 1'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1569:29 */
  assign n1850 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1576:25 */
  assign n1854 = cdvd_pmatch_state_4100 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1579:39 */
  assign n1855 = ~ cdvd_pmatch_state_4100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1575:21 */
  assign n1857 = cdvd_pmatch_match_mux_out_4100 ? n1854 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1575:21 */
  assign n1859 = cdvd_pmatch_match_mux_out_4100 ? n1855 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1574:17 */
  assign n1861 = cdvd_cs_rise ? n1857 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1596:43 */
  assign n1873 = cdvd_pmatch_state_10f7 == 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1597:44 */
  assign n1874 = cdvd_pmatch_d_is_f7 | cdvd_pmatch_d_is_03;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1597:56 */
  assign n1876 = cdvd_pmatch_state_10f7 == 1'b1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1595:9 */
  assign n1878 = {n1876, n1873};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1595:9 */ always @*
    case (n1878)
      2'b10: n1879 = n1874;
      2'b01: n1879 = cdvd_pmatch_d_is_10;
      default: n1879 = 1'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1602:29 */
  assign n1882 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1609:25 */
  assign n1886 = cdvd_pmatch_state_10f7 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1612:39 */
  assign n1887 = ~ cdvd_pmatch_state_10f7;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1608:21 */
  assign n1889 = cdvd_pmatch_match_mux_out_10f7 ? n1886 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1608:21 */
  assign n1891 = cdvd_pmatch_match_mux_out_10f7 ? n1887 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1607:17 */
  assign n1893 = cdvd_cs_rise ? n1889 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1627:45 */
  assign n1905 = cdvd_pmatch_state_faffff + 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1630:45 */
  assign n1907 = cdvd_pmatch_state_faffff == 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1631:45 */
  assign n1909 = cdvd_pmatch_state_faffff == 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1632:45 */
  assign n1911 = cdvd_pmatch_state_faffff == 2'b10;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1629:9 */
  assign n1913 = {n1911, n1909, n1907};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1629:9 */ always @*
    case (n1913)
      3'b100: n1914 = cdvd_pmatch_d_is_ff;
      3'b010: n1914 = cdvd_pmatch_d_is_ff;
      3'b001: n1914 = cdvd_pmatch_d_is_fa;
      default: n1914 = 1'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1637:29 */
  assign n1917 = ~ cdvd_reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1645:41 */
  assign n1920 = cdvd_pmatch_state_faffff == 2'b10;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1645:25 */
  assign n1923 = n1920 ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1645:25 */
  assign n1925 = n1920 ? 2'b00 : cdvd_pmatch_state_faffff_plus_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1643:21 */
  assign n1927 = cdvd_pmatch_match_mux_out_faffff ? n1923 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1643:21 */
  assign n1929 = cdvd_pmatch_match_mux_out_faffff ? n1925 : 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1642:17 */
  assign n1931 = cdvd_cs_rise ? n1927 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1661:20 */
  assign n1946 = ~ reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1674:21 */
  assign n1949 = mode == 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1675:21 */
  assign n1951 = mode == 2'b11;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1673:21 */
  assign n1952 = {n1951, n1949};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1673:21 */ always @*
    case (n1952)
      2'b10: n1956 = 3'b001;
      2'b01: n1956 = 3'b001;
      default: n1956 = 3'b111;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1672:17 */
  assign n1957 = cdvd_sm_go ? n1956 : psxauth_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1671:13 */
  assign n1959 = psxauth_state == 3'b000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1680:13 */
  assign n1961 = psxauth_state == 3'b001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1687:17 */
  assign n1963 = psxboot_trip ? 3'b110 : psxauth_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1687:17 */
  assign n1965 = psxboot_trip ? 12'b100100000000 : scex_carrier_max;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1687:17 */
  assign n1968 = psxboot_trip ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1686:13 */
  assign n1970 = psxauth_state == 3'b010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1696:17 */
  assign n1972 = eject_n_sync ? 3'b100 : psxauth_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1695:13 */
  assign n1974 = psxauth_state == 3'b011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1701:33 */
  assign n1975 = ~ eject_n_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1701:17 */
  assign n1977 = n1975 ? 3'b101 : psxauth_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1700:13 */
  assign n1979 = psxauth_state == 3'b100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1706:17 */
  assign n1981 = eject_n_sync ? 3'b110 : psxauth_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1706:17 */
  assign n1984 = eject_n_sync ? 8'b00100000 : 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1706:17 */
  assign n1987 = eject_n_sync ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1705:13 */
  assign n1989 = psxauth_state == 3'b101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1713:33 */
  assign n1990 = ~ eject_n_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1713:17 */
  assign n1992 = n1990 ? 3'b011 : psxauth_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1712:13 */
  assign n1994 = psxauth_state == 3'b110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1717:13 */
  assign n1996 = psxauth_state == 3'b111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1670:13 */
  assign n1997 = {n1996, n1994, n1989, n1979, n1974, n1970, n1961, n1959};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1670:13 */ always @*
    case (n1997)
      8'b10000000: n2001 = 3'b111;
      8'b01000000: n2001 = n1992;
      8'b00100000: n2001 = n1981;
      8'b00010000: n2001 = n1977;
      8'b00001000: n2001 = n1972;
      8'b00000100: n2001 = n1963;
      8'b00000010: n2001 = 3'b010;
      8'b00000001: n2001 = n1957;
      default: n2001 = 3'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1670:13 */ always @*
    case (n1997)
      8'b10000000: n2004 = scex_carrier_max;
      8'b01000000: n2004 = scex_carrier_max;
      8'b00100000: n2004 = scex_carrier_max;
      8'b00010000: n2004 = scex_carrier_max;
      8'b00001000: n2004 = scex_carrier_max;
      8'b00000100: n2004 = n1965;
      8'b00000010: n2004 = 12'b100110100100;
      8'b00000001: n2004 = scex_carrier_max;
      default: n2004 = 12'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1670:13 */ always @*
    case (n1997)
      8'b10000000: n2008 = 8'b00000000;
      8'b01000000: n2008 = 8'b00000000;
      8'b00100000: n2008 = n1984;
      8'b00010000: n2008 = 8'b00000000;
      8'b00001000: n2008 = 8'b00000000;
      8'b00000100: n2008 = 8'b00000000;
      8'b00000010: n2008 = 8'b11111111;
      8'b00000001: n2008 = 8'b00000000;
      default: n2008 = 8'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1670:13 */ always @*
    case (n1997)
      8'b10000000: n2013 = 1'b0;
      8'b01000000: n2013 = 1'b0;
      8'b00100000: n2013 = n1987;
      8'b00010000: n2013 = 1'b0;
      8'b00001000: n2013 = 1'b0;
      8'b00000100: n2013 = n1968;
      8'b00000010: n2013 = 1'b1;
      8'b00000001: n2013 = 1'b0;
      default: n2013 = 1'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1722:13 */
  assign n2016 = reset_trip_1 ? 3'b000 : n2001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1732:20 */
  assign n2034 = ~ reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1742:38 */
  assign n2036 = scex_carrier & scex_bit;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:41 */
  assign n2037 = $unsigned(scex_carrier_counter) >= $unsigned(scex_carrier_max);
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1747:37 */
  assign n2038 = ~ scex_carrier;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1749:42 */
  assign n2040 = sub_bit_count == 8'b00011100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1751:45 */
  assign n2041 = {2'b0, scex_counter};  // uext
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1751:45 */
  assign n2043 = n2041 == 8'b00111101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1752:53 */
  assign n2044 = scex_strings_left[7]; // extract
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1752:57 */
  assign n2045 = ~ n2044;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1753:76 */
  assign n2047 = scex_strings_left - 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1755:54 */
  assign n2050 = scex_strings_left == 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1760:62 */
  assign n2054 = scex_counter + 6'b000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1751:29 */
  assign n2056 = n2043 ? 6'b000000 : n2054;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1751:29 */
  assign n2057 = n2045 & n2043;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1751:29 */
  assign n2059 = n2050 & n2043;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1765:60 */
  assign n2062 = sub_bit_count + 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1749:25 */
  assign n2064 = n2040 ? 8'b00000000 : n2062;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1749:25 */
  assign n2066 = n2057 & n2040;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1749:25 */
  assign n2068 = n2059 & n2040;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1748:21 */
  assign n2071 = n2040 & scex_carrier;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1748:21 */
  assign n2073 = n2066 & scex_carrier;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1748:21 */
  assign n2075 = n2068 & scex_carrier;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1769:66 */
  assign n2078 = scex_carrier_counter + 12'b000000000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:17 */
  assign n2080 = n2037 ? 12'b000000000000 : n2078;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:17 */
  assign n2081 = n2037 ? n2038 : scex_carrier;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:17 */
  assign n2082 = scex_carrier & n2037;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:17 */
  assign n2083 = n2082 ? n2064 : sub_bit_count;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:17 */
  assign n2084 = n2071 & n2037;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:17 */
  assign n2085 = n2084 ? n2056 : scex_counter;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:17 */
  assign n2086 = n2073 & n2037;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:17 */
  assign n2087 = n2086 ? n2047 : scex_strings_left;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:17 */
  assign n2088 = n2075 & n2037;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1745:17 */
  assign n2089 = n2088 ? 1'b0 : scex_running;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1772:17 */
  assign n2090 = scex_go ? scex_gen_count : n2087;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1780:17 */
  assign n2092 = scex_go ? scex_gen_count : 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1780:17 */
  assign n2095 = scex_go ? 1'b1 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1744:13 */
  assign n2097 = scex_running ? n2080 : 12'b000000000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1744:13 */
  assign n2099 = scex_running ? n2081 : 1'b0;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1744:13 */
  assign n2101 = scex_running ? n2083 : 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1744:13 */
  assign n2103 = scex_running ? n2085 : 6'b000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1744:13 */
  assign n2104 = scex_running ? n2090 : n2092;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1744:13 */
  assign n2105 = scex_running ? n2089 : n2095;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1793:13 */
  assign n2107 = reset_trip_1 ? 1'b0 : n2105;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1798:13 */
  assign n2109 = scex_counter == 6'b000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1799:13 */
  assign n2111 = scex_counter == 6'b000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1800:13 */
  assign n2113 = scex_counter == 6'b000010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1801:13 */
  assign n2115 = scex_counter == 6'b000011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1802:13 */
  assign n2117 = scex_counter == 6'b000100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1803:13 */
  assign n2119 = scex_counter == 6'b000101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1804:13 */
  assign n2121 = scex_counter == 6'b000110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1805:13 */
  assign n2123 = scex_counter == 6'b000111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1806:13 */
  assign n2125 = scex_counter == 6'b001000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1807:13 */
  assign n2127 = scex_counter == 6'b001001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1808:13 */
  assign n2129 = scex_counter == 6'b001010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1809:13 */
  assign n2131 = scex_counter == 6'b001011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1810:13 */
  assign n2133 = scex_counter == 6'b001100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1811:13 */
  assign n2135 = scex_counter == 6'b001101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1812:13 */
  assign n2137 = scex_counter == 6'b001110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1813:13 */
  assign n2139 = scex_counter == 6'b001111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1814:13 */
  assign n2141 = scex_counter == 6'b010000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1815:13 */
  assign n2143 = scex_counter == 6'b010001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1817:13 */
  assign n2145 = scex_counter == 6'b010010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1819:13 */
  assign n2147 = scex_counter == 6'b010011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1820:13 */
  assign n2149 = scex_counter == 6'b010100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1821:13 */
  assign n2151 = scex_counter == 6'b010101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1822:13 */
  assign n2153 = scex_counter == 6'b010110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1823:13 */
  assign n2155 = scex_counter == 6'b010111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1824:13 */
  assign n2157 = scex_counter == 6'b011000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1825:13 */
  assign n2159 = scex_counter == 6'b011001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1826:13 */
  assign n2161 = scex_counter == 6'b011010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1828:13 */
  assign n2163 = scex_counter == 6'b011011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1829:13 */
  assign n2165 = scex_counter == 6'b011100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1831:13 */
  assign n2167 = scex_counter == 6'b011101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1833:13 */
  assign n2169 = scex_counter == 6'b011110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1834:13 */
  assign n2171 = scex_counter == 6'b011111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1835:13 */
  assign n2173 = scex_counter == 6'b100000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1836:13 */
  assign n2175 = scex_counter == 6'b100001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1837:13 */
  assign n2177 = scex_counter == 6'b100010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1838:13 */
  assign n2179 = scex_counter == 6'b100011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1839:13 */
  assign n2181 = scex_counter == 6'b100100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1840:13 */
  assign n2183 = scex_counter == 6'b100101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1842:13 */
  assign n2185 = scex_counter == 6'b100110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1843:13 */
  assign n2187 = scex_counter == 6'b100111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1845:13 */
  assign n2189 = scex_counter == 6'b101000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1847:13 */
  assign n2191 = scex_counter == 6'b101001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1848:13 */
  assign n2193 = scex_counter == 6'b101010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1849:13 */
  assign n2195 = scex_counter == 6'b101011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1850:13 */
  assign n2197 = scex_counter == 6'b101100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1851:13 */
  assign n2199 = scex_counter == 6'b101101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1852:13 */
  assign n2201 = scex_counter == 6'b101110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1853:13 */
  assign n2203 = scex_counter == 6'b101111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1854:13 */
  assign n2205 = scex_counter == 6'b110000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1856:13 */
  assign n2207 = scex_counter == 6'b110001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1857:13 */
  assign n2209 = scex_counter == 6'b110010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1859:13 */
  assign n2211 = scex_counter == 6'b110011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1861:13 */
  assign n2213 = scex_counter == 6'b110100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1862:13 */
  assign n2215 = scex_counter == 6'b110101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1865:17 */
  assign n2217 = region == 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1866:17 */
  assign n2219 = region == 2'b01;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1864:17 */
  assign n2220 = {n2219, n2217};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1864:17 */ always @*
    case (n2220)
      2'b10: n2224 = 1'b1;
      2'b01: n2224 = 1'b1;
      default: n2224 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1863:13 */
  assign n2226 = scex_counter == 6'b110110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1872:17 */
  assign n2228 = region == 2'b00;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1871:17 */ always @*
    case (n2228)
      1'b1: n2231 = 1'b0;
      default: n2231 = 1'b1;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1870:13 */
  assign n2233 = scex_counter == 6'b110111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1876:13 */
  assign n2235 = scex_counter == 6'b111000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1877:13 */
  assign n2237 = scex_counter == 6'b111001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1878:13 */
  assign n2239 = scex_counter == 6'b111010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1879:13 */
  assign n2241 = scex_counter == 6'b111011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1881:13 */
  assign n2243 = scex_counter == 6'b111100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1882:13 */
  assign n2245 = scex_counter == 6'b111101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1797:13 */
  assign n2246 = {n2245, n2243, n2241, n2239, n2237, n2235, n2233, n2226, n2215, n2213, n2211, n2209, n2207, n2205, n2203, n2201, n2199, n2197, n2195, n2193, n2191, n2189, n2187, n2185, n2183, n2181, n2179, n2177, n2175, n2173, n2171, n2169, n2167, n2165, n2163, n2161, n2159, n2157, n2155, n2153, n2151, n2149, n2147, n2145, n2143, n2141, n2139, n2137, n2135, n2133, n2131, n2129, n2127, n2125, n2123, n2121, n2119, n2117, n2115, n2113, n2111, n2109};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1797:13 */ always @*
    case (n2246)
      62'b10000000000000000000000000000000000000000000000000000000000000: n2308 = 1'b0;
      62'b01000000000000000000000000000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00100000000000000000000000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00010000000000000000000000000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00001000000000000000000000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000100000000000000000000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000010000000000000000000000000000000000000000000000000000000: n2308 = n2231;
      62'b00000001000000000000000000000000000000000000000000000000000000: n2308 = n2224;
      62'b00000000100000000000000000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000010000000000000000000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000001000000000000000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000100000000000000000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000010000000000000000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000001000000000000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000100000000000000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000010000000000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000001000000000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000100000000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000010000000000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000001000000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000100000000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000010000000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000001000000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000100000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000010000000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000001000000000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000100000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000000010000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000000001000000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000000000100000000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000000000010000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000001000000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000100000000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000000000000010000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000001000000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000100000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000000000000000010000000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000001000000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000000000000000000100000000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000010000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000000000000000000001000000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000000000000000000000100000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000010000000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000001000000000000000000: n2308 = 1'b1;
      62'b00000000000000000000000000000000000000000000100000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000010000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000001000000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000100000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000010000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000001000000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000100000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000010000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000001000000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000100000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000010000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000001000000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000100000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000010000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000001000: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000000100: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000000010: n2308 = 1'b0;
      62'b00000000000000000000000000000000000000000000000000000000000001: n2308 = 1'b0;
      default: n2308 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1893:20 */
  assign n2336 = ~ reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1903:36 */
  assign n2339 = bios_d_last == 8'b11111010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1903:21 */
  assign n2342 = n2339 ? 5'b00001 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1902:17 */
  assign n2343 = bs_rise ? n2342 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1901:13 */
  assign n2345 = sync_state == 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1911:36 */
  assign n2347 = bios_d_last == 8'b11111111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1911:21 */
  assign n2350 = n2347 ? 5'b00010 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1910:17 */
  assign n2351 = bs_rise ? n2350 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1909:13 */
  assign n2353 = sync_state == 5'b00001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1919:36 */
  assign n2355 = bios_d_last == 8'b01100110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1919:21 */
  assign n2358 = n2355 ? 5'b00011 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1918:17 */
  assign n2359 = bs_rise ? n2358 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1917:13 */
  assign n2361 = sync_state == 5'b00010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1927:36 */
  assign n2363 = bios_d_last == 8'b00010100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1927:21 */
  assign n2366 = n2363 ? 5'b00100 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1926:17 */
  assign n2367 = bs_rise ? n2366 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1925:13 */
  assign n2369 = sync_state == 5'b00011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1936:36 */
  assign n2371 = bios_d_last == 8'b00000001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1936:21 */
  assign n2374 = n2371 ? 5'b00101 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1935:17 */
  assign n2375 = bs_rise ? n2374 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1934:13 */
  assign n2377 = sync_state == 5'b00100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1944:36 */
  assign n2379 = bios_d_last == 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1944:21 */
  assign n2382 = n2379 ? 5'b00110 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1943:17 */
  assign n2383 = bs_rise ? n2382 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1942:13 */
  assign n2385 = sync_state == 5'b00101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1952:36 */
  assign n2387 = bios_d_last == 8'b10000100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1952:21 */
  assign n2390 = n2387 ? 5'b00111 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1951:17 */
  assign n2391 = bs_rise ? n2390 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1950:13 */
  assign n2393 = sync_state == 5'b00110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1960:36 */
  assign n2395 = bios_d_last == 8'b00100100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1960:21 */
  assign n2398 = n2395 ? 5'b01000 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1959:17 */
  assign n2399 = bs_rise ? n2398 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1958:13 */
  assign n2401 = sync_state == 5'b00111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1968:36 */
  assign n2403 = bios_d_last == 8'b00001000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1968:21 */
  assign n2406 = n2403 ? 5'b01001 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1967:17 */
  assign n2407 = bs_rise ? n2406 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1966:13 */
  assign n2409 = sync_state == 5'b01000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1976:36 */
  assign n2411 = bios_d_last == 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1976:21 */
  assign n2414 = n2411 ? 5'b01010 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1975:17 */
  assign n2415 = bs_rise ? n2414 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1974:13 */
  assign n2417 = sync_state == 5'b01001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1984:36 */
  assign n2419 = bios_d_last == 8'b11100000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1984:21 */
  assign n2422 = n2419 ? 5'b01011 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1983:17 */
  assign n2423 = bs_rise ? n2422 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1982:13 */
  assign n2425 = sync_state == 5'b01010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1992:36 */
  assign n2427 = bios_d_last == 8'b00000011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1992:21 */
  assign n2430 = n2427 ? 5'b01100 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1991:17 */
  assign n2431 = bs_rise ? n2430 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1990:13 */
  assign n2433 = sync_state == 5'b01011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2000:36 */
  assign n2435 = bios_d_last == 8'b00101101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2000:21 */
  assign n2438 = n2435 ? 5'b01101 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1999:17 */
  assign n2439 = bs_rise ? n2438 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1998:13 */
  assign n2441 = sync_state == 5'b01100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2008:36 */
  assign n2443 = bios_d_last == 8'b00010000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2008:21 */
  assign n2446 = n2443 ? 5'b01110 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2007:17 */
  assign n2447 = bs_rise ? n2446 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2006:13 */
  assign n2449 = sync_state == 5'b01101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2016:36 */
  assign n2451 = bios_d_last == 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2016:21 */
  assign n2454 = n2451 ? 5'b01111 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2015:17 */
  assign n2455 = bs_rise ? n2454 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2014:13 */
  assign n2457 = sync_state == 5'b01110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2024:36 */
  assign n2459 = bios_d_last == 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2024:21 */
  assign n2462 = n2459 ? 5'b10000 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2023:17 */
  assign n2463 = bs_rise ? n2462 : sync_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2022:13 */
  assign n2465 = sync_state == 5'b01111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2030:13 */
  assign n2467 = sync_state == 5'b10000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1899:13 */
  assign n2468 = {n2467, n2465, n2457, n2449, n2441, n2433, n2425, n2417, n2409, n2401, n2393, n2385, n2377, n2369, n2361, n2353, n2345};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1899:13 */ always @*
    case (n2468)
      17'b10000000000000000: n2471 = 5'b00000;
      17'b01000000000000000: n2471 = n2463;
      17'b00100000000000000: n2471 = n2455;
      17'b00010000000000000: n2471 = n2447;
      17'b00001000000000000: n2471 = n2439;
      17'b00000100000000000: n2471 = n2431;
      17'b00000010000000000: n2471 = n2423;
      17'b00000001000000000: n2471 = n2415;
      17'b00000000100000000: n2471 = n2407;
      17'b00000000010000000: n2471 = n2399;
      17'b00000000001000000: n2471 = n2391;
      17'b00000000000100000: n2471 = n2383;
      17'b00000000000010000: n2471 = n2375;
      17'b00000000000001000: n2471 = n2367;
      17'b00000000000000100: n2471 = n2359;
      17'b00000000000000010: n2471 = n2351;
      17'b00000000000000001: n2471 = n2343;
      default: n2471 = 5'b00000;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1899:13 */ always @*
    case (n2468)
      17'b10000000000000000: n2474 = 1'b1;
      17'b01000000000000000: n2474 = 1'b0;
      17'b00100000000000000: n2474 = 1'b0;
      17'b00010000000000000: n2474 = 1'b0;
      17'b00001000000000000: n2474 = 1'b0;
      17'b00000100000000000: n2474 = 1'b0;
      17'b00000010000000000: n2474 = 1'b0;
      17'b00000001000000000: n2474 = 1'b0;
      17'b00000000100000000: n2474 = 1'b0;
      17'b00000000010000000: n2474 = 1'b0;
      17'b00000000001000000: n2474 = 1'b0;
      17'b00000000000100000: n2474 = 1'b0;
      17'b00000000000010000: n2474 = 1'b0;
      17'b00000000000001000: n2474 = 1'b0;
      17'b00000000000000100: n2474 = 1'b0;
      17'b00000000000000010: n2474 = 1'b0;
      17'b00000000000000001: n2474 = 1'b0;
      default: n2474 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2043:20 */
  assign n2485 = ~ reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2053:34 */
  assign n2488 = reset_counter != 4'b1111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2054:52 */
  assign n2490 = reset_counter + 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2052:13 */
  assign n2492 = n2488 & reset_trip_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2052:13 */
  assign n2493 = n2492 ? n2490 : reset_counter;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2050:13 */
  assign n2495 = reset_counter_clr ? 4'b0000 : n2493;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2061:36 */
  assign n2497 = bios_d_last == 8'b00101011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2061:21 */
  assign n2500 = n2497 ? 5'b00001 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2060:17 */
  assign n2501 = bs_rise ? n2500 : reset_state_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2059:13 */
  assign n2503 = reset_state_1 == 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2069:36 */
  assign n2505 = bios_d_last == 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2069:21 */
  assign n2508 = n2505 ? 5'b00010 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2068:17 */
  assign n2509 = bs_rise ? n2508 : reset_state_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2067:13 */
  assign n2511 = reset_state_1 == 5'b00001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2077:36 */
  assign n2513 = bios_d_last == 8'b01000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2077:21 */
  assign n2516 = n2513 ? 5'b00011 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2076:17 */
  assign n2517 = bs_rise ? n2516 : reset_state_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2075:13 */
  assign n2519 = reset_state_1 == 5'b00010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2085:36 */
  assign n2521 = bios_d_last == 8'b00000100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2085:21 */
  assign n2524 = n2521 ? 5'b00100 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2084:17 */
  assign n2525 = bs_rise ? n2524 : reset_state_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2083:13 */
  assign n2527 = reset_state_1 == 5'b00011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2094:36 */
  assign n2529 = bios_d_last == 8'b10100000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2094:21 */
  assign n2532 = n2529 ? 5'b00101 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2093:17 */
  assign n2533 = bs_rise ? n2532 : reset_state_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2092:13 */
  assign n2535 = reset_state_1 == 5'b00100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2102:36 */
  assign n2537 = bios_d_last == 8'b11111111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2102:21 */
  assign n2540 = n2537 ? 5'b00110 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2101:17 */
  assign n2541 = bs_rise ? n2540 : reset_state_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2100:13 */
  assign n2543 = reset_state_1 == 5'b00101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2110:36 */
  assign n2545 = bios_d_last == 8'b10111101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2110:21 */
  assign n2548 = n2545 ? 5'b00111 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2109:17 */
  assign n2549 = bs_rise ? n2548 : reset_state_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2108:13 */
  assign n2551 = reset_state_1 == 5'b00110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2118:36 */
  assign n2553 = bios_d_last == 8'b00100111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2118:21 */
  assign n2556 = n2553 ? 5'b10000 : 5'b00000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2117:17 */
  assign n2557 = bs_rise ? n2556 : reset_state_1;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2116:13 */
  assign n2559 = reset_state_1 == 5'b00111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2124:13 */
  assign n2561 = reset_state_1 == 5'b10000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2058:13 */
  assign n2562 = {n2561, n2559, n2551, n2543, n2535, n2527, n2519, n2511, n2503};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2058:13 */ always @*
    case (n2562)
      9'b100000000: n2565 = 5'b00000;
      9'b010000000: n2565 = n2557;
      9'b001000000: n2565 = n2549;
      9'b000100000: n2565 = n2541;
      9'b000010000: n2565 = n2533;
      9'b000001000: n2565 = n2525;
      9'b000000100: n2565 = n2517;
      9'b000000010: n2565 = n2509;
      9'b000000001: n2565 = n2501;
      default: n2565 = 5'b00000;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2058:13 */ always @*
    case (n2562)
      9'b100000000: n2568 = 1'b1;
      9'b010000000: n2568 = 1'b0;
      9'b001000000: n2568 = 1'b0;
      9'b000100000: n2568 = 1'b0;
      9'b000010000: n2568 = 1'b0;
      9'b000001000: n2568 = 1'b0;
      9'b000000100: n2568 = 1'b0;
      9'b000000010: n2568 = 1'b0;
      9'b000000001: n2568 = 1'b0;
      default: n2568 = 1'b0;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2138:20 */
  assign n2582 = ~ reset_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2146:36 */
  assign n2585 = bios_d_last == 8'b00111000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2146:21 */
  assign n2588 = n2585 ? 4'b0001 : 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2145:17 */
  assign n2589 = bs_rise ? n2588 : psxboot_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2144:13 */
  assign n2591 = psxboot_state == 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2154:36 */
  assign n2593 = bios_d_last == 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2154:21 */
  assign n2596 = n2593 ? 4'b0010 : 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2153:17 */
  assign n2597 = bs_rise ? n2596 : psxboot_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2152:13 */
  assign n2599 = psxboot_state == 4'b0001;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2162:36 */
  assign n2601 = bios_d_last == 8'b10010000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2162:21 */
  assign n2604 = n2601 ? 4'b0011 : 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2161:17 */
  assign n2605 = bs_rise ? n2604 : psxboot_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2160:13 */
  assign n2607 = psxboot_state == 4'b0010;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2170:36 */
  assign n2609 = bios_d_last == 8'b10101100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2170:21 */
  assign n2612 = n2609 ? 4'b0100 : 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2169:17 */
  assign n2613 = bs_rise ? n2612 : psxboot_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2168:13 */
  assign n2615 = psxboot_state == 4'b0011;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2178:36 */
  assign n2617 = bios_d_last == 8'b00011100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2178:21 */
  assign n2620 = n2617 ? 4'b0101 : 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2177:17 */
  assign n2621 = bs_rise ? n2620 : psxboot_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2176:13 */
  assign n2623 = psxboot_state == 4'b0100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2186:36 */
  assign n2625 = bios_d_last == 8'b00000000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2186:21 */
  assign n2628 = n2625 ? 4'b0110 : 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2185:17 */
  assign n2629 = bs_rise ? n2628 : psxboot_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2184:13 */
  assign n2631 = psxboot_state == 4'b0101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2194:36 */
  assign n2633 = bios_d_last == 8'b10001000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2194:21 */
  assign n2636 = n2633 ? 4'b0111 : 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2193:17 */
  assign n2637 = bs_rise ? n2636 : psxboot_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2192:13 */
  assign n2639 = psxboot_state == 4'b0110;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2202:36 */
  assign n2641 = bios_d_last == 8'b10001100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2202:21 */
  assign n2644 = n2641 ? 4'b1000 : 4'b0000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2201:17 */
  assign n2645 = bs_rise ? n2644 : psxboot_state;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2200:13 */
  assign n2647 = psxboot_state == 4'b0111;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2208:13 */
  assign n2649 = psxboot_state == 4'b1000;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2143:13 */
  assign n2650 = {n2649, n2647, n2639, n2631, n2623, n2615, n2607, n2599, n2591};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2143:13 */ always @*
    case (n2650)
      9'b100000000: n2653 = 4'b0000;
      9'b010000000: n2653 = n2645;
      9'b001000000: n2653 = n2637;
      9'b000100000: n2653 = n2629;
      9'b000010000: n2653 = n2621;
      9'b000001000: n2653 = n2613;
      9'b000000100: n2653 = n2605;
      9'b000000010: n2653 = n2597;
      9'b000000001: n2653 = n2589;
      default: n2653 = 4'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2143:13 */ always @*
    case (n2650)
      9'b100000000: n2657 = 1'b1;
      9'b010000000: n2657 = 1'b0;
      9'b001000000: n2657 = 1'b0;
      9'b000100000: n2657 = 1'b0;
      9'b000010000: n2657 = 1'b0;
      9'b000001000: n2657 = 1'b0;
      9'b000000100: n2657 = 1'b0;
      9'b000000010: n2657 = 1'b0;
      9'b000000001: n2657 = 1'b0;
      default: n2657 = 1'bX;
    endcase
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2217:17 */
  assign n2666 = ~ doe;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2218:17 */
  assign n2667 = ~ cdvd_doe;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:93:14 */
  assign n2669 = {n26, n25};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:434:20 */
  assign n2670 = n452 ? dout : 8'bz;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:848:25 */
  assign n2671 = cdvd_doe ? cdvd_dout : 8'bz;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1728:22 */
  assign n2672 = scex_running ? scex_out : 1'bz;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:814:9 */
  assign n2673 = reg_iface_owns_flash ? n929 : 8'bz;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:38:9 */
  assign n2674 = {region, sync_trip, reset_counter, reset_counter_clr, reset_trip_1, n2667, n2666};
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:833:9 */ always @(posedge clk or posedge n937)
    if (n937)
      n2675 <= 1'b1;
    else
      n2675 <= n940;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:833:9 */ always @(posedge clk or posedge n937)
    if (n937)
      n2676 <= 1'b1;
    else
      n2676 <= n942;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:833:9 */ always @(posedge clk or posedge n937)
    if (n937)
      n2677 <= 1'b1;
    else
      n2677 <= n944;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2678 <= 2'b00;
    else
      n2678 <= n308;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2679 <= 2'b00;
    else
      n2679 <= n310;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2680 <= 1'b0;
    else
      n2680 <= n314;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2681 <= 16'b0000000000000000;
    else
      n2681 <= n363;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2682 <= 1'b0;
    else
      n2682 <= eject;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2683 <= 8'b00000000;
    else
      n2683 <= bios_d_last;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2684 <= 8'b00000000;
    else
      n2684 <= bios_d_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2685 <= 8'b00000000;
    else
      n2685 <= bios_d;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2686 <= 1'b0;
    else
      n2686 <= bios_ce_n_fall;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2687 <= 1'b1;
    else
      n2687 <= bios_oe_n_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2688 <= 1'b1;
    else
      n2688 <= bios_oe_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2689 <= 1'b1;
    else
      n2689 <= bios_ce_n_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2690 <= 1'b1;
    else
      n2690 <= bios_ce_n;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2691 <= 5'b11101;
    else
      n2691 <= n358;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2692 <= 8'b00000000;
    else
      n2692 <= n324;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2693 <= 1'b0;
    else
      n2693 <= n334;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2694 <= 8'b00000000;
    else
      n2694 <= n338;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2695 <= 8'b00000000;
    else
      n2695 <= n339;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2696 <= 16'b0000000000000000;
    else
      n2696 <= n341;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2697 <= 1'b0;
    else
      n2697 <= n343;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1896:9 */ always @(posedge clk or posedge n2336)
    if (n2336)
      n2698 <= 5'b00000;
    else
      n2698 <= n2471;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2047:9 */ always @(posedge clk or posedge n2485)
    if (n2485)
      n2699 <= 5'b00000;
    else
      n2699 <= n2565;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1896:9 */ always @(posedge clk or posedge n2336)
    if (n2336)
      n2700 <= 1'b0;
    else
      n2700 <= n2474;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2047:9 */ always @(posedge clk or posedge n2485)
    if (n2485)
      n2701 <= 1'b0;
    else
      n2701 <= n2568;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2047:9 */ always @(posedge clk or posedge n2485)
    if (n2485)
      n2702 <= 4'b0000;
    else
      n2702 <= n2495;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2703 <= 1'b0;
    else
      n2703 <= n345;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2141:9 */ always @(posedge clk or posedge n2582)
    if (n2582)
      n2704 <= 4'b0000;
    else
      n2704 <= n2653;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:2141:9 */ always @(posedge clk or posedge n2582)
    if (n2582)
      n2705 <= 1'b0;
    else
      n2705 <= n2657;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:444:9 */ always @(posedge clk or posedge n457)
    if (n457)
      n2706 <= 17'b00000000000000000;
    else
      n2706 <= n500;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:444:9 */ always @(posedge clk or posedge n457)
    if (n457)
      n2707 <= 8'b00000000;
    else
      n2707 <= n502;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:444:9 */ always @(posedge clk or posedge n457)
    if (n457)
      n2708 <= 16'b0000000000000000;
    else
      n2708 <= n504;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2709 <= 1'b0;
    else
      n2709 <= n348;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2710 <= 8'b00000000;
    else
      n2710 <= n350;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2711 <= 8'b00000000;
    else
      n2711 <= n351;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2712 <= 16'b1101010100110010;
    else
      n2712 <= n353;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:182:17 */ always @(posedge clk or posedge n60)
    if (n60)
      n2713 <= 1'b0;
    else
      n2713 <= n356;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:507:9 */ always @(posedge clk or posedge n539)
    if (n539)
      n2714 <= 8'b00000000;
    else
      n2714 <= n772;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:507:9 */ always @(posedge clk or posedge n539)
    if (n539)
      n2715 <= 8'b00000000;
    else
      n2715 <= n795;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:444:9 */ always @(posedge clk or posedge n457)
    if (n457)
      n2716 <= 8'b00000000;
    else
      n2716 <= n506;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:507:9 */ always @(posedge clk or posedge n539)
    if (n539)
      n2717 <= 1'b1;
    else
      n2717 <= n807;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:507:9 */ always @(posedge clk or posedge n539)
    if (n539)
      n2718 <= 1'b1;
    else
      n2718 <= n820;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:507:9 */ always @(posedge clk or posedge n539)
    if (n539)
      n2719 <= 1'b1;
    else
      n2719 <= n833;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:507:9 */ always @(posedge clk or posedge n539)
    if (n539)
      n2720 <= 17'b00000000000000000;
    else
      n2720 <= n853;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:444:9 */ always @(posedge clk or posedge n457)
    if (n457)
      n2721 <= 1'b0;
    else
      n2721 <= n508;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:507:9 */ always @(posedge clk or posedge n539)
    if (n539)
      n2722 <= 1'b0;
    else
      n2722 <= n883;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:507:9 */ always @(posedge clk or posedge n539)
    if (n539)
      n2723 <= 5'b00000;
    else
      n2723 <= n895;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1666:9 */ always @(posedge clk or posedge n1946)
    if (n1946)
      n2724 <= 3'b000;
    else
      n2724 <= n2016;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:855:9 */ always @(posedge clk or posedge n965)
    if (n965)
      n2725 <= 4'b1111;
    else
      n2725 <= n968;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:875:9 */ always @(posedge clk or posedge n975)
    if (n975)
      n2726 <= 8'b00000000;
    else
      n2726 <= cdvd_d;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:875:9 */ always @(posedge clk or posedge n975)
    if (n975)
      n2727 <= 8'b00000000;
    else
      n2727 <= cdvd_d_sync;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1469:13 */ always @(posedge clk or posedge n1749)
    if (n1749)
      n2728 <= 1'b0;
    else
      n2728 <= n1761;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1432:12 */ always @(posedge clk or posedge n1711)
    if (n1711)
      n2729 <= 1'b0;
    else
      n2729 <= n1723;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1505:13 */ always @(posedge clk or posedge n1785)
    if (n1785)
      n2730 <= 1'b0;
    else
      n2730 <= n1799;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1540:13 */ always @(posedge clk or posedge n1819)
    if (n1819)
      n2731 <= 1'b0;
    else
      n2731 <= n1830;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1572:13 */ always @(posedge clk or posedge n1850)
    if (n1850)
      n2732 <= 1'b0;
    else
      n2732 <= n1861;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1605:13 */ always @(posedge clk or posedge n1882)
    if (n1882)
      n2733 <= 1'b0;
    else
      n2733 <= n1893;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1640:13 */ always @(posedge clk or posedge n1917)
    if (n1917)
      n2734 <= 1'b0;
    else
      n2734 <= n1931;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1216:13 */ always @(posedge clk or posedge n1294)
    if (n1294)
      n2735 <= 1'b0;
    else
      n2735 <= n1298;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1216:13 */ always @(posedge clk or posedge n1294)
    if (n1294)
      n2736 <= 8'b00000000;
    else
      n2736 <= n1307;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1741:9 */ always @(posedge clk or posedge n2034)
    if (n2034)
      n2737 <= 12'b000000000000;
    else
      n2737 <= n2097;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1666:9 */ always @(posedge clk or posedge n1946)
    if (n1946)
      n2738 <= 12'b100110100100;
    else
      n2738 <= n2004;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1741:9 */ always @(posedge clk or posedge n2034)
    if (n2034)
      n2739 <= 1'b0;
    else
      n2739 <= n2099;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1741:9 */ always @(posedge clk or posedge n2034)
    if (n2034)
      n2740 <= 1'b0;
    else
      n2740 <= n2308;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1741:9 */ always @(posedge clk or posedge n2034)
    if (n2034)
      n2741 <= 1'b0;
    else
      n2741 <= n2036;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1741:9 */ always @(posedge clk or posedge n2034)
    if (n2034)
      n2742 <= 8'b00000000;
    else
      n2742 <= n2101;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1741:9 */ always @(posedge clk or posedge n2034)
    if (n2034)
      n2743 <= 6'b000000;
    else
      n2743 <= n2103;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1741:9 */ always @(posedge clk or posedge n2034)
    if (n2034)
      n2744 <= 8'b00000000;
    else
      n2744 <= n2104;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1666:9 */ always @(posedge clk or posedge n1946)
    if (n1946)
      n2745 <= 8'b00000000;
    else
      n2745 <= n2008;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1741:9 */ always @(posedge clk or posedge n2034)
    if (n2034)
      n2746 <= 1'b0;
    else
      n2746 <= n2107;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1666:9 */ always @(posedge clk or posedge n1946)
    if (n1946)
      n2747 <= 1'b0;
    else
      n2747 <= n2013;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:507:9 */ always @(posedge clk or posedge n539)
    if (n539)
      n2748 <= 3'b000;
    else
      n2748 <= n897;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:918:13 */ always @(posedge clk or posedge n999)
    if (n999)
      n2749 <= 4'b0000;
    else
      n2749 <= n1056;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1015:13 */ always @(posedge clk or posedge n1117)
    if (n1117)
      n2750 <= 4'b0000;
    else
      n2750 <= n1176;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1105:13 */ always @(posedge clk or posedge n1195)
    if (n1195)
      n2751 <= 4'b0000;
    else
      n2751 <= n1242;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:993:13 */ always @(posedge clk or posedge n1092)
    if (n1092)
      n2752 <= 4'b0000;
    else
      n2752 <= n1107;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:918:13 */ always @(posedge clk or posedge n999)
    if (n999)
      n2753 <= 1'b0;
    else
      n2753 <= n1058;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1015:13 */ always @(posedge clk or posedge n1117)
    if (n1117)
      n2754 <= 1'b0;
    else
      n2754 <= n1178;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:918:13 */ always @(posedge clk or posedge n999)
    if (n999)
      n2755 <= 1'b0;
    else
      n2755 <= n1061;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1105:13 */ always @(posedge clk or posedge n1195)
    if (n1195)
      n2756 <= 1'b0;
    else
      n2756 <= n1244;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:918:13 */ always @(posedge clk or posedge n999)
    if (n999)
      n2757 <= 1'b0;
    else
      n2757 <= n1065;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:993:13 */ always @(posedge clk or posedge n1092)
    if (n1092)
      n2758 <= 1'b0;
    else
      n2758 <= n1108;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1015:13 */ always @(posedge clk or posedge n1117)
    if (n1117)
      n2759 <= 1'b0;
    else
      n2759 <= n1182;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1105:13 */ always @(posedge clk or posedge n1195)
    if (n1195)
      n2760 <= 1'b0;
    else
      n2760 <= n1248;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1177:13 */ always @(posedge clk or posedge n1261)
    if (n1261)
      n2761 <= 2'b00;
    else
      n2761 <= n1281;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:918:13 */ always @(posedge clk or posedge n999)
    if (n999)
      n2762 <= 1'b0;
    else
      n2762 <= n1069;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1177:13 */ always @(posedge clk or posedge n1261)
    if (n1261)
      n2763 <= 1'b0;
    else
      n2763 <= n1284;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:918:13 */ always @(posedge clk or posedge n999)
    if (n999)
      n2764 <= 1'b0;
    else
      n2764 <= n1071;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1505:13 */
  assign n2765 = cdvd_cs_rise ? n1797 : cdvd_pmatch_state_034401;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1505:13 */ always @(posedge clk or posedge n1785)
    if (n1785)
      n2766 <= 2'b00;
    else
      n2766 <= n2765;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1640:13 */
  assign n2767 = cdvd_cs_rise ? n1929 : cdvd_pmatch_state_faffff;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1640:13 */ always @(posedge clk or posedge n1917)
    if (n1917)
      n2768 <= 2'b00;
    else
      n2768 <= n2767;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1469:13 */
  assign n2769 = cdvd_cs_rise ? n1759 : cdvd_pmatch_state_0a01e00c;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1469:13 */ always @(posedge clk or posedge n1749)
    if (n1749)
      n2770 <= 2'b00;
    else
      n2770 <= n2769;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1432:12 */
  assign n2771 = cdvd_cs_rise ? n1721 : cdvd_pmatch_state_01000c0a;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1432:12 */ always @(posedge clk or posedge n1711)
    if (n1711)
      n2772 <= 2'b00;
    else
      n2772 <= n2771;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1540:13 */
  assign n2773 = cdvd_cs_rise ? n1828 : cdvd_pmatch_state_00c2;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1540:13 */ always @(posedge clk or posedge n1819)
    if (n1819)
      n2774 <= 1'b0;
    else
      n2774 <= n2773;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1572:13 */
  assign n2775 = cdvd_cs_rise ? n1859 : cdvd_pmatch_state_4100;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1572:13 */ always @(posedge clk or posedge n1850)
    if (n1850)
      n2776 <= 1'b0;
    else
      n2776 <= n2775;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1605:13 */
  assign n2777 = cdvd_cs_rise ? n1891 : cdvd_pmatch_state_10f7;
  /*# C:\dms3-analysis\repo\fpga\DMS3.vhd:1605:13 */ always @(posedge clk or posedge n1882)
    if (n1882)
      n2778 <= 1'b0;
    else
      n2778 <= n2777;
endmodule
