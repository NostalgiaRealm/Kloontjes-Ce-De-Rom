
/* ==== FUN_100114f0 @ 100114f0 ==== 
 * signature: undefined __stdcall FUN_100114f0(void)
 * body: 100114f0-100115b6
 */

void FUN_100114f0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1001c990 == 0) {
    DAT_1001c990 = 0x200;
  }
  else if ((int)DAT_1001c990 < 0x14) {
    DAT_1001c990 = 0x14;
  }
  DAT_1001b984 = _calloc(DAT_1001c990,4);
  if (DAT_1001b984 == (void *)0x0) {
    DAT_1001c990 = 0x14;
    DAT_1001b984 = _calloc(0x14,4);
    if (DAT_1001b984 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10019bb0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1001b984 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10019bc0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1001c9a0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_10019c20);
  return;
}


