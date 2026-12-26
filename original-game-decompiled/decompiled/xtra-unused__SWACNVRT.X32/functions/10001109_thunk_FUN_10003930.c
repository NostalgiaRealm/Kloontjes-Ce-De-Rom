
/* ==== thunk_FUN_10003930 @ 10001109 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003930(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001109-1000110d
 * thunk to: FUN_10003930
 */

undefined4
thunk_FUN_10003930(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = thunk_FUN_100035b0(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}


