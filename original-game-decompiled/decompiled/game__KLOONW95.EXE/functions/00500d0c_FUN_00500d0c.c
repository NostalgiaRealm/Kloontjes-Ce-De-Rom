
/* ==== FUN_00500d0c @ 00500d0c ==== 
 * signature: LRESULT __stdcall FUN_00500d0c(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 00500d0c-00500d65
 */

LRESULT FUN_00500d0c(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  tagPAINTSTRUCT local_44;
  
  if (param_2 == 0xf) {
    BeginPaint(param_1,&local_44);
    EndPaint(param_1,&local_44);
  }
  else if ((param_2 == 0x14) || ((0x83 < param_2 && (param_2 < 0x86)))) {
    return 0;
  }
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}


