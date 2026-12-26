
/* ==== FUN_10007d10 @ 10007d10 ==== 
 * signature: undefined __stdcall FUN_10007d10(void)
 * body: 10007d10-10007dd6
 */

void FUN_10007d10(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1000e3c0 == 0) {
    DAT_1000e3c0 = 0x200;
  }
  else if ((int)DAT_1000e3c0 < 0x14) {
    DAT_1000e3c0 = 0x14;
  }
  DAT_1000d3b0 = _calloc(DAT_1000e3c0,4);
  if (DAT_1000d3b0 == (void *)0x0) {
    DAT_1000e3c0 = 0x14;
    DAT_1000d3b0 = _calloc(0x14,4);
    if (DAT_1000d3b0 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000c6a8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1000d3b0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_1000c6b8;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1000e3d0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_1000c718);
  return;
}


