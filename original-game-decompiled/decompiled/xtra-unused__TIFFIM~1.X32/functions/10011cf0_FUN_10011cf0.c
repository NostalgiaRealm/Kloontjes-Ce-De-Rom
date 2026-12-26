
/* ==== FUN_10011cf0 @ 10011cf0 ==== 
 * signature: undefined4 __cdecl FUN_10011cf0(undefined4 * param_1, byte * param_2, int param_3)
 * body: 10011cf0-10011d3c
 */

undefined4 __cdecl FUN_10011cf0(undefined4 *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  
  pbVar9 = param_2;
  for (iVar4 = param_3; 0 < iVar4; iVar4 = iVar4 + -1) {
    *pbVar9 = 0xff;
    pbVar9 = pbVar9 + 1;
  }
  pbVar9 = (byte *)param_1[0x66];
  iVar4 = param_1[0x67];
  uVar2 = param_1[0x62];
  do {
    if (param_3 < 1) {
      param_1[0x66] = pbVar9;
      param_1[0x67] = iVar4;
      return 1;
    }
    pbVar12 = pbVar9 + 1;
    iVar4 = iVar4 + -1;
    uVar6 = (uint)*pbVar9;
    if (uVar6 == 0) {
      if (iVar4 < (int)uVar2) {
LAB_10011e62:
        FUN_100062b0(*param_1,s_NeXTDecode__Not_enough_data_for_s_10030884);
        return 0;
      }
      FUN_10009850((undefined4 *)param_2,(undefined4 *)pbVar12,uVar2);
      pbVar9 = pbVar12 + uVar2;
      iVar4 = iVar4 - uVar2;
    }
    else if (uVar6 == 0x40) {
      pbVar5 = pbVar9 + 2;
      uVar6 = (uint)pbVar9[3] * 0x100 + (uint)pbVar9[4];
      if (iVar4 < (int)((uint)pbVar9[3] * 0x100 + 4 + (uint)pbVar9[4])) goto LAB_10011e62;
      pbVar1 = pbVar9 + 5;
      pbVar9 = pbVar12 + uVar6 + 4;
      iVar4 = iVar4 - (uVar6 + 4);
      FUN_10009850((undefined4 *)(param_2 + (uint)*pbVar12 * 0x100 + (uint)*pbVar5),
                   (undefined4 *)pbVar1,uVar6);
    }
    else {
      uVar10 = 0;
      uVar3 = param_1[9];
      pbVar5 = param_2;
      pbVar9 = pbVar12;
      while( true ) {
        uVar7 = uVar6 & 0x3f;
        uVar11 = uVar10;
        if (uVar7 != 0) {
          do {
            uVar7 = uVar7 - 1;
            uVar10 = uVar11 + 1;
            bVar8 = (byte)(uVar6 >> 6);
            switch(uVar11 & 3) {
            case 0:
              *pbVar5 = bVar8 << 6;
              break;
            case 1:
              *pbVar5 = *pbVar5 | bVar8 << 4;
              break;
            case 2:
              *pbVar5 = *pbVar5 | bVar8 << 2;
              break;
            case 3:
              *pbVar5 = *pbVar5 | bVar8;
              pbVar5 = pbVar5 + 1;
            }
            uVar11 = uVar10;
          } while (0 < (int)uVar7);
        }
        if (uVar3 <= uVar10) break;
        if (iVar4 == 0) goto LAB_10011e62;
        iVar4 = iVar4 + -1;
        uVar6 = (uint)*pbVar9;
        pbVar9 = pbVar9 + 1;
      }
    }
    param_3 = param_3 - uVar2;
    param_2 = param_2 + uVar2;
  } while( true );
}


