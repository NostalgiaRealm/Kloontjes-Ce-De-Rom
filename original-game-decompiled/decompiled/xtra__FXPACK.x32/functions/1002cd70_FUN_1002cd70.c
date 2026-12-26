
/* ==== FUN_1002cd70 @ 1002cd70 ==== 
 * signature: undefined4 __stdcall FUN_1002cd70(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1002cd70-1002cd9b
 */

undefined4
FUN_1002cd70(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_1002c780(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}


