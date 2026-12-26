
/* ==== FUN_1000aaa0 @ 1000aaa0 ==== 
 * signature: undefined4 __stdcall FUN_1000aaa0(int param_1, undefined4 param_2, uint * param_3, undefined4 * param_4)
 * body: 1000aaa0-1000aaf8
 */

undefined4 FUN_1000aaa0(int param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  int *piVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x24) == 0) {
      *param_4 = 1;
      return 0;
    }
    piVar1 = FUN_1000b830(param_1,*param_3,param_3[1]);
    if (*(int *)(*(int *)(param_1 + 4) + 0x24) <= (int)piVar1) {
      *param_4 = 1;
      return 0;
    }
    *param_4 = 0;
  }
  return 0;
}


