
/* ==== FUN_0043bf9a @ 0043bf9a ==== 
 * signature: bool __stdcall FUN_0043bf9a(undefined4 * param_1, uint * param_2)
 * body: 0043bf9a-0043bfc5
 */

bool FUN_0043bf9a(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)*param_1;
  if (puVar1 != (uint *)0x0) {
    uVar2 = FUN_005038de(puVar1);
    *param_2 = uVar2;
  }
  else {
    *param_2 = 0;
  }
  return puVar1 != (uint *)0x0;
}


