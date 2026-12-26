
/* ==== FUN_00434c25 @ 00434c25 ==== 
 * signature: undefined __stdcall FUN_00434c25(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined2 param_4)
 * body: 00434c25-00434ceb
 */

void FUN_00434c25(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((short)param_2 == 0) {
LAB_00434cd6:
    uVar2 = DAT_00527950;
    if ((short)param_1 == -1) goto LAB_00434ce5;
  }
  else {
    if ((DAT_00527948._2_2_ == param_1._2_2_) && ((short)DAT_0052794c == (short)param_2)) {
      if ((DAT_0052794c._2_2_ == param_2._2_2_) && ((short)DAT_00527950 == (short)param_3))
      goto LAB_00434cd6;
    }
    if (CONCAT22(param_4,param_3._2_2_) != 0) {
      if (CONCAT22(DAT_00527954,DAT_00527950._2_2_) == CONCAT22(param_4,param_3._2_2_)) {
        DAT_00527948 = param_1;
        DAT_0052794c = param_2;
        DAT_00527954 = param_4;
      }
      else {
        if (CONCAT22(DAT_00527954,DAT_00527950._2_2_) != 0) {
          FUN_0050351c((uint *)CONCAT22(DAT_00527954,DAT_00527950._2_2_));
          DAT_00527958 = 0;
        }
        DAT_00527948 = param_1;
        DAT_0052794c = param_2;
        DAT_00527954 = param_4;
        DAT_00527950 = param_3;
        FUN_005036c7((int *)((int)&DAT_00527950 + 2));
        param_3 = DAT_00527950;
      }
      DAT_00527950._2_2_ = (undefined2)((uint)param_3 >> 0x10);
      piVar1 = (int *)CONCAT22(DAT_00527954,DAT_00527950._2_2_);
      DAT_00527950 = param_3;
      FUN_004deacc(*piVar1);
      DAT_00527948 = CONCAT22(DAT_00527948._2_2_,0xffff);
      uVar2 = DAT_00527950;
      goto LAB_00434ce5;
    }
    param_1 = 0;
  }
  FUN_00434d7f((short)param_1);
  uVar2 = CONCAT22(DAT_00527950._2_2_,(short)DAT_00527950);
LAB_00434ce5:
  DAT_00527950._2_2_ = (undefined2)((uint)uVar2 >> 0x10);
  DAT_00527950._0_2_ = (short)uVar2;
  return;
}


