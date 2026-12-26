
/* ==== FUN_00518fc0 @ 00518fc0 ==== 
 * signature: undefined __stdcall FUN_00518fc0(void)
 * body: 00518fc0-00519080
 */

void FUN_00518fc0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_00538450 == 0) {
    DAT_00538450 = 0x200;
  }
  else if (DAT_00538450 < 0x14) {
    DAT_00538450 = 0x14;
  }
  DAT_00537448 = FUN_0050d360(DAT_00538450,4);
  if (DAT_00537448 == (ushort *)0x0) {
    DAT_00538450 = 0x14;
    DAT_00537448 = FUN_0050d360(0x14,4);
    if (DAT_00537448 == (ushort *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_0052c748;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_00537448 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_0052c758;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_00538460 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_0052c7b8);
  return;
}


