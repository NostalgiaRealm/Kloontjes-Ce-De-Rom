
/* ==== FUN_15f0_3f16 @ 15f0:3f16 ==== 
 * signature: undefined4 * __stdcall16far FUN_15f0_3f16(undefined4 param_1, long param_2, undefined4 * param_3)
 * body: 15f0:3f16-15f0:3f84
 */

undefined4 * __stdcall16far FUN_15f0_3f16(undefined4 param_1,long param_2,undefined4 *param_3)

{
  int local_a;
  int iStack_8;
  long local_6;
  
  local_6 = param_2;
  local_a = (int)param_1;
  iStack_8 = (int)((ulong)param_1 >> 0x10);
  if (iStack_8 == 0) {
    if (local_a == 4) {
      local_6 = -2 - param_2;
      if (-2 < local_6) {
        local_6 = -2;
      }
      goto LAB_15f0_3f70;
    }
    if (local_a == 8) goto LAB_15f0_3f70;
  }
  FUN_14f0_010a();
LAB_15f0_3f70:
  *param_3 = param_1;
  ((undefined4 *)param_3)[1] = local_6;
  return param_3;
}


