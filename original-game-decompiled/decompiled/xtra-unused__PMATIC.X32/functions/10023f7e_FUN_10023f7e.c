
/* ==== FUN_10023f7e @ 10023f7e ==== 
 * signature: undefined __fastcall FUN_10023f7e(int * param_1)
 * body: 10023f7e-10023ffe
 */

void __fastcall FUN_10023f7e(int *param_1)

{
  BOOL BVar1;
  HWND pHVar2;
  int *piVar3;
  tagMSG local_1c;
  
  if (param_1[0x11] != 0) {
    BVar1 = PeekMessageA(&local_1c,(HWND)param_1[7],0x367,0x367,3);
    if (BVar1 == 0) {
      PostMessageA((HWND)param_1[7],0x367,0,0);
    }
    pHVar2 = GetCapture();
    if (pHVar2 == (HWND)param_1[7]) {
      ReleaseCapture();
    }
    piVar3 = FUN_1001e05d(param_1);
    param_1[0x11] = 0;
    piVar3[0x11] = 0;
    PostMessageA((HWND)param_1[7],0x36a,0,0);
  }
  return;
}


