
/* ==== FUN_0051c42e @ 0051c42e ==== 
 * signature: uint __stdcall FUN_0051c42e(int param_1, ushort param_2)
 * body: 0051c42e-0051c45b
 */

uint FUN_0051c42e(int param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = (short)(param_2 & *(short *)(param_1 + 0x97a) - 1U) * 0xb2;
  *(undefined4 *)(uVar1 + 0x97c + param_1) = 1;
  return uVar1 & 0xffff0000;
}


