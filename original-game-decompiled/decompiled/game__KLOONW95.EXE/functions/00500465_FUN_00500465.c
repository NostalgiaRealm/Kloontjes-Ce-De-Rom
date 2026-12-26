
/* ==== FUN_00500465 @ 00500465 ==== 
 * signature: undefined __stdcall FUN_00500465(short * param_1)
 * body: 00500465-005004a5
 */

void FUN_00500465(short *param_1)

{
  tagPOINT local_c;
  
  local_c.x = (LONG)param_1[1];
  local_c.y = (LONG)*param_1;
  ScreenToClient(DAT_005371b4,&local_c);
  param_1[1] = (short)local_c.x;
  *param_1 = (short)local_c.y;
  FUN_00500429(param_1);
  return;
}


