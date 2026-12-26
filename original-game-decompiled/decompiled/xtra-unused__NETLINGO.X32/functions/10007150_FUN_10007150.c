
/* ==== FUN_10007150 @ 10007150 ==== 
 * signature: undefined4 __stdcall FUN_10007150(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 10007150-10007192
 */

undefined4 FUN_10007150(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_10013690);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_10002000(param_3,(int *)&DAT_100136b0);
    if (iVar1 != 0) {
      *param_4 = param_1;
      (**(code **)(*param_1 + 4))(param_1);
      return 1;
    }
  }
  return 0;
}


