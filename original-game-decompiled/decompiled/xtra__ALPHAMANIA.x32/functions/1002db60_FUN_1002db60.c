
/* ==== FUN_1002db60 @ 1002db60 ==== 
 * signature: undefined __stdcall FUN_1002db60(void)
 * body: 1002db60-1002dc26
 */

void FUN_1002db60(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10038ab0 == 0) {
    DAT_10038ab0 = 0x200;
  }
  else if (DAT_10038ab0 < 0x14) {
    DAT_10038ab0 = 0x14;
  }
  DAT_10037aa0 = FUN_1002f510(DAT_10038ab0,4);
  if (DAT_10037aa0 == (LPVOID)0x0) {
    DAT_10038ab0 = 0x14;
    DAT_10037aa0 = FUN_1002f510(0x14,4);
    if (DAT_10037aa0 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10036408;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10037aa0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10036418;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10038ad0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_10036478);
  return;
}


