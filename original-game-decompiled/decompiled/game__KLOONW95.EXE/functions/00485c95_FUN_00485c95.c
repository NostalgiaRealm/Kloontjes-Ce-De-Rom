
/* ==== FUN_00485c95 @ 00485c95 ==== 
 * signature: undefined __stdcall FUN_00485c95(uint * param_1)
 * body: 00485c95-00485cbb
 */

void FUN_00485c95(uint *param_1)

{
  if (*(int *)(*param_1 + 0x18) != 0) {
    FUN_00485c31((int *)param_1);
  }
  FUN_00502f5f(*(uint **)(*param_1 + 0x10));
  FUN_00502f5f(param_1);
  return;
}


