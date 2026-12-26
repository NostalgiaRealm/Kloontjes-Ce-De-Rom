
/* ==== FUN_15c0_6582 @ 15c0:6582 ==== 
 * signature: undefined __stdcall16far FUN_15c0_6582(byte param_1, undefined1 * param_2, undefined2 param_3)
 * body: 15c0:6582-15c0:65db
 */

void __stdcall16far FUN_15c0_6582(byte param_1,undefined1 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined1 local_5;
  uint local_4;
  
  local_4 = (uint)param_1;
  iVar1 = FUN_1018_02d0((undefined4 *)CONCAT22(unaff_SS,&local_a),
                        (uint *)CONCAT22(unaff_SS,&local_4));
  if (iVar1 != 0) {
    param_2[3] = 0;
    *param_2 = (undefined1)local_4;
    return;
  }
  param_2[3] = 1;
  *param_2 = local_a._1_1_;
  param_2[1] = local_a._3_1_;
  param_2[2] = local_5;
  return;
}


