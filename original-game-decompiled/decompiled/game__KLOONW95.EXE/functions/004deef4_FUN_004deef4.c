
/* ==== FUN_004deef4 @ 004deef4 ==== 
 * signature: HWND __stdcall FUN_004deef4(int param_1, HWND param_2, HDC param_3, short * param_4)
 * body: 004deef4-004df07c
 */

HWND FUN_004deef4(int param_1,HWND param_2,HDC param_3,short *param_4)

{
  POINT Point;
  tagPOINT local_c;
  
  if (param_1 == 0) {
    DAT_005365f0 = DAT_00535758;
    DAT_005365f4 = DAT_0053575c;
    if (DAT_0052adbc != (HDC)0x0) {
      FUN_004d9fe5(DAT_005364d0,DAT_0052adbc);
    }
    DAT_00527194 = DAT_0052ae0c;
    DAT_0052adbc = DAT_0052ae10;
    DAT_0052ae0c = (HWND)0x0;
    DAT_0052ae10 = (HDC)0x0;
    FUN_004debdf(DAT_0052ae14);
    if (param_3 != (HDC)0x0) {
      SelectObject(param_3,DAT_0052ae18);
      SetTextAlign(param_3,DAT_0052ae1c);
    }
    DAT_0052adec = DAT_0052adec + -1;
  }
  else {
    DAT_0052adec = DAT_0052adec + 1;
    DAT_0052ae1c = SetTextAlign(param_3,0x18);
    DAT_0052ae18 = SelectObject(param_3,DAT_00527120);
    if (param_2 == (HWND)0x0) {
      FUN_004aa845(param_3,&local_c);
      local_c.x = local_c.x + param_4[1] + 1;
      local_c.y = local_c.y + *param_4 + 1;
      Point.y = local_c.y;
      Point.x = local_c.x;
      param_2 = WindowFromPoint(Point);
    }
    FUN_004dc5bc(&DAT_0052ae14);
    DAT_0052ae10 = DAT_0052adbc;
    DAT_0052adbc = param_3;
    DAT_0052ae0c = DAT_00527194;
    DAT_00527194 = param_2;
    FUN_004debdf(&DAT_005365e0);
    DAT_00535758 = DAT_005365f0;
    DAT_0053575c = DAT_005365f4;
    DAT_005365f0 = *(undefined4 *)param_4;
    DAT_005365f4 = *(undefined4 *)(param_4 + 2);
    FUN_004d9d2b(DAT_0052adb4);
    FUN_004d4b67();
    SetTextAlign(param_3,0x18);
    FUN_004deeb8();
  }
  return param_2;
}


