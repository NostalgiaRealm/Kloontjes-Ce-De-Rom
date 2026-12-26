
/* ==== FUN_10028cee @ 10028cee ==== 
 * signature: undefined __stdcall FUN_10028cee(WNDCLASSA * param_1, LPCSTR param_2, ushort param_3)
 * body: 10028cee-10028d2c
 */

void FUN_10028cee(WNDCLASSA *param_1,LPCSTR param_2,ushort param_3)

{
  HICON pHVar1;
  
  param_1->lpszClassName = param_2;
  pHVar1 = LoadIconA(DAT_1002ae48,(LPCSTR)(uint)param_3);
  param_1->hIcon = pHVar1;
  if (pHVar1 == (HICON)0x0) {
    pHVar1 = LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
    param_1->hIcon = pHVar1;
  }
  FUN_1001d4ca(param_1);
  return;
}


