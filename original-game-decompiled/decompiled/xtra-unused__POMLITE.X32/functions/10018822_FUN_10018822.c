
/* ==== FUN_10018822 @ 10018822 ==== 
 * signature: void * __stdcall FUN_10018822(int param_1, int param_2)
 * body: 10018822-10018884
 */

void * FUN_10018822(int param_1,int param_2)

{
  HWND pHVar1;
  void *this;
  int iVar2;
  BOOL BVar3;
  
  pHVar1 = GetParent(*(HWND *)(param_1 + 0x1c));
  this = (void *)FUN_10013a88(pHVar1);
  iVar2 = FUN_10012977(this,0x1002ab88);
  if (iVar2 == 0) {
    this = (void *)0x0;
  }
  else if (param_2 == 0) {
    do {
      pHVar1 = GetParent(*(HWND *)(param_1 + 0x1c));
      param_1 = FUN_10013a88(pHVar1);
      if (param_1 == 0) {
        return this;
      }
      BVar3 = IsIconic(*(HWND *)(param_1 + 0x1c));
    } while (BVar3 == 0);
    this = (void *)0x0;
  }
  return this;
}


