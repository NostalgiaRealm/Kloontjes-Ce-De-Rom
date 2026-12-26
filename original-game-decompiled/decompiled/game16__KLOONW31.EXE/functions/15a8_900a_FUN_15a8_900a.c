
/* ==== FUN_15a8_900a @ 15a8:900a ==== 
 * signature: undefined __stdcall16far FUN_15a8_900a(byte * param_1, byte * param_2)
 * body: 15a8:900a-15a8:903e
 */

void __stdcall16far FUN_15a8_900a(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  
  bVar2 = DAT_1628_2c56;
  if (DAT_1628_2c22 != 0) {
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    pbVar6 = (byte *)param_2;
    pbVar5 = (byte *)param_1;
    iVar4 = DAT_1628_2c22 * 3;
    do {
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar1 + *pbVar6;
      if (CARRY1(*pbVar1,*pbVar6)) {
        bVar3 = bVar2;
      }
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      *pbVar1 = bVar3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


