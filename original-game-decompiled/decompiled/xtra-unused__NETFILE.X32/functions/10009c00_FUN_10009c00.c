
/* ==== FUN_10009c00 @ 10009c00 ==== 
 * signature: undefined4 __stdcall FUN_10009c00(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 10009c00-10009c42
 */

undefined4 FUN_10009c00(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = thunk_FUN_1000bc00(param_2,(int *)&DAT_100181f0);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_1000bc00(param_3,(int *)&DAT_10018210);
    if (iVar1 != 0) {
      *param_4 = param_1;
      (**(code **)(*param_1 + 4))(param_1);
      return 1;
    }
  }
  return 0;
}


