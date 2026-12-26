
/* ==== FUN_1000c4f0 @ 1000c4f0 ==== 
 * signature: undefined4 __stdcall FUN_1000c4f0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1000c4f0-1000c51b
 */

undefined4
FUN_1000c4f0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = thunk_FUN_1000bc00(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}


