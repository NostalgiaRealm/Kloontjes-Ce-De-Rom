
/* ==== FUN_0050d7b0 @ 0050d7b0 ==== 
 * signature: int __stdcall FUN_0050d7b0(int param_1, int param_2)
 * body: 0050d7b0-0050d817
 */

int FUN_0050d7b0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 0x20) != -0x4153) {
    FUN_0050e630(0,10);
    return 0;
  }
  uVar2 = param_2 * 10 + 4;
  while( true ) {
    if (uVar2 == 0) {
      return iVar3;
    }
    uVar1 = uVar2;
    if (0xfffe < uVar2) {
      uVar1 = 0xffff;
    }
    uVar2 = uVar2 - (uVar1 & 0xffff);
    uVar1 = FUN_0050d820(param_1,(ushort)uVar1);
    if ((short)uVar1 == 0) break;
    iVar3 = iVar3 + (uVar1 & 0xffff);
  }
  return iVar3;
}


