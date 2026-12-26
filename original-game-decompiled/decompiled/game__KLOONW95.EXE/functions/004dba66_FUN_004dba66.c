
/* ==== FUN_004dba66 @ 004dba66 ==== 
 * signature: undefined __stdcall FUN_004dba66(int param_1, short * param_2, short * param_3, short * param_4)
 * body: 004dba66-004dbb25
 */

void FUN_004dba66(int param_1,short *param_2,short *param_3,short *param_4)

{
  int iVar1;
  int Y;
  int X;
  tagRECT local_24;
  tagRECT local_14;
  
  iVar1 = FUN_004db56e(param_1);
  if (-1 < iVar1) {
    X = (int)param_4[1];
    Y = (int)*param_4;
    MoveWindow(*(HWND *)(&DAT_00535608 + iVar1 * 0xc),X,Y,param_4[3] - X,param_4[2] - Y,1);
    local_14.left = (LONG)param_2[1];
    local_14.right = (LONG)param_2[3];
    local_14.top = (LONG)*param_2;
    local_14.bottom = (LONG)param_2[2];
    OffsetRect(&local_14,-X,-Y);
    if (param_3 != (short *)0x0) {
      local_24.left = (LONG)param_3[1];
      local_24.right = (LONG)param_3[3];
      local_24.top = (LONG)*param_3;
      local_24.bottom = (LONG)param_3[2];
      OffsetRect(&local_24,-X,-Y);
    }
    FUN_0050467e();
  }
  return;
}


