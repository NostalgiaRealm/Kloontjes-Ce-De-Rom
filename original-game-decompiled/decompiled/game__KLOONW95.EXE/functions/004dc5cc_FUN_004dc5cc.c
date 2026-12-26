
/* ==== FUN_004dc5cc @ 004dc5cc ==== 
 * signature: undefined __stdcall FUN_004dc5cc(short * param_1)
 * body: 004dc5cc-004dc61e
 */

void FUN_004dc5cc(short *param_1)

{
  short *psVar1;
  tagPOINT local_c;
  
  psVar1 = param_1 + 1;
  local_c.y = (LONG)*param_1;
  local_c.x = (LONG)*psVar1;
  ScreenToClient(*(HWND *)(DAT_0052adb4 + 6),&local_c);
  *param_1 = (short)local_c.y;
  *psVar1 = (short)local_c.x;
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    FUN_004dacdc(psVar1,param_1);
  }
  return;
}


