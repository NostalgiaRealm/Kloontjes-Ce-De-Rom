
/* ==== FUN_100169ba @ 100169ba ==== 
 * signature: undefined4 __stdcall FUN_100169ba(LPSTR param_1, LPCSTR param_2)
 * body: 100169ba-10016b57
 */

undefined4 FUN_100169ba(LPSTR param_1,LPCSTR param_2)

{
  char cVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined4 uVar4;
  char *pcVar5;
  CHAR local_218 [260];
  char local_114 [260];
  DWORD local_10;
  LPSTR local_c;
  byte local_8 [4];
  
  DVar2 = GetFullPathNameA(param_2,0x104,param_1,&local_c);
  if (DVar2 == 0) {
    FUN_100181da(param_1,param_2,0x104);
    return 0;
  }
  FUN_1000be6c((undefined4 *)local_114,0,0x104);
  pcVar5 = local_114;
  FUN_100181da(local_114,param_1,0x104);
  cVar1 = local_114[0];
  while (((cVar1 != '\0' && ((*pcVar5 != '\\' || ((pcVar5[1] != '\\' && (pcVar5[1] != '/')))))) &&
         ((*pcVar5 != '/' || ((pcVar5[1] != '\\' && (pcVar5[1] != '/'))))))) {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  if (*pcVar5 == '\0') {
    pcVar5 = local_114;
    while (((local_114[0] != '\0' && (*pcVar5 != '\\')) && (*pcVar5 != '/'))) {
      pcVar5 = pcVar5 + 1;
      local_114[0] = *pcVar5;
    }
    if (*pcVar5 != '\0') {
      pcVar5[1] = '\0';
    }
    goto LAB_10016ac8;
  }
  pcVar5 = pcVar5 + 2;
  if (*pcVar5 == '\0') {
LAB_10016a7e:
    if (*pcVar5 == '\0') goto LAB_10016ac8;
    do {
      if ((*pcVar5 == '\\') || (*pcVar5 == '/')) break;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
  }
  else {
    do {
      if ((*pcVar5 == '\\') || (*pcVar5 == '/')) break;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    if (*pcVar5 != '\0') {
      pcVar5 = pcVar5 + 1;
      goto LAB_10016a7e;
    }
  }
  if (*pcVar5 != '\0') {
    pcVar5[1] = '\0';
  }
LAB_10016ac8:
  BVar3 = GetVolumeInformationA
                    (local_114,(LPSTR)0x0,0,(LPDWORD)0x0,&local_10,(LPDWORD)local_8,(LPSTR)0x0,0);
  if (BVar3 == 0) {
    uVar4 = 0;
  }
  else {
    if ((local_8[0] & 4) == 0) {
      if ((local_8[0] & 2) == 0) {
        CharUpperA(param_1);
      }
      CharToOemA(param_1,local_218);
      if ((DAT_100231d0 == 0) && ((local_8[0] & 2) == 0)) {
        FUN_1000c39b(local_218);
      }
      OemToCharA(local_218,param_1);
    }
    else if ((local_8[0] & 2) == 0) {
      CharUpperA(param_1);
    }
    uVar4 = 1;
  }
  return uVar4;
}


