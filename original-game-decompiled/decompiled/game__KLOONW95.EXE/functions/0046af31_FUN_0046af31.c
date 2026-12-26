
/* ==== FUN_0046af31 @ 0046af31 ==== 
 * signature: bool __stdcall FUN_0046af31(byte * param_1, int param_2, byte * param_3, int param_4)
 * body: 0046af31-0046afe2
 */

bool FUN_0046af31(byte *param_1,int param_2,byte *param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ushort local_8;
  ushort local_6;
  
  if (DAT_00535e1c == (int *)0x0) {
    sVar1 = FUN_0046a47b((PCNZCH)param_1,(PCNZCH)param_3,(short)param_2,(short)param_4);
    return sVar1 == 0;
  }
  while( true ) {
    if (param_2 < 1) {
      if (param_4 < 1) {
        return true;
      }
      if (param_2 < 1) {
        return false;
      }
    }
    if (param_4 < 1) {
      return false;
    }
    uVar2 = FUN_0040e58f(param_1,0x532258,&local_8);
    uVar3 = FUN_0040e58f(param_3,0x532258,&local_6);
    uVar4 = FUN_004e891f(uVar2,DAT_00535e1c);
    uVar5 = FUN_004e891f(uVar3,DAT_00535e1c);
    if ((short)uVar5 != (short)uVar4) break;
    param_1 = param_1 + (short)local_8;
    param_3 = param_3 + (short)local_6;
    param_2 = param_2 - (short)local_8;
    param_4 = param_4 - (short)local_6;
  }
  return false;
}


