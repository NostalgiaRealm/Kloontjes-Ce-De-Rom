
/* ==== FUN_1128_0662 @ 1128:0662 ==== 
 * signature: undefined2 __stdcall16far FUN_1128_0662(int param_1, undefined4 param_2)
 * body: 1128:0662-1128:06fe;1128:0700-1128:0707
 */

undefined2 __stdcall16far FUN_1128_0662(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  bool bVar8;
  bool bVar9;
  
  if (((DAT_1628_0f60 == 0) || (*(int *)((int)param_2 + 0x20) < 2)) ||
     (((0xf < param_1 || (((uint *)&UINT_1628_1576)[param_1] == 0)) &&
      (((param_1 < 0x10 || (DAT_1628_11cc == 0)) || ((DAT_1628_11ca != 0 && (param_1 != 0x24))))))))
  {
    return 0;
  }
  uVar7 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar4 = 6;
  pbVar6 = (byte *)&DAT_1628_0c42;
  pbVar5 = (byte *)((int)DAT_1628_0f7e + 0xd6);
  bVar8 = false;
  iVar3 = 0;
  bVar9 = true;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pbVar2 = pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar8 = *pbVar1 < *pbVar2;
    bVar9 = *pbVar1 == *pbVar2;
  } while (bVar9);
  if (!bVar9) {
    iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar3 == 0) {
    iVar4 = 6;
    pbVar6 = (byte *)&DAT_1628_0c48;
    pbVar5 = (byte *)((int)DAT_1628_0f7e + 0xdc);
    bVar8 = false;
    iVar3 = 0;
    bVar9 = true;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pbVar2 = pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar8 = *pbVar1 < *pbVar2;
      bVar9 = *pbVar1 == *pbVar2;
    } while (bVar9);
    if (!bVar9) {
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 1;
}


