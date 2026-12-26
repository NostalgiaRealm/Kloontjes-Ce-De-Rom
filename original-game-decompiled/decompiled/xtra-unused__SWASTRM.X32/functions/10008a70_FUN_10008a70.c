
/* ==== FUN_10008a70 @ 10008a70 ==== 
 * signature: undefined __stdcall FUN_10008a70(void)
 * body: 10008a70-10008b36
 */

void FUN_10008a70(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10012430 == 0) {
    DAT_10012430 = 0x200;
  }
  else if (DAT_10012430 < 0x14) {
    DAT_10012430 = 0x14;
  }
  DAT_10011424 = FUN_100099f0(DAT_10012430,4);
  if (DAT_10011424 == (LPVOID)0x0) {
    DAT_10012430 = 0x14;
    DAT_10011424 = FUN_100099f0(0x14,4);
    if (DAT_10011424 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000fc20;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10011424 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_1000fc30;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10012440 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_1000fc90);
  return;
}


