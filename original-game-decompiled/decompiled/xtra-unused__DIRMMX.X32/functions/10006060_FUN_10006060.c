
/* ==== FUN_10006060 @ 10006060 ==== 
 * signature: undefined __stdcall FUN_10006060(void)
 * body: 10006060-10006126
 */

void FUN_10006060(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1000d850 == 0) {
    DAT_1000d850 = 0x200;
  }
  else if ((int)DAT_1000d850 < 0x14) {
    DAT_1000d850 = 0x14;
  }
  DAT_1000c50c = _calloc(DAT_1000d850,4);
  if (DAT_1000c50c == (void *)0x0) {
    DAT_1000d850 = 0x14;
    DAT_1000c50c = _calloc(0x14,4);
    if (DAT_1000c50c == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000bac0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1000c50c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_1000bad0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1000d860 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_1000bb30);
  return;
}


