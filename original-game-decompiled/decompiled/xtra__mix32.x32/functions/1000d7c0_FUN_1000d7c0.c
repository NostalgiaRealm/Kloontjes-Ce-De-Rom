
/* ==== FUN_1000d7c0 @ 1000d7c0 ==== 
 * signature: LSTATUS __cdecl FUN_1000d7c0(GUID * param_1)
 * body: 1000d7c0-1000d916
 */

LSTATUS __cdecl FUN_1000d7c0(GUID *param_1)

{
  char cVar1;
  int iVar2;
  LSTATUS LVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  code *pcVar8;
  char *pcVar9;
  char *pcVar10;
  HKEY local_414;
  CHAR local_410 [260];
  char local_30c [260];
  OLECHAR local_208 [260];
  
  local_414 = (HKEY)0x0;
  iVar2 = StringFromGUID2(param_1,local_208,0x104);
  if (iVar2 == 0) {
    LVar3 = -0x7ffbffec;
    pcVar8 = RegCloseKey_exref;
  }
  else {
    FUN_1000bde0(local_208,0x104,local_410);
    uVar5 = 0xffffffff;
    pcVar7 = &DAT_1001c35c;
    do {
      pcVar10 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar10 + -uVar5;
    pcVar10 = local_30c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar7 = local_410;
    do {
      pcVar10 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar2 = -1;
    pcVar7 = local_30c;
    do {
      pcVar9 = pcVar7;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    pcVar7 = pcVar10 + -uVar5;
    pcVar10 = pcVar9 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar10 = pcVar10 + 1;
    }
    LVar3 = RegCreateKeyA((HKEY)0x80000000,local_30c,&local_414);
    pcVar8 = RegCloseKey_exref;
    if (LVar3 == 0) {
      DVar4 = GetModuleFileNameA((HMODULE)0x0,local_410,0x104);
      if (DVar4 == 0) {
        LVar3 = -0x7ffbffff;
        pcVar8 = RegCloseKey_exref;
      }
      else {
        LVar3 = RegSetValueA(local_414,s_LocalServer32_1001c34c,1,local_410,0x104);
        pcVar8 = RegCloseKey_exref;
        if (LVar3 == 0) {
          RegCloseKey(local_414);
          local_414 = (HKEY)0x0;
          LVar3 = 0;
        }
      }
    }
  }
  if (local_414 != (HKEY)0x0) {
    (*pcVar8)(local_414);
  }
  return LVar3;
}


