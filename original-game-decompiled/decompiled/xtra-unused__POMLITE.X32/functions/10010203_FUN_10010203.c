
/* ==== FUN_10010203 @ 10010203 ==== 
 * signature: undefined __cdecl FUN_10010203(uint * param_1)
 * body: 10010203-10010235
 */

void __cdecl FUN_10010203(uint *param_1)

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


