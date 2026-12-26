
/* ==== FUN_100186ce @ 100186ce ==== 
 * signature: undefined __cdecl FUN_100186ce(uint param_1)
 * body: 100186ce-10018740
 */

void __cdecl FUN_100186ce(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_1001874a();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_1001fa60;
  do {
    if (*puVar2 == param_1) {
      pDVar1 = FUN_10018741();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x1001fa64);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_1001fbc8);
  if ((param_1 < 0x13) || (0x24 < param_1)) {
    if ((param_1 < 0xbc) || (0xca < param_1)) {
      pDVar1 = FUN_10018741();
      *pDVar1 = 0x16;
    }
    else {
      pDVar1 = FUN_10018741();
      *pDVar1 = 8;
    }
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 0xd;
  }
  return;
}


