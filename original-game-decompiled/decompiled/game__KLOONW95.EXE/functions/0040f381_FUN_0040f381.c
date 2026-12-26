
/* ==== FUN_0040f381 @ 0040f381 ==== 
 * signature: undefined __stdcall FUN_0040f381(int * param_1, byte param_2)
 * body: 0040f381-0040f3a8
 */

void FUN_0040f381(int *param_1,byte param_2)

{
  if (*(HWND *)(*param_1 + 0x3a) != (HWND)0x0) {
    FUN_0040f5a1(*(HWND *)(*param_1 + 0x3a),(uint)param_2);
  }
  *(byte *)(*param_1 + 0xd) = param_2;
  return;
}


