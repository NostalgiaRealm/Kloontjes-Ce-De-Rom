
/* ==== FUN_0046b73c @ 0046b73c ==== 
 * signature: int __stdcall FUN_0046b73c(short param_1)
 * body: 0046b73c-0046b77a
 */

int FUN_0046b73c(short param_1)

{
  int iVar1;
  
  if (param_1 == 0x80) {
    iVar1 = 1;
  }
  else if (param_1 == 0x81) {
    iVar1 = 3;
  }
  else if (param_1 == 0x86) {
    iVar1 = 4;
  }
  else if (param_1 == 0x88) {
    iVar1 = 2;
  }
  else {
    iVar1 = (uint)(ushort)(param_1 >> 0xf) << 0x10;
  }
  return iVar1;
}


