
/* ==== FUN_10006530 @ 10006530 ==== 
 * signature: undefined4 __stdcall FUN_10006530(undefined4 param_1, int param_2)
 * body: 10006530-1000656c
 */

undefined4 FUN_10006530(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_10006520();
    return 1;
  }
  if (param_2 != 1) {
    return 1;
  }
  uVar1 = FUN_100064f0(param_1);
  return uVar1;
}


