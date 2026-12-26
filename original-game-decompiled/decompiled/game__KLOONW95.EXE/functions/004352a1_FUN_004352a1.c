
/* ==== FUN_004352a1 @ 004352a1 ==== 
 * signature: undefined8 __stdcall FUN_004352a1(undefined * param_1, undefined4 * param_2)
 * body: 004352a1-004352ec
 */

undefined8 FUN_004352a1(undefined *param_1,undefined4 *param_2)

{
  undefined *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_2;
  local_8 = param_2[1];
  FUN_004dc5bc(&local_10);
  FUN_004debdf(param_1);
  FUN_004dc61f((short *)&local_c);
  FUN_004dc61f((short *)&local_8);
  FUN_004debdf(local_10);
  return CONCAT44(local_8,local_c);
}


