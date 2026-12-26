
/* ==== FUN_10001afb @ 10001afb ==== 
 * signature: undefined4 __stdcall FUN_10001afb(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, int param_5, int * param_6)
 * body: 10001afb-10001b37
 */

undefined4
FUN_10001afb(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            int *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_6;
  if ((((*param_3 == *piVar1) && (param_3[1] == piVar1[1])) && (param_3[2] == piVar1[2])) &&
     (param_3[3] == piVar1[3])) {
    param_6[1] = param_5;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


