
/* ==== FUN_005003e8 @ 005003e8 ==== 
 * signature: undefined __stdcall FUN_005003e8(short * param_1)
 * body: 005003e8-00500428
 */

void FUN_005003e8(short *param_1)

{
  tagPOINT local_c;
  
  FUN_005003ac(param_1);
  local_c.x = (LONG)param_1[1];
  local_c.y = (LONG)*param_1;
  ClientToScreen(DAT_005371b4,&local_c);
  param_1[1] = (short)local_c.x;
  *param_1 = (short)local_c.y;
  return;
}


