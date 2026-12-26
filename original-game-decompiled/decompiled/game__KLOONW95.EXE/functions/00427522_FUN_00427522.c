
/* ==== FUN_00427522 @ 00427522 ==== 
 * signature: uint __stdcall FUN_00427522(int param_1)
 * body: 00427522-00427543
 */

uint FUN_00427522(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) ||
     ((uVar1 = *(uint *)(param_1 + 8), uVar1 != 0x4647444d && (uVar1 != 0x46474443)))) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1;
}


