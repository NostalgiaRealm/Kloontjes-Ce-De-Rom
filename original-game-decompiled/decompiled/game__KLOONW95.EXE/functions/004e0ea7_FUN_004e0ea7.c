
/* ==== FUN_004e0ea7 @ 004e0ea7 ==== 
 * signature: undefined __stdcall FUN_004e0ea7(undefined4 * param_1, short param_2)
 * body: 004e0ea7-004e0f01
 */

void FUN_004e0ea7(undefined4 *param_1,short param_2)

{
  undefined4 local_c;
  short local_8;
  short local_6;
  
  local_c = *param_1;
  local_6 = DAT_00535834;
  local_8 = param_2 + -1;
  FUN_00410057((undefined1 *)&local_c);
  FUN_00466c33(DAT_00535840,(LPCCH)&local_c,8);
  DAT_00535834 = DAT_00535834 + param_2 * 0xc;
  DAT_0053576c = DAT_0053576c + 8;
  return;
}


