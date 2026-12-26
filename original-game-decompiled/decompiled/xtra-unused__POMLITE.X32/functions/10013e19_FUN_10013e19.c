
/* ==== FUN_10013e19 @ 10013e19 ==== 
 * signature: undefined __stdcall FUN_10013e19(HWND param_1)
 * body: 10013e19-10013ebc
 */

void FUN_10013e19(HWND param_1)

{
  int *this;
  LPVOID pvVar1;
  LONG *pLVar2;
  code *pcVar3;
  LONG LVar4;
  HANDLE hData;
  
  pvVar1 = FUN_1001ead4();
  this = *(int **)((int)pvVar1 + 0x128);
  if (this == (int *)0x0) {
    LVar4 = GetWindowLongA(param_1,-4);
    if (LVar4 != 0) {
      pcVar3 = FUN_10013da4;
      if (*(int *)((int)pvVar1 + 0x130) == 0) {
        pcVar3 = FUN_10013b61;
      }
      hData = (HANDLE)SetWindowLongA(param_1,-4,(LONG)pcVar3);
      SetPropA(param_1,(LPCSTR)(uint)DAT_10021170,hData);
    }
  }
  else {
    FUN_10013aca(this,param_1);
    pLVar2 = (LONG *)(**(code **)(*this + 0x50))();
    pcVar3 = (code *)GetWindowLongA(param_1,-4);
    if (pcVar3 != FUN_10013b1d) {
      LVar4 = SetWindowLongA(param_1,-4,0x10013b1d);
      *pLVar2 = LVar4;
    }
    *(undefined4 *)((int)pvVar1 + 0x128) = 0;
  }
  return;
}


