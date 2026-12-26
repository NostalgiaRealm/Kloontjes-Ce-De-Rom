
/* ==== FUN_10003300 @ 10003300 ==== 
 * signature: undefined __stdcall FUN_10003300(void)
 * body: 10003300-100033c6
 */

void FUN_10003300(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10006b00 == 0) {
    DAT_10006b00 = 0x200;
  }
  else if (DAT_10006b00 < 0x14) {
    DAT_10006b00 = 0x14;
  }
  DAT_10005afc = FUN_100033f0(DAT_10006b00,4);
  if (DAT_10005afc == (LPVOID)0x0) {
    DAT_10006b00 = 0x14;
    DAT_10005afc = FUN_100033f0(0x14,4);
    if (DAT_10005afc == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_100054e0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10005afc + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_100054f0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10006b10 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_10005550);
  return;
}


