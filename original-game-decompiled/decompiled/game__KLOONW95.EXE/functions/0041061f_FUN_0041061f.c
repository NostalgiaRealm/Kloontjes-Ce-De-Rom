
/* ==== FUN_0041061f @ 0041061f ==== 
 * signature: undefined __stdcall FUN_0041061f(int param_1, undefined1 * param_2)
 * body: 0041061f-0041068b
 */

void FUN_0041061f(int param_1,undefined1 *param_2)

{
  FUN_00410019(param_2);
  FUN_0041002a(param_2 + 2);
  FUN_0041002a(param_2 + 6);
  FUN_0041002a(param_2 + 10);
  FUN_00410019(param_2 + 0xe);
  FUN_0041002a(param_2 + 0x10);
  if (param_1 != 0) {
    FUN_00410479(param_2 + 0x1c);
    FUN_004103fd(param_1,param_2 + *(int *)(param_2 + 0x46));
  }
  return;
}


