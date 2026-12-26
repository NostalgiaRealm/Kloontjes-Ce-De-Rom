
/* ==== FUN_15a8_8f8f @ 15a8:8f8f ==== 
 * signature: undefined __stdcall16far FUN_15a8_8f8f(byte * param_1, byte * param_2)
 * body: 15a8:8f8f-15a8:9009
 */

void __stdcall16far FUN_15a8_8f8f(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar4 = ((uint)DAT_1628_2c56 << 7) / 0xff;
  cVar5 = (char)uVar4;
  if ((cVar5 != '\0') && (DAT_1628_2c22 != 0)) {
    iVar6 = DAT_1628_2c22 * 3;
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    pbVar8 = (byte *)param_2;
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    pbVar7 = (byte *)param_1;
    if (cVar5 == -0x80) {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        pbVar2 = pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        *pbVar2 = *pbVar1;
      }
    }
    else if (cVar5 == '@') {
      do {
        pbVar2 = pbVar7;
        pbVar7 = pbVar7 + 1;
        pbVar1 = pbVar8;
        pbVar3 = pbVar8;
        pbVar8 = pbVar8 + 1;
        *pbVar3 = (byte)((uint)*pbVar2 + (uint)*pbVar1 >> 1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    else {
      do {
        pbVar2 = pbVar7;
        pbVar7 = pbVar7 + 1;
        pbVar1 = pbVar8;
        pbVar3 = pbVar8;
        pbVar8 = pbVar8 + 1;
        *pbVar3 = (byte)((uint)*pbVar1 * (uint)(byte)(0x80 - cVar5) * 2 + *pbVar2 * uVar4 * 2 >> 8);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}


