
/* ==== FUN_10011f50 @ 10011f50 ==== 
 * signature: undefined __stdcall FUN_10011f50(void)
 * body: 10011f50-10012016
 */

void FUN_10011f50(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10029a90 == 0) {
    DAT_10029a90 = 0x200;
  }
  else if (DAT_10029a90 < 0x14) {
    DAT_10029a90 = 0x14;
  }
  DAT_10028a80 = FUN_10011b90(DAT_10029a90,4);
  if (DAT_10028a80 == (LPVOID)0x0) {
    DAT_10029a90 = 0x14;
    DAT_10028a80 = FUN_10011b90(0x14,4);
    if (DAT_10028a80 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10025960;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10028a80 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10025970;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10029aa0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_100259d0);
  return;
}


