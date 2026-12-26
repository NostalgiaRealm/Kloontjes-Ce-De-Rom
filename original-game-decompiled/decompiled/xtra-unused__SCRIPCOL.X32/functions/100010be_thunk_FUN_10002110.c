
/* ==== thunk_FUN_10002110 @ 100010be ==== 
 * signature: undefined __stdcall thunk_FUN_10002110(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100010be-100010c2
 * thunk to: FUN_10002110
 */

void thunk_FUN_10002110(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}


