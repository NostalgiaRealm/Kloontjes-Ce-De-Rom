
/* ==== FUN_10001950 @ 10001950 ==== 
 * signature: int __fastcall FUN_10001950(undefined4 * param_1)
 * body: 10001950-10001ae5
 */

int __fastcall FUN_10001950(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EDI;
  short sStack_20;
  short local_14;
  short local_12;
  undefined4 uStack_10;
  int local_8;
  short local_4;
  
  FUN_10007cb0(param_1[2],0x101);
  FUN_10007cb0(param_1[2],0x100);
  FUN_10007cb0(param_1[2],0x106);
  iVar2 = FUN_10007cb0(param_1[2],0x115);
  if (iVar2 != 1) {
    uStack_10 = (int *)CONCAT22(1,(undefined2)uStack_10);
  }
  iVar2 = FUN_10007cb0(param_1[2],0x102);
  if (iVar2 != 1) {
    _local_14 = CONCAT22(1,local_14);
  }
  if (((local_14 == 1) || (local_14 == 0)) && (local_12 == 1)) {
    iVar2 = ((int)(local_8 + 7 + (local_8 + 7 >> 0x1f & 7U)) >> 3) * (int)uStack_10._2_2_;
  }
  else {
    iVar2 = uStack_10._2_2_ * local_8;
  }
  param_1[0x206] = iVar2;
  sStack_20 = (short)iVar2 * local_4;
  iVar2 = (**(code **)(*(int *)*param_1 + 0xc))();
  if (iVar2 == 0) {
    return -0x7ffbfffe;
  }
  uVar3 = (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,iVar2);
  param_1[3] = uVar3;
  FUN_10007cb0(param_1[2],0x11c);
  uVar4 = FUN_100068e0(param_1[2]);
  if (uVar4 == 0) {
    if (sStack_20 == 1) {
      iVar5 = FUN_100024d0(param_1);
    }
    else {
      iVar5 = FUN_100027f0(param_1);
    }
  }
  else if (sStack_20 == 1) {
    iVar5 = FUN_100029e0(param_1);
  }
  else {
    iVar5 = FUN_10002d20(param_1);
  }
  piVar1 = (int *)*param_1;
  if (iVar5 != 0) {
    (**(code **)(*piVar1 + 0x14))();
    return iVar5;
  }
  (**(code **)(*piVar1 + 0x24))(piVar1,unaff_EDI);
  iVar2 = FUN_10001af0(param_1,iVar2,&stack0xffffffdc,uStack_10);
  return iVar2;
}


