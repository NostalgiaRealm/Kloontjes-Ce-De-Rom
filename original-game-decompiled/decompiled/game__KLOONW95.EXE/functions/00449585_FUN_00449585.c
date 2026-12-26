
/* ==== FUN_00449585 @ 00449585 ==== 
 * signature: int __stdcall FUN_00449585(uint param_1, int param_2, undefined4 param_3)
 * body: 00449585-00449651
 */

int FUN_00449585(uint param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int iVar4;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_00413f49(param_1);
  uVar1 = FUN_00415b5f(param_1);
  if ((char)uVar1 == '\0') {
    iVar4 = -0x7ffbfffe;
  }
  else {
    piVar2 = (int *)FUN_0044eb17();
    iVar4 = FUN_0044c347(piVar2,param_2,param_1);
    if (iVar4 == 0) goto LAB_0044963d;
    iVar4 = FUN_0044c2bc(piVar2,param_2,&local_10,&local_c);
    if (iVar4 != 0) {
      return iVar4;
    }
    local_20 = param_2;
    local_1c = local_10;
    local_6 = 0xf;
    local_18 = param_3;
    iVar4 = FUN_0044c1be(piVar2,param_2);
    if (iVar4 != 0) {
      local_6 = 0xe;
    }
    FUN_004177fc((char)local_6,param_1,0x11,&local_20,(uint *)0x0,0);
    if (local_14 == 0) {
      iVar4 = -0x7ffbfffe;
      FUN_00413f49(param_1);
    }
    else {
      iVar3 = FUN_0041701e(param_1);
      iVar4 = 0;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x24) = local_c;
      }
    }
  }
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_0044963d:
  FUN_004172e1(param_1,5);
  return 0;
}


