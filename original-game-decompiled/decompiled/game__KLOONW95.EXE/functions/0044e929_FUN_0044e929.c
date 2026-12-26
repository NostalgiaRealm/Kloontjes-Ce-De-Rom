
/* ==== FUN_0044e929 @ 0044e929 ==== 
 * signature: undefined4 __stdcall FUN_0044e929(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 0044e929-0044e968
 */

undefined4 FUN_0044e929(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_00504780(param_2,(int *)&DAT_00524348);
  if ((iVar1 != 0) && (iVar1 = FUN_00504780(param_3,(int *)&DAT_00524368), iVar1 != 0)) {
    *param_4 = param_1;
    (**(code **)(*param_1 + 4))(param_1);
    return 1;
  }
  return 0;
}


