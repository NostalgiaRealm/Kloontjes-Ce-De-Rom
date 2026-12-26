
/* ==== FUN_00482c47 @ 00482c47 ==== 
 * signature: undefined __stdcall FUN_00482c47(void)
 * body: 00482c47-00482c93
 */

void FUN_00482c47(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  piVar2 = FUN_004fba1e(0x6c,0xc,0x32);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x20) = 0xffffffff;
    *(undefined2 *)(iVar1 + 0x24) = 0;
    *(undefined2 *)(iVar1 + 0x26) = 0;
    *(undefined2 *)(iVar1 + 0x28) = 0xffff;
    *(undefined2 *)(iVar1 + 0x2a) = 0xffff;
    *(undefined2 *)(iVar1 + 0x2c) = 0xffff;
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      *(undefined2 *)(iVar1 + 0x2e + iVar3 * 2) = 0xffff;
    } while (sVar4 < 0x19);
  }
  return;
}


