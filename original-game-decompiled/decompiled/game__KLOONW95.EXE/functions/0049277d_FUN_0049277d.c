
/* ==== FUN_0049277d @ 0049277d ==== 
 * signature: int __stdcall FUN_0049277d(short param_1)
 * body: 0049277d-004927b7
 */

int FUN_0049277d(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = *(short *)(param_1 * 0x18 + 10 + *(int *)*DAT_0052d490);
  if (sVar1 == 0) {
    iVar2 = 0;
  }
  else if (sVar1 == 1) {
    iVar2 = 2;
  }
  else if (sVar1 == 2) {
    iVar2 = 1;
  }
  else {
    iVar2 = (uint)(ushort)(sVar1 >> 0xf) << 0x10;
  }
  return iVar2;
}


