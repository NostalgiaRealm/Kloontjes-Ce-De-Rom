
/* ==== FUN_004c8e3f @ 004c8e3f ==== 
 * signature: int __stdcall FUN_004c8e3f(short param_1)
 * body: 004c8e3f-004c8e6a
 */

int FUN_004c8e3f(short param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    iVar1 = 2;
  }
  else if (param_1 == 4) {
    iVar1 = 0x10;
  }
  else if (param_1 == 8) {
    iVar1 = 0x100;
  }
  else {
    iVar1 = (uint)(ushort)(param_1 >> 0xf) << 0x10;
  }
  return iVar1;
}


