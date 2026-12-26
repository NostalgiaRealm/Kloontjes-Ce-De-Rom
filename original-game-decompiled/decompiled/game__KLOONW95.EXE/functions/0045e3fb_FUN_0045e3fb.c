
/* ==== FUN_0045e3fb @ 0045e3fb ==== 
 * signature: undefined __stdcall FUN_0045e3fb(uint * param_1)
 * body: 0045e3fb-0045e441
 */

void FUN_0045e3fb(uint *param_1)

{
  uint uVar1;
  
  if (param_1 != (uint *)0x0) {
    if (*(uint **)(*param_1 + 4) != (uint *)0x0) {
      FUN_00502f5f(*(uint **)(*param_1 + 4));
    }
    if (*(uint **)(*param_1 + 8) != (uint *)0x0) {
      FUN_004ec37a(*(uint **)(*param_1 + 8));
    }
    uVar1 = *(uint *)*param_1;
    if (uVar1 != 0) {
      FUN_00426160(uVar1);
      FUN_00425ce6(uVar1);
    }
    FUN_00502f5f(param_1);
  }
  return;
}


