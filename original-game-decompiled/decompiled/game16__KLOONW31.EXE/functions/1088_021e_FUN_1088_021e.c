
/* ==== FUN_1088_021e @ 1088:021e ==== 
 * signature: undefined __stdcall16far FUN_1088_021e(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1088:021e-1088:02fc;1088:02fe-1088:03d4
 */

void __stdcall16far
FUN_1088_021e(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined4 local_6;
  
  if (DAT_1628_11cc != 0) {
    param_6 = 0xd;
  }
  if (param_5 != -1) {
    unaff_CS = 0x1070;
    FUN_1070_0416(1,param_5);
  }
  iVar1 = (int)DAT_1628_0f7e;
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if (((DAT_1628_0f08 != 0) && (DAT_1628_0f82 != DAT_1628_0d42)) &&
     ((param_6 == 0xd || (param_6 == 9)))) {
    local_6 = 0xf00021;
    if (param_6 == 9) {
      local_6 = 0xa000c9;
    }
    if ((DAT_1628_2c3e != 0) && (param_6 == 9)) {
      uVar4 = unaff_CS;
      if (*(int *)(iVar1 + 0x38) != 9) {
        *(undefined2 *)(iVar1 + 0x38) = 9;
        uVar4 = 0x1778;
        SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x38));
      }
      uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      if (*(int *)((int)DAT_1628_0f7e + 0x3e) != 2) {
        *(undefined2 *)((int)DAT_1628_0f7e + 0x3e) = 2;
        SETBKMODE(uVar4,*(undefined2 *)((int)DAT_1628_0f7e + 0x3e));
      }
      POLYGON();
      return;
    }
    PATBLT(unaff_CS,local_6,param_4 - param_2,param_3 - param_1,param_2,param_1);
    return;
  }
  if (DAT_1628_0f82 == DAT_1628_0d42) {
    if (param_4 - param_2 < DAT_1628_2c40) {
      param_4 = param_2 + DAT_1628_2c40;
    }
    if (param_3 - param_1 < DAT_1628_2c40) {
      param_3 = param_1 + DAT_1628_2c40;
    }
    param_3 = param_3 + DAT_1628_2c40;
    param_4 = param_4 + DAT_1628_2c40;
  }
  else {
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  }
  uVar4 = unaff_CS;
  if (*(int *)(iVar1 + 0x38) != param_6) {
    *(int *)(iVar1 + 0x38) = param_6;
    uVar4 = 0x1778;
    SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x38));
  }
  uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  uVar2 = uVar4;
  if (*(int *)((int)DAT_1628_0f7e + 0x3e) != 2) {
    *(undefined2 *)((int)DAT_1628_0f7e + 0x3e) = 2;
    uVar2 = 0x1778;
    SETBKMODE(uVar4,*(undefined2 *)((int)DAT_1628_0f7e + 0x3e));
  }
  if ((*(byte *)((int)DAT_1628_0f7e + 0x41) & 0x80) == 0) {
    uVar2 = 0x1060;
    FUN_1060_0950();
  }
  RECTANGLE(uVar2,param_4,param_3,param_2,param_1);
  return;
}


