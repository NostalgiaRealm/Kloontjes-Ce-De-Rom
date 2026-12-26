
/* ==== FUN_00466e34 @ 00466e34 ==== 
 * signature: undefined __stdcall FUN_00466e34(void)
 * body: 00466e34-00466e9d
 */

void FUN_00466e34(void)

{
  short sVar1;
  UINT UVar2;
  int iVar3;
  ushort uVar4;
  
  DAT_005340b0 = 2;
  DAT_00534090 = 0xff;
  uVar4 = 0;
  DAT_00536f60 = 0;
  do {
    UVar2 = FUN_00466df0((byte)uVar4);
    sVar1 = (short)UVar2;
    if (sVar1 < 1) {
      if (uVar4 == 0) {
        UVar2 = 2;
      }
      else if (uVar4 == 1) {
        UVar2 = (UINT)DAT_005340b1;
      }
      sVar1 = (short)UVar2;
    }
    if (1 < sVar1) {
      DAT_00536f60 = DAT_00536f60 + 1;
      iVar3 = (int)DAT_00536f60;
      (&DAT_005340b0)[iVar3] = (char)UVar2;
      (&DAT_00534090)[iVar3] = (byte)uVar4;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x1a);
  return;
}


