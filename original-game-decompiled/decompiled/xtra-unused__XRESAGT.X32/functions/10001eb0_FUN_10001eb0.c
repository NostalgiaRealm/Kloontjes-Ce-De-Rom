
/* ==== FUN_10001eb0 @ 10001eb0 ==== 
 * signature: LSTATUS __stdcall FUN_10001eb0(void)
 * body: 10001eb0-10001ff0
 */

LSTATUS FUN_10001eb0(void)

{
  char cVar1;
  LSTATUS LVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;
  char *pcVar8;
  char *pcVar9;
  HKEY local_414;
  CHAR local_410 [260];
  char local_30c [260];
  OLECHAR local_208 [260];
  
  local_414 = (HKEY)0x0;
  StringFromGUID2((GUID *)&DAT_10005070,local_208,0x104);
  WideCharToMultiByte(0,0,local_208,-1,local_410,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_10006138;
  do {
    pcVar9 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar9 + -uVar3;
  pcVar9 = local_30c;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = local_410;
  do {
    pcVar9 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar6 = local_30c;
  do {
    pcVar8 = pcVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  pcVar6 = pcVar9 + -uVar3;
  pcVar9 = pcVar8 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  LVar2 = RegCreateKeyA((HKEY)0x80000000,local_30c,&local_414);
  pcVar7 = RegCloseKey_exref;
  if (((LVar2 == 0) &&
      (LVar2 = FUN_10002000(local_410,0x104), pcVar7 = RegCloseKey_exref, LVar2 == 0)) &&
     (LVar2 = RegSetValueA(local_414,s_LocalServer32_10006128,1,local_410,0x104),
     pcVar7 = RegCloseKey_exref, LVar2 == 0)) {
    RegCloseKey(local_414);
    local_414 = (HKEY)0x0;
    LVar2 = 0;
  }
  if (local_414 != (HKEY)0x0) {
    (*pcVar7)(local_414);
  }
  return LVar2;
}


