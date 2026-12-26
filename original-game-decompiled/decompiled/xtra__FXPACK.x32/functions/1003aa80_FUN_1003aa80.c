
/* ==== FUN_1003aa80 @ 1003aa80 ==== 
 * signature: undefined __stdcall FUN_1003aa80(void)
 * body: 1003aa80-1003ab46
 */

void FUN_1003aa80(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10046cb0 == 0) {
    DAT_10046cb0 = 0x200;
  }
  else if (DAT_10046cb0 < 0x14) {
    DAT_10046cb0 = 0x14;
  }
  DAT_10045ca8 = FUN_10039040(DAT_10046cb0,4);
  if (DAT_10045ca8 == (LPVOID)0x0) {
    DAT_10046cb0 = 0x14;
    DAT_10045ca8 = FUN_10039040(0x14,4);
    if (DAT_10045ca8 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10044368;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10045ca8 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10044378;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10046cc0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_100443d8);
  return;
}


