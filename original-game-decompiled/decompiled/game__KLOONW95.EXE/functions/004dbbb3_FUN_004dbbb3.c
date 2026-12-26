
/* ==== FUN_004dbbb3 @ 004dbbb3 ==== 
 * signature: LRESULT __stdcall FUN_004dbbb3(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 004dbbb3-004dbcfb
 */

LRESULT FUN_004dbbb3(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  LONG LVar1;
  int iVar2;
  HDC pHVar3;
  HWND hWnd;
  LRESULT LVar4;
  tagPAINTSTRUCT local_4c;
  tagPOINT local_c;
  
  LVar1 = GetWindowLongA(param_1,0);
  iVar2 = FUN_004db56e(LVar1);
  if (DAT_0052ad80 == '\0') {
    if (param_2 == 0xf) {
      iVar2 = FUN_00504648();
      if (iVar2 != 0) {
        return 0;
      }
      pHVar3 = BeginPaint(param_1,&local_4c);
      if (pHVar3 == (HDC)0x0) {
        return 0;
      }
      EndPaint(param_1,&local_4c);
      return 0;
    }
    if (param_2 == 0x20) {
      if (DAT_0052d494 != '\0') {
        return 1;
      }
    }
    else if ((param_2 < 0x200) || (0x209 < param_2)) {
      iVar2 = FUN_00504648();
      if (iVar2 != 0) {
        return 0;
      }
      goto LAB_004dbce5;
    }
    if ((*(int *)(&DAT_00535604 + iVar2 * 0xc) != 0) && (iVar2 = FUN_00504648(), iVar2 != 0)) {
      return 0;
    }
    hWnd = GetParent(param_1);
    if (hWnd != (HWND)0x0) {
      local_c.x = param_4 & 0xffff;
      local_c.y = param_4 >> 0x10;
      ClientToScreen(param_1,&local_c);
      ScreenToClient(hWnd,&local_c);
      SendMessageA(hWnd,param_2,param_3,CONCAT22((undefined2)local_c.y,(undefined2)local_c.x));
    }
  }
LAB_004dbce5:
  LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar4;
}


