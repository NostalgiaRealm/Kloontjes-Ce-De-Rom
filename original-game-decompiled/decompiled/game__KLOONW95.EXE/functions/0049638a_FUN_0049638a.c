
/* ==== FUN_0049638a @ 0049638a ==== 
 * signature: undefined __stdcall FUN_0049638a(int param_1)
 * body: 0049638a-004963b0
 */

void FUN_0049638a(int param_1)

{
  uint uVar1;
  
  *(int *)(DAT_0052d490 + 0x7fc) = param_1;
  uVar1 = FUN_00458410();
  *(uint *)(DAT_0052d490 + 0x800) = uVar1 + param_1;
  return;
}


