
/* ==== FUN_0044af61 @ 0044af61 ==== 
 * signature: undefined4 __stdcall FUN_0044af61(byte param_1, undefined1 * param_2)
 * body: 0044af61-0044afb8
 */

undefined4 FUN_0044af61(byte param_1,undefined1 *param_2)

{
  undefined *local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined1 uStack_7;
  ushort local_6;
  
  local_6 = (ushort)param_1;
  FUN_004dc5bc(&local_10);
  FUN_004debdf(DAT_0053180e);
  FUN_004b816f(&local_6,&local_c);
  *param_2 = local_c._1_1_;
  param_2[1] = local_c._3_1_;
  param_2[2] = uStack_7;
  FUN_004debdf(local_10);
  return 0;
}


