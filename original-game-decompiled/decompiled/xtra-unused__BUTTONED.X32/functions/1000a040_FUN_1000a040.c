
/* ==== FUN_1000a040 @ 1000a040 ==== 
 * signature: undefined __cdecl FUN_1000a040(LONG * param_1, HWND param_2)
 * body: 1000a040-1000a0a0
 */

void __cdecl FUN_1000a040(LONG *param_1,HWND param_2)

{
  tagPOINT local_8;
  
  local_8.x = *param_1;
  local_8.y = param_1[1];
  ScreenToClient(param_2,&local_8);
  *param_1 = local_8.x;
  param_1[1] = local_8.y;
  local_8.x = param_1[2];
  local_8.y = param_1[3];
  ScreenToClient(param_2,&local_8);
  param_1[2] = local_8.x;
  param_1[3] = local_8.y;
  return;
}


