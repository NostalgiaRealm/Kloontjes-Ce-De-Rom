
/* ==== FUN_0048654f @ 0048654f ==== 
 * signature: undefined __stdcall FUN_0048654f(uint * param_1)
 * body: 0048654f-00486597
 */

void FUN_0048654f(uint *param_1)

{
  if (*(uint **)(*param_1 + 0x1a) != (uint *)0x0) {
    FUN_00502f5f(*(uint **)(*param_1 + 0x1a));
  }
  if (*(int *)(*param_1 + 0xc) < 0) {
    FUN_0050351c(*(uint **)(*param_1 + 8));
  }
  else {
    FUN_0049ae68();
  }
  FUN_004724ef(*(uint **)(*param_1 + 0x12));
  FUN_00502f5f(*(uint **)(*param_1 + 0x16));
  FUN_00502f5f(param_1);
  return;
}


