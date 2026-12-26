
/* ==== FUN_100015f0 @ 100015f0 ==== 
 * signature: undefined4 __stdcall FUN_100015f0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100015f0-1000161b
 */

undefined4
FUN_100015f0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10001240(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}


