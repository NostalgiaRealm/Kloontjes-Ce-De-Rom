
/* ==== FUN_1000b600 @ 1000b600 ==== 
 * signature: undefined FUN_1000b600(void)
 * body: 1000b600-1000b6c6
 */

void FUN_1000b600(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10019090 == 0) {
    DAT_10019090 = 0x200;
  }
  else if (DAT_10019090 < 0x14) {
    DAT_10019090 = 0x14;
  }
  DAT_10017d4c = FUN_1000c2a0(DAT_10019090,4);
  if (DAT_10017d4c == (LPVOID)0x0) {
    DAT_10019090 = 0x14;
    DAT_10017d4c = FUN_1000c2a0(0x14,4);
    if (DAT_10017d4c == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10016df0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10017d4c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10016e00;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_100190a0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_10016e60);
  return;
}


