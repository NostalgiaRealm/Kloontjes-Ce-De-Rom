
/* ==== thunk_FUN_100013e0 @ 100010af ==== 
 * signature: undefined4 __stdcall thunk_FUN_100013e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100010af-100010b3
 * thunk to: FUN_100013e0
 */

undefined4
thunk_FUN_100013e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}


