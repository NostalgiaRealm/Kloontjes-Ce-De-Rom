
/* ==== FUN_004c7a7a @ 004c7a7a ==== 
 * signature: undefined __stdcall FUN_004c7a7a(uint * param_1)
 * body: 004c7a7a-004c7a9d
 */

void FUN_004c7a7a(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    if ((*(uint *)*param_1 & 0xffff0000) != 0) {
      FUN_004a7e1b(*(uint *)*param_1);
    }
    FUN_0042a1da(param_1);
  }
  return;
}


