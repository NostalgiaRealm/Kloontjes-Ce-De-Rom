
/* ==== FUN_1001658d @ 1001658d ==== 
 * signature: undefined __cdecl FUN_1001658d(uint * param_1)
 * body: 1001658d-100165bf
 */

void __cdecl FUN_1001658d(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}


