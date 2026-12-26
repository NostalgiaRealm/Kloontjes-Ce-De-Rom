
/* ==== FUN_10010e10 @ 10010e10 ==== 
 * signature: HICON __stdcall FUN_10010e10(int param_1)
 * body: 10010e10-10010e59
 */

HICON FUN_10010e10(int param_1)

{
  LPCSTR lpIconName;
  HICON pHVar1;
  
  if (param_1 != -1) {
    switch(param_1) {
    case 0x89:
    case 0x8d:
      lpIconName = (LPCSTR)0x7f01;
      break;
    case 0x8a:
      lpIconName = (LPCSTR)0x7f04;
      break;
    case 0x8b:
      lpIconName = (LPCSTR)0x7f03;
      break;
    case 0x8c:
      lpIconName = (LPCSTR)0x7f02;
      break;
    default:
      return (HICON)0x0;
    }
    pHVar1 = LoadIconA((HINSTANCE)0x0,lpIconName);
    return pHVar1;
  }
  return (HICON)0x0;
}


