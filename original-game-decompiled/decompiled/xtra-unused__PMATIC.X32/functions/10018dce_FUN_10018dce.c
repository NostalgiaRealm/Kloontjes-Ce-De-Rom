
/* ==== FUN_10018dce @ 10018dce ==== 
 * signature: int __cdecl FUN_10018dce(byte param_1, int param_2)
 * body: 10018dce-10018e2e
 */

int __cdecl FUN_10018dce(byte param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  if (param_2 < -1) {
    return param_2;
  }
  if (0 < param_2) {
    if (param_2 == 1) {
      return (-(uint)((*(byte *)((int)&DAT_100351a8 + param_1 + 1) & 8) == 0) & 0xfffffffd) + 2;
    }
    if (param_2 != 2) {
      return param_2;
    }
  }
  bVar1 = *(byte *)((int)&DAT_100351a8 + param_1 + 1);
  if ((bVar1 & 4) == 0) {
    if (((*(ushort *)(&DAT_100353ca + (uint)param_1 * 2) & 0x157) == 0) && ((bVar1 & 3) == 0)) {
      iVar2 = -1;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}


