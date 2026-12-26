
/* ==== FUN_100186d0 @ 100186d0 ==== 
 * signature: undefined __stdcall FUN_100186d0(HWND param_1, void * param_2)
 * body: 100186d0-10018723
 */

void FUN_100186d0(HWND param_1,void *param_2)

{
  int iVar1;
  LPSTR lpString;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_100186b0(0x25);
  lpString = FUN_1001f660(param_2,iVar1 + 0x9c,&local_4);
  if (local_4 == 0) {
    SetDlgItemTextA(param_1,0x40b,lpString);
    FUN_1001fd20(param_2,lpString);
  }
  return;
}


