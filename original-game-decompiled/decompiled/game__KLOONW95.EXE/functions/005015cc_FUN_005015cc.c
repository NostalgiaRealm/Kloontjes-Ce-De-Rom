
/* ==== FUN_005015cc @ 005015cc ==== 
 * signature: uint * __stdcall FUN_005015cc(int param_1)
 * body: 005015cc-005015f1
 */

uint * FUN_005015cc(int param_1)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 0x14);
  if (puVar1 != (uint *)0x0) {
    if ('\x01' < *(char *)*puVar1) {
      return puVar1;
    }
    FUN_00502f5f(puVar1);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return (uint *)0x0;
}


