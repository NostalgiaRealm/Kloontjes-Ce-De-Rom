
/* ==== FUN_1000b310 @ 1000b310 ==== 
 * signature: undefined __stdcall FUN_1000b310(void)
 * body: 1000b310-1000b3d0
 */

void FUN_1000b310(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10016370 == 0) {
    DAT_10016370 = 0x200;
  }
  else if ((int)DAT_10016370 < 0x14) {
    DAT_10016370 = 0x14;
  }
  DAT_10015024 = _calloc(DAT_10016370,4);
  if (DAT_10015024 == (void *)0x0) {
    DAT_10016370 = 0x14;
    DAT_10015024 = _calloc(0x14,4);
    if (DAT_10015024 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10014660;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10015024 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10014670;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10016380 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_100146d0);
  return;
}


