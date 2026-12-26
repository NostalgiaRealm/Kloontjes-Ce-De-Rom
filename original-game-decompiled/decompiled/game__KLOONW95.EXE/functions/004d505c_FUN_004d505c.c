
/* ==== FUN_004d505c @ 004d505c ==== 
 * signature: undefined __stdcall FUN_004d505c(undefined4 param_1, undefined4 * param_2)
 * body: 004d505c-004d50a4
 */

void FUN_004d505c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_c;
  undefined2 local_8 [2];
  
  local_c = *param_2;
  local_8[0] = *(undefined2 *)(param_2 + 1);
  FUN_004d4dd1(param_1,6);
  FUN_004d4f2e(2,&local_c);
  FUN_004d4f2e(2,(void *)((int)&local_c + 2));
  FUN_004d4f2e(2,local_8);
  FUN_004d4e62();
  return;
}


