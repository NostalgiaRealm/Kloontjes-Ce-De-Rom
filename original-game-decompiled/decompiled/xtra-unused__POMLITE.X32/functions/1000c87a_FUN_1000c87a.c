
/* ==== FUN_1000c87a @ 1000c87a ==== 
 * signature: undefined __cdecl FUN_1000c87a(uint param_1)
 * body: 1000c87a-1000c8ec
 */

void __cdecl FUN_1000c87a(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_1000c8f6();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_1002ac88;
  do {
    if (*puVar2 == param_1) {
      pDVar1 = FUN_1000c8ed();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x1002ac8c);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_1002adf0);
  if ((param_1 < 0x13) || (0x24 < param_1)) {
    if ((param_1 < 0xbc) || (0xca < param_1)) {
      pDVar1 = FUN_1000c8ed();
      *pDVar1 = 0x16;
    }
    else {
      pDVar1 = FUN_1000c8ed();
      *pDVar1 = 8;
    }
  }
  else {
    pDVar1 = FUN_1000c8ed();
    *pDVar1 = 0xd;
  }
  return;
}


