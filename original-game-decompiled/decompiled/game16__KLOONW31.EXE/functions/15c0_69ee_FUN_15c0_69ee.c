
/* ==== FUN_15c0_69ee @ 15c0:69ee ==== 
 * signature: undefined __stdcall16far FUN_15c0_69ee(long * param_1, undefined2 param_2, char param_3, long param_4, undefined4 param_5)
 * body: 15c0:69ee-15c0:6b94
 */

void __stdcall16far
FUN_15c0_69ee(long *param_1,undefined2 param_2,char param_3,long param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  ulong uVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uStackY_1e;
  long lVar8;
  ulong uVar9;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  iVar6 = (int)param_5;
  uVar7 = (undefined2)((ulong)param_5 >> 0x10);
  if (param_3 == '\0') {
    iVar2 = 0;
    iVar5 = 0;
  }
  else {
    iVar2 = *(int *)(iVar6 + 4);
    iVar5 = *(int *)(iVar6 + 6);
  }
  *param_1 = param_4;
  local_6._2_2_ = iVar5;
  if ((((iVar5 != 0 || iVar2 != 0) || (param_4 == 0x17)) || (param_4 == 0x18)) || (param_4 == 0x19))
  {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_e));
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    FUN_1028_090c((int *)CONCAT22(unaff_SS,&local_a));
    FUN_1608_6fbe((int)local_e,(uint *)((ulong)local_e >> 0x10));
    param_1[3] = (long)local_8;
    param_1[2] = (long)local_a;
    if (local_6._2_2_ == 0 && iVar2 == 0) {
      uVar9 = 0x3c;
      lVar8 = 1000;
      uVar3 = FUN_1010_03a0();
      uStackY_1e = CONCAT22(iVar5,uVar3);
      uVar4 = uStackY_1e * lVar8;
    }
    else {
      uVar9 = 0x3c;
      uVar4 = *(long *)(iVar2 + 6) * 1000;
    }
    iVar5 = (int)(uVar4 % uVar9);
    param_1[4] = uVar4 / uVar9;
  }
  if (local_6._2_2_ != 0 || iVar2 != 0) {
    FUN_1450_1760((uint *)CONCAT22(param_2,param_1 + 6),*(uint *)(iVar2 + 0xe));
    param_1[8] = (long)*(int *)(iVar2 + 0xe);
    if ((param_4 == 9) || (param_4 == 10)) {
      *(uint *)(param_1 + 5) = (uint)*(byte *)(iVar2 + 2);
      *(undefined2 *)((int)param_1 + 0x16) = 0;
      *(uint *)(param_1 + 7) = (uint)*(byte *)(iVar2 + 3);
      *(undefined2 *)((int)param_1 + 0x1e) = 0;
    }
    *(int *)(param_1 + 1) = iVar2;
    *(int *)((int)param_1 + 6) = local_6._2_2_;
    return;
  }
  local_6 = *(long *)(iVar6 + 4);
  param_1[1] = 0;
  if (((int)param_4 == 0x16) && (param_4._2_2_ == 0)) {
    bVar1 = FUN_1450_1202((byte)local_6);
    local_6 = CONCAT22(iVar5,(int)CONCAT31(extraout_var,bVar1));
  }
  param_1[5] = local_6;
  return;
}


