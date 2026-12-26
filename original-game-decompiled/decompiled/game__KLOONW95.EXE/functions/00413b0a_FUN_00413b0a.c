
/* ==== FUN_00413b0a @ 00413b0a ==== 
 * signature: undefined __stdcall FUN_00413b0a(int * param_1)
 * body: 00413b0a-00413b2e
 */

void FUN_00413b0a(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0040fc23(*(uint *)(*param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    FUN_0044237c();
  }
  return;
}


