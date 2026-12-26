
/* ==== FUN_10033b90 @ 10033b90 ==== 
 * signature: undefined __stdcall FUN_10033b90(void)
 * body: 10033b90-10033c56
 */

void FUN_10033b90(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_100438ac == 0) {
    DAT_100438ac = 0x200;
  }
  else if (DAT_100438ac < 0x14) {
    DAT_100438ac = 0x14;
  }
  DAT_100438b0 = FUN_10033ec0(DAT_100438ac,4);
  if (DAT_100438b0 == (LPVOID)0x0) {
    DAT_100438ac = 0x14;
    DAT_100438b0 = FUN_10033ec0(0x14,4);
    if (DAT_100438b0 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10042b48;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_100438b0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10042b58;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_100448d0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_10042bb8);
  return;
}


