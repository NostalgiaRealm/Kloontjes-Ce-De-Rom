
/* ==== FUN_004628f2 @ 004628f2 ==== 
 * signature: undefined __stdcall FUN_004628f2(undefined4 * param_1)
 * body: 004628f2-00462921
 */

void FUN_004628f2(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  *param_1 = 0;
  if (puVar1 != (uint *)0x0) {
    FUN_00462922((int *)puVar1);
    if (*(uint **)(*puVar1 + 4) != (uint *)0x0) {
      FUN_004ec37a(*(uint **)(*puVar1 + 4));
    }
    FUN_00502f5f(puVar1);
  }
  return;
}


