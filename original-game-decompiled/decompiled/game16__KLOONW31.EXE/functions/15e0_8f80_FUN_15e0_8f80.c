
/* ==== FUN_15e0_8f80 @ 15e0:8f80 ==== 
 * signature: undefined __stdcall16far FUN_15e0_8f80(int param_1, char param_2, int * param_3, undefined2 param_4, undefined2 * param_5)
 * body: 15e0:8f80-15e0:901e
 */

void __stdcall16far
FUN_15e0_8f80(int param_1,char param_2,int *param_3,undefined2 param_4,undefined2 *param_5)

{
  undefined4 local_6;
  
  FUN_15e0_8438(param_2,(int *)CONCAT22(param_4,param_3),param_5);
  local_6 = (int *)CONCAT22(DAT_1628_1d00,(int *)0x4656);
  if (*(int *)0x4656 == 0) {
    FUN_15e0_8eee(param_1,*(long *)(param_3 + 5),*param_3,param_5);
    if (*local_6 == 0) {
      FUN_15e0_8bde(*(long *)(param_3 + 5),*param_3,param_5);
      if (*local_6 == 0) {
        FUN_15e0_8d18(*(long *)(param_3 + 5),*param_3,param_5);
        if (*local_6 == 0) {
          FUN_15e0_8e78(*(long *)(param_3 + 5),*param_3,param_5);
        }
      }
    }
  }
  return;
}


