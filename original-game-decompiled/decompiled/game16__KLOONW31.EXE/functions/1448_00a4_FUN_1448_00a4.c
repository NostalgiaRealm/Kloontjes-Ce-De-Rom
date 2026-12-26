
/* ==== FUN_1448_00a4 @ 1448:00a4 ==== 
 * signature: undefined __stdcall16far FUN_1448_00a4(long * param_1)
 * body: 1448:00a4-1448:00d3
 */

void __stdcall16far FUN_1448_00a4(long *param_1)

{
  if (DAT_1628_2592 == 0) {
    FUN_15d8_53c4((undefined2 *)param_1);
  }
  else {
    *param_1 = (long)*(int *)((int)DAT_1628_2592 + 0x804);
  }
  return;
}


