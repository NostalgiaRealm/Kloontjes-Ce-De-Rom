
/* ==== FUN_1001ef5d @ 1001ef5d ==== 
 * signature: undefined __stdcall FUN_1001ef5d(WNDCLASSA * param_1, LPCSTR param_2, ushort param_3)
 * body: 1001ef5d-1001ef9b
 */

void FUN_1001ef5d(WNDCLASSA *param_1,LPCSTR param_2,ushort param_3)

{
  HICON pHVar1;
  
  param_1->lpszClassName = param_2;
  pHVar1 = LoadIconA(DAT_10021e48,(LPCSTR)(uint)param_3);
  param_1->hIcon = pHVar1;
  if (pHVar1 == (HICON)0x0) {
    pHVar1 = LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
    param_1->hIcon = pHVar1;
  }
  FUN_100144fa(param_1);
  return;
}


