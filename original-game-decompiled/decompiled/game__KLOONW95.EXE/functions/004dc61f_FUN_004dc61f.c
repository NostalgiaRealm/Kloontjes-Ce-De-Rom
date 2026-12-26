
/* ==== FUN_004dc61f @ 004dc61f ==== 
 * signature: undefined __stdcall FUN_004dc61f(short * param_1)
 * body: 004dc61f-004dc671
 */

void FUN_004dc61f(short *param_1)

{
  tagPOINT local_c;
  
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    FUN_004dab36(param_1 + 1,param_1);
  }
  local_c.x = (LONG)param_1[1];
  local_c.y = (LONG)*param_1;
  ClientToScreen(*(HWND *)(DAT_0052adb4 + 6),&local_c);
  *param_1 = (short)local_c.y;
  param_1[1] = (short)local_c.x;
  return;
}


