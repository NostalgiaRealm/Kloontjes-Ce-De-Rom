
/* ==== FUN_0051c34c @ 0051c34c ==== 
 * signature: uint __stdcall FUN_0051c34c(int param_1, short param_2)
 * body: 0051c34c-0051c374
 */

uint FUN_0051c34c(int param_1,short param_2)

{
  uint uVar1;
  
  if ((param_2 < 0) || (7 < param_2)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)*(ushort *)(param_1 + 0x16ee + param_2 * 2);
  }
  return uVar1;
}


