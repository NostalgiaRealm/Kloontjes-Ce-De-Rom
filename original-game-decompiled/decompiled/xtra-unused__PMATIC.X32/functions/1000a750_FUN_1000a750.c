
/* ==== FUN_1000a750 @ 1000a750 ==== 
 * signature: undefined __stdcall FUN_1000a750(int * param_1, RECT * param_2)
 * body: 1000a750-1000a81a
 */

void FUN_1000a750(int *param_1,RECT *param_2)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  longlong lVar4;
  
  BVar3 = IsRectEmpty(param_2);
  if (BVar3 != 0) {
    param_2->right = (param_1[2] - *param_1) + param_2->left;
    param_2->bottom = (param_2->top - param_1[1]) + param_1[3];
  }
  iVar1 = param_2->top;
  iVar2 = param_2->left;
  lVar4 = __ftol();
  param_2->right = (int)lVar4 + iVar2;
  lVar4 = __ftol();
  param_2->bottom = (int)lVar4 + iVar1;
  return;
}


