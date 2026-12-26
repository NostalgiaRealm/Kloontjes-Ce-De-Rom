
/* ==== FUN_10016932 @ 10016932 ==== 
 * signature: undefined4 __fastcall FUN_10016932(int * param_1)
 * body: 10016932-10016978
 */

undefined4 __fastcall FUN_10016932(int *param_1)

{
  LPMSG lpMsg;
  BOOL BVar1;
  undefined4 uVar2;
  int iVar3;
  
  lpMsg = (LPMSG)(param_1 + 0xc);
  BVar1 = GetMessageA(lpMsg,(HWND)0x0,0,0);
  if (BVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_1[0xd] != 0x36a) {
      iVar3 = (**(code **)(*param_1 + 0x38))(lpMsg);
      if (iVar3 == 0) {
        TranslateMessage(lpMsg);
        DispatchMessageA(lpMsg);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


