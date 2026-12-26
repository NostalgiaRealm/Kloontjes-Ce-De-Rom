
/* ==== FUN_00404d06 @ 00404d06 ==== 
 * signature: undefined __stdcall FUN_00404d06(undefined * param_1)
 * body: 00404d06-00404d5c
 */

void FUN_00404d06(undefined *param_1)

{
  undefined *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0x14);
  local_c = *(undefined4 *)(param_1 + 0x10);
  FUN_004dc5bc(&local_10);
  FUN_004debdf(param_1);
  local_c = CONCAT22(local_8._2_2_ + -0x10,(short)local_8 + -0x10);
  FUN_004fe8c8((short *)&local_c);
  FUN_004debdf(local_10);
  return;
}


