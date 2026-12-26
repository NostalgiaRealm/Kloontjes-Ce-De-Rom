
/* ==== FUN_1001cc50 @ 1001cc50 ==== 
 * signature: undefined __stdcall FUN_1001cc50(void)
 * body: 1001cc50-1001cd10
 */

void FUN_1001cc50(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_1002d0d0 == 0) {
    DAT_1002d0d0 = 0x200;
  }
  else if (DAT_1002d0d0 < 0x14) {
    DAT_1002d0d0 = 0x14;
  }
  DAT_1002c0c8 = FUN_1001dc40(DAT_1002d0d0,4);
  if (DAT_1002c0c8 == (LPVOID)0x0) {
    DAT_1002d0d0 = 0x14;
    DAT_1002c0c8 = FUN_1001dc40(0x14,4);
    if (DAT_1002c0c8 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1002b5b0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1002c0c8 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_1002b5c0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1002d0e0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_1002b620);
  return;
}


