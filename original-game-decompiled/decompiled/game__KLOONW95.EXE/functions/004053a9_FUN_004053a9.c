
/* ==== FUN_004053a9 @ 004053a9 ==== 
 * signature: undefined __stdcall FUN_004053a9(uint * param_1)
 * body: 004053a9-004053f4
 */

void FUN_004053a9(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    FUN_0040526b((int *)param_1);
    FUN_0040535b((int *)param_1);
    if (*(uint *)(*param_1 + 0x10) != 0) {
      FUN_00503856(*(uint *)(*param_1 + 0x10));
    }
    if (*(uint **)(*param_1 + 0x20) != (uint *)0x0) {
      FUN_00502f5f(*(uint **)(*param_1 + 0x20));
    }
    if (*(uint **)(*param_1 + 0x24) != (uint *)0x0) {
      FUN_00502f5f(*(uint **)(*param_1 + 0x24));
    }
    FUN_00502f5f(param_1);
  }
  return;
}


