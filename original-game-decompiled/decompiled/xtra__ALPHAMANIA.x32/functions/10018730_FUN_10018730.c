
/* ==== FUN_10018730 @ 10018730 ==== 
 * signature: undefined4 __stdcall FUN_10018730(HWND param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 10018730-100187e1
 */

undefined4 FUN_10018730(HWND param_1,int param_2,int param_3,undefined4 *param_4)

{
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPCSTR lpString;
  
  if (param_2 == 0x110) {
    SetWindowLongA(param_1,8,(LONG)param_4);
    if (param_4 != (undefined4 *)0x0) {
      hResInfo = FindResourceA((HMODULE)*param_4,(LPCSTR)0x7a,s_LICENSE_100355fc);
      if (hResInfo != (HRSRC)0x0) {
        hResData = LoadResource((HMODULE)*param_4,hResInfo);
        if (hResData != (HGLOBAL)0x0) {
          lpString = LockResource(hResData);
          SetDlgItemTextA(param_1,0x415,lpString);
        }
      }
    }
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 == 1) {
    EndDialog(param_1,1);
    return 0;
  }
  if (param_3 != 2) {
    return 0;
  }
  EndDialog(param_1,0);
  return 0;
}


