
/* ==== FUN_10006df0 @ 10006df0 ==== 
 * signature: undefined __stdcall FUN_10006df0(void)
 * body: 10006df0-10006eb6
 */

void FUN_10006df0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_10011550 == 0) {
    DAT_10011550 = 0x200;
  }
  else if ((int)DAT_10011550 < 0x14) {
    DAT_10011550 = 0x14;
  }
  DAT_10010544 = _calloc(DAT_10011550,4);
  if (DAT_10010544 == (void *)0x0) {
    DAT_10011550 = 0x14;
    DAT_10010544 = _calloc(0x14,4);
    if (DAT_10010544 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000e770;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10010544 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_1000e780;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10011560 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_1000e7e0);
  return;
}


