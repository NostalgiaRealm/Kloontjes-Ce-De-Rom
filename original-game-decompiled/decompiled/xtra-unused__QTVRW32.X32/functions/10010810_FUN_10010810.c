
/* ==== FUN_10010810 @ 10010810 ==== 
 * signature: undefined __stdcall FUN_10010810(void)
 * body: 10010810-100108d6
 */

void FUN_10010810(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1001c9b0 == 0) {
    DAT_1001c9b0 = 0x200;
  }
  else if ((int)DAT_1001c9b0 < 0x14) {
    DAT_1001c9b0 = 0x14;
  }
  DAT_1001b9a4 = _calloc(DAT_1001c9b0,4);
  if (DAT_1001b9a4 == (void *)0x0) {
    DAT_1001c9b0 = 0x14;
    DAT_1001b9a4 = _calloc(0x14,4);
    if (DAT_1001b9a4 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1001a450;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1001b9a4 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_1001a460;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1001c9c0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_1001a4c0);
  return;
}


