
/* ==== FUN_10005240 @ 10005240 ==== 
 * signature: undefined __stdcall FUN_10005240(void)
 * body: 10005240-10005300
 */

void FUN_10005240(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10011470 == 0) {
    DAT_10011470 = 0x200;
  }
  else if (DAT_10011470 < 0x14) {
    DAT_10011470 = 0x14;
  }
  DAT_10010468 = FUN_10008080(DAT_10011470,4);
  if (DAT_10010468 == (LPVOID)0x0) {
    DAT_10011470 = 0x14;
    DAT_10010468 = FUN_10008080(0x14,4);
    if (DAT_10010468 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000f458;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10010468 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_1000f468;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10010360 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_1000f4c8);
  return;
}


