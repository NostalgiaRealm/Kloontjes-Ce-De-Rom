
/* ==== FUN_15a8_919e @ 15a8:919e ==== 
 * signature: undefined __stdcall16far FUN_15a8_919e(byte param_1, undefined4 param_2, byte * param_3, undefined1 * param_4)
 * body: 15a8:919e-15a8:9282
 */

void __stdcall16far FUN_15a8_919e(byte param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  char cVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  
  if (DAT_1628_2c22 != 0) {
    uVar3 = (ulong)param_3 >> 0x10;
    uVar13 = (undefined2)((ulong)param_2 >> 0x10);
    puVar11 = (undefined1 *)param_4;
    uVar12 = (undefined2)((ulong)param_4 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1628_2c22 + 0xeU >> 3)) {
      bVar6 = param_1 & 7;
      cVar8 = bVar6 + 1;
      iVar4 = (uint)(byte)(*param_3 >> bVar6 | *param_3 << 8 - bVar6) << 8;
      iVar7 = DAT_1628_2c22;
      if (DAT_1628_2c22 != 0) {
        while( true ) {
          uVar5 = (uint)((ulong)param_3 >> 0x10);
          bVar6 = (byte)((uint)iVar4 >> 8);
          puVar9 = (undefined1 *)((bVar6 & 1) * 8 + (int)param_2 + 3);
          *puVar11 = *puVar9;
          puVar1 = puVar11 + 2;
          puVar11[1] = puVar9[2];
          uVar2 = puVar9[4];
          puVar11 = puVar11 + 3;
          *puVar1 = uVar2;
          iVar7 = iVar7 + -1;
          if (iVar7 == 0) break;
          iVar4 = CONCAT11(bVar6 << 1 | iVar4 < 0,uVar2);
          cVar8 = cVar8 + -1;
          if (cVar8 == '\0') {
            pbVar10 = (byte *)param_3 + 1;
            uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
            uVar5 = uVar5 * 8 | uVar5 >> 0xd;
            param_3 = (byte *)CONCAT22(uVar5,pbVar10);
            bVar6 = *pbVar10;
            cVar8 = '\b';
            iVar4 = (uint)(byte)(bVar6 << 1 | (int)((uint)bVar6 << 8) < 0) << 8;
          }
        }
      }
    }
    else {
      bVar6 = param_1 & 7;
      cVar8 = bVar6 + 1;
      bVar6 = *param_3 >> bVar6 | *param_3 << 8 - bVar6;
      iVar7 = DAT_1628_2c22;
      while( true ) {
        puVar9 = (undefined1 *)((bVar6 & 1) * 8 + (int)param_2 + 3);
        *puVar11 = *puVar9;
        puVar1 = puVar11 + 2;
        puVar11[1] = puVar9[2];
        puVar11 = puVar11 + 3;
        *puVar1 = puVar9[4];
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) break;
        bVar6 = bVar6 << 1 | (char)bVar6 < '\0';
        cVar8 = cVar8 + -1;
        if (cVar8 == '\0') {
          param_3._0_2_ = (byte *)param_3 + 1;
          cVar8 = '\b';
          bVar6 = *(byte *)param_3 << 1 | (int)((uint)*(byte *)param_3 << 8) < 0;
        }
      }
    }
  }
  return;
}


