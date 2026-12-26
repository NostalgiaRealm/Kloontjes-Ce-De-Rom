
/* ==== FUN_0042234a @ 0042234a ==== 
 * signature: undefined2 __stdcall FUN_0042234a(int * param_1)
 * body: 0042234a-00422373
 */

undefined2 FUN_0042234a(int *param_1)

{
  undefined2 uVar1;
  
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if (*param_1 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00426492(*param_1);
    }
  }
  else {
    uVar1 = (undefined2)param_1[9];
  }
  return uVar1;
}


