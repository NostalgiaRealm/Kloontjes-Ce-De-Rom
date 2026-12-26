
/* ==== FUN_10006f00 @ 10006f00 ==== 
 * signature: undefined __stdcall FUN_10006f00(void)
 * body: 10006f00-10006fc6
 */

void FUN_10006f00(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_10012c90 == 0) {
    DAT_10012c90 = 0x200;
  }
  else if ((int)DAT_10012c90 < 0x14) {
    DAT_10012c90 = 0x14;
  }
  DAT_10011c8c = _calloc(DAT_10012c90,4);
  if (DAT_10011c8c == (void *)0x0) {
    DAT_10012c90 = 0x14;
    DAT_10011c8c = _calloc(0x14,4);
    if (DAT_10011c8c == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000fc68;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10011c8c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_1000fc78;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10012ca0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_1000fcd8);
  return;
}


