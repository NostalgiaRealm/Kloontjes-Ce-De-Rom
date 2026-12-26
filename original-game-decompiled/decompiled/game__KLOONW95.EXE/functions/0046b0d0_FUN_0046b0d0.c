
/* ==== FUN_0046b0d0 @ 0046b0d0 ==== 
 * signature: int __stdcall FUN_0046b0d0(short param_1)
 * body: 0046b0d0-0046b106
 */

int FUN_0046b0d0(short param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    iVar1 = 1;
  }
  else if (param_1 == 2) {
    iVar1 = 2;
  }
  else if (param_1 == 3) {
    iVar1 = 3;
  }
  else if (param_1 == 0x19) {
    iVar1 = 4;
  }
  else {
    iVar1 = (uint)(ushort)(param_1 >> 0xf) << 0x10;
  }
  return iVar1;
}


