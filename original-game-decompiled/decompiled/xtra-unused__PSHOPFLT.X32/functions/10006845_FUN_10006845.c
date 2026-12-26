
/* ==== FUN_10006845 @ 10006845 ==== 
 * signature: undefined4 __stdcall FUN_10006845(undefined4 * param_1, int param_2)
 * body: 10006845-100068a5;100068b0-100068e0
 */

undefined4 FUN_10006845(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 == 1) {
    MstrmndCbk32TestConnect();
  }
  else if (param_2 == 2) {
    uVar1 = MstrmndCbk32TestCancelPressed((int *)*param_1);
    *(undefined2 *)(param_1 + 1) = uVar1;
  }
  else if (param_2 == 3) {
    MstrmndCbk32SetProgress((int *)*param_1,param_1[1],param_1[2]);
  }
  return 0;
}


