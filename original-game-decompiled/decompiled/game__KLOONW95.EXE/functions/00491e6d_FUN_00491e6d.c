
/* ==== FUN_00491e6d @ 00491e6d ==== 
 * signature: undefined4 __stdcall FUN_00491e6d(undefined4 * param_1)
 * body: 00491e6d-00491e8f
 */

undefined4 FUN_00491e6d(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00491e1d(param_1);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint *)(uVar1 + 0x20) & 0x100;
    uVar2 = CONCAT31((int3)(uVar1 >> 8),'\x01' - (uVar1 == 0));
  }
  return uVar2;
}


