
/* ==== FUN_100014a0 @ 100014a0 ==== 
 * signature: undefined4 __stdcall FUN_100014a0(int param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 100014a0-10001529
 */

undefined4 FUN_100014a0(int param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 != 1) {
    if (iVar1 < 3) {
LAB_100014da:
      *param_4 = 0;
      return 0;
    }
    if (iVar1 < 5) goto LAB_10001500;
    if (iVar1 == 0xe) {
      if (*param_3 != 1) {
        return 0;
      }
    }
    else {
      if (iVar1 == 0xf) {
LAB_1000150f:
        (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))(*(int **)(param_1 + 0x20),0xf,0);
        *param_4 = 1;
        return 0;
      }
      if (iVar1 != 0x10) {
        if (iVar1 != 0x11) goto LAB_100014da;
        goto LAB_1000150f;
      }
    }
    if (param_3[1] == 1) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))(*(int **)(param_1 + 0x20),0xe,param_1 + 0x1c)
      ;
    }
  }
LAB_10001500:
  *param_4 = 1;
  return 0;
}


