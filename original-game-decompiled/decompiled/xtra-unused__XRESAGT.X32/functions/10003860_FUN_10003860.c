
/* ==== FUN_10003860 @ 10003860 ==== 
 * signature: undefined __stdcall FUN_10003860(void)
 * body: 10003860-10003926
 */

void FUN_10003860(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1000713c == 0) {
    DAT_1000713c = 0x200;
  }
  else if (DAT_1000713c < 0x14) {
    DAT_1000713c = 0x14;
  }
  DAT_10007140 = FUN_10003be0(DAT_1000713c,4);
  if (DAT_10007140 == (LPVOID)0x0) {
    DAT_1000713c = 0x14;
    DAT_10007140 = FUN_10003be0(0x14,4);
    if (DAT_10007140 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10006888;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10007140 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10006898;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10008160 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_100068f8);
  return;
}


