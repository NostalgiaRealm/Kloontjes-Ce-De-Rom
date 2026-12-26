
/* ==== FUN_0048f878 @ 0048f878 ==== 
 * signature: undefined __stdcall FUN_0048f878(char param_1, int * param_2)
 * body: 0048f878-0048f8cb
 */

void FUN_0048f878(char param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == '\0') {
    iVar1 = FUN_004f3ebe();
    param_2[1] = iVar1;
    if (iVar1 != 0) {
      *param_2 = 3;
    }
  }
  else if (*param_2 == 4) {
    if (param_2[1] == 0) {
      FUN_004f3eca(0);
    }
    else {
      FUN_004816b1(0xc);
    }
  }
  else if (*param_2 == 3) {
    FUN_004f3eca(param_2[1]);
  }
  return;
}


