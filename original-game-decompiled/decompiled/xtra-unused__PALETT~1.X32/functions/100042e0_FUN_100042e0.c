
/* ==== FUN_100042e0 @ 100042e0 ==== 
 * signature: undefined __stdcall FUN_100042e0(void)
 * body: 100042e0-100043a6
 */

void FUN_100042e0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10008b30 == 0) {
    DAT_10008b30 = 0x200;
  }
  else if (DAT_10008b30 < 0x14) {
    DAT_10008b30 = 0x14;
  }
  DAT_10007b20 = FUN_10004800(DAT_10008b30,4);
  if (DAT_10007b20 == (LPVOID)0x0) {
    DAT_10008b30 = 0x14;
    DAT_10007b20 = FUN_10004800(0x14,4);
    if (DAT_10007b20 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_100074f8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10007b20 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10007508;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10008b40 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_10007568);
  return;
}


