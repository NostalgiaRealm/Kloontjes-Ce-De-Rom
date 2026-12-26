
/* ==== FUN_10009fc0 @ 10009fc0 ==== 
 * signature: undefined __stdcall FUN_10009fc0(void)
 * body: 10009fc0-1000a086
 */

void FUN_10009fc0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1001589c == 0) {
    DAT_1001589c = 0x200;
  }
  else if (DAT_1001589c < 0x14) {
    DAT_1001589c = 0x14;
  }
  DAT_10015bdc = FUN_1000a3d0(DAT_1001589c,4);
  if (DAT_10015bdc == (LPVOID)0x0) {
    DAT_1001589c = 0x14;
    DAT_10015bdc = FUN_1000a3d0(0x14,4);
    if (DAT_10015bdc == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10014bb0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10015bdc + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10014bc0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10016c20 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_10014c20);
  return;
}


