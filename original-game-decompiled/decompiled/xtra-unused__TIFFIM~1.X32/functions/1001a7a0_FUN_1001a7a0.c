
/* ==== FUN_1001a7a0 @ 1001a7a0 ==== 
 * signature: undefined __stdcall FUN_1001a7a0(void)
 * body: 1001a7a0-1001a866
 */

void FUN_1001a7a0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10033c60 == 0) {
    DAT_10033c60 = 0x200;
  }
  else if (DAT_10033c60 < 0x14) {
    DAT_10033c60 = 0x14;
  }
  DAT_10032c5c = FUN_1001ab70(DAT_10033c60,4);
  if (DAT_10032c5c == (LPVOID)0x0) {
    DAT_10033c60 = 0x14;
    DAT_10032c5c = FUN_1001ab70(0x14,4);
    if (DAT_10032c5c == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10031660;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10032c5c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10031670;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10033c70 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_100316d0);
  return;
}


