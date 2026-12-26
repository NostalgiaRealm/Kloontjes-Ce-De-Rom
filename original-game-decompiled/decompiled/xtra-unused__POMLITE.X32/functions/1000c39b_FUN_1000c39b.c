
/* ==== FUN_1000c39b @ 1000c39b ==== 
 * signature: LPCSTR __cdecl FUN_1000c39b(LPCSTR param_1)
 * body: 1000c39b-1000c475
 */

LPCSTR __cdecl FUN_1000c39b(LPCSTR param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  LPSTR pCVar6;
  LPSTR pCVar7;
  char *pcVar8;
  
  pCVar6 = (LPSTR)0x0;
  FUN_1000dd08(0x15);
  if (DAT_1002c218 == 0) {
    FUN_1000dd70(0x15);
    cVar1 = *param_1;
    pcVar2 = param_1;
    while (cVar1 != '\0') {
      cVar1 = *pcVar2;
      if (('`' < cVar1) && (cVar1 < '{')) {
        *pcVar2 = cVar1 + -0x20;
      }
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
  }
  else {
    uVar3 = FUN_1000ed82(DAT_1002c218,0x200,param_1,-1,(LPSTR)0x0,0,0);
    if (((uVar3 != 0) && (pCVar6 = (LPSTR)FUN_1000c171(uVar3), pCVar6 != (LPSTR)0x0)) &&
       (iVar4 = FUN_1000ed82(DAT_1002c218,0x200,param_1,-1,pCVar6,uVar3,0), iVar4 != 0)) {
      uVar3 = 0xffffffff;
      pCVar7 = pCVar6;
      do {
        pcVar2 = pCVar7;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar2 = pCVar7 + 1;
        cVar1 = *pCVar7;
        pCVar7 = pcVar2;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar2 = pcVar2 + -uVar3;
      pcVar8 = param_1;
      for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar8 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar8 = pcVar8 + 1;
      }
    }
    FUN_1000dd70(0x15);
    FUN_1000c2ac((int)pCVar6);
  }
  return param_1;
}


