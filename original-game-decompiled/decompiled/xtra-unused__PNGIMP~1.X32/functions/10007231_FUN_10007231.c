
/* ==== FUN_10007231 @ 10007231 ==== 
 * signature: undefined __cdecl FUN_10007231(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10007231-100072fa
 */

void __cdecl FUN_10007231(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = (void *)0x0;
  local_c = (void *)0x0;
  local_8 = (void *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    local_10 = (void *)*param_1;
  }
  if (param_2 != (undefined4 *)0x0) {
    local_c = (void *)*param_2;
  }
  if (param_3 != (undefined4 *)0x0) {
    local_8 = (void *)*param_3;
  }
  FUN_100072fb(local_10,local_c,local_8);
  if (local_c != (void *)0x0) {
    FUN_1000fc04(local_c);
    *param_2 = 0;
  }
  if (local_8 != (void *)0x0) {
    FUN_1000fc04(local_8);
    *param_3 = 0;
  }
  if (local_10 != (void *)0x0) {
    FUN_1000fc04(local_10);
    *param_1 = 0;
  }
  return;
}


