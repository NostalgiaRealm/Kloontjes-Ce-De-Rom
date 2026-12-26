
/* ==== FUN_10b0_039e @ 10b0:039e ==== 
 * signature: undefined __stdcall16far FUN_10b0_039e(int param_1)
 * body: 10b0:039e-10b0:03d8;10b0:03da-10b0:0400;10b0:0402-10b0:0424;10b0:0426-10b0:047b
 */

void __stdcall16far FUN_10b0_039e(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  
  if (param_1 != 0) {
    iVar2 = (int)DAT_1628_0f7e;
    uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    if (DAT_1628_11cc == 0) {
      iVar1 = *(int *)(iVar2 + 0x3c);
    }
    else {
      iVar1 = 1;
    }
    if (*(int *)(iVar2 + 0x3e) != iVar1) {
      if (DAT_1628_11cc == 0) {
        *(undefined2 *)(iVar2 + 0x3e) = *(undefined2 *)(iVar2 + 0x3c);
      }
      else {
        *(undefined2 *)(iVar2 + 0x3e) = 1;
      }
      unaff_CS = 0x1778;
      SETBKMODE();
    }
    iVar2 = (int)DAT_1628_0f7e;
    uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    if (DAT_1628_11cc == 0) {
      iVar1 = *(int *)(iVar2 + 0x36);
    }
    else {
      iVar1 = 0xd;
    }
    uVar4 = unaff_CS;
    if (*(int *)(iVar2 + 0x38) != iVar1) {
      if (DAT_1628_11cc == 0) {
        *(undefined2 *)(iVar2 + 0x38) = *(undefined2 *)(iVar2 + 0x36);
      }
      else {
        *(undefined2 *)(iVar2 + 0x38) = 0xd;
      }
      uVar4 = 0x1778;
      SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x38));
    }
    uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    iVar2 = (int)DAT_1628_0f7e;
    if (*(long *)(iVar2 + 0xf2) != *(long *)(iVar2 + 0xf6)) {
      *(undefined4 *)(iVar2 + 0xf6) = *(undefined4 *)(iVar2 + 0xf2);
      SETTEXTCOLOR(uVar4,*(undefined4 *)((int)DAT_1628_0f7e + 0xf6));
    }
  }
  FUN_1098_03de();
  return;
}


