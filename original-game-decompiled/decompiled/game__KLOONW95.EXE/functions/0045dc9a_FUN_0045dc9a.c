
/* ==== FUN_0045dc9a @ 0045dc9a ==== 
 * signature: undefined __stdcall FUN_0045dc9a(char param_1, short * param_2)
 * body: 0045dc9a-0045dcd2
 */

void FUN_0045dc9a(char param_1,short *param_2)

{
  short local_6;
  
  local_6 = *param_2;
  if (param_1 != '\0') {
    FUN_00410019((undefined1 *)&local_6);
  }
  FUN_004100c4((undefined1 *)param_2,local_6 * 2 + 2);
  return;
}


