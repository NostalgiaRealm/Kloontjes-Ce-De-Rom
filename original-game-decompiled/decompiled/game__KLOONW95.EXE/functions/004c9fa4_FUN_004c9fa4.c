
/* ==== FUN_004c9fa4 @ 004c9fa4 ==== 
 * signature: undefined __stdcall FUN_004c9fa4(void)
 * body: 004c9fa4-004ca1cb
 */

void FUN_004c9fa4(void)

{
  ushort uVar1;
  short sVar2;
  byte *pbVar3;
  ushort *puVar4;
  
  if (DAT_00535488 == 8) {
    uVar1 = 0;
    puVar4 = DAT_00535384;
    if (DAT_00535380 != 0) {
      do {
        uVar1 = uVar1 + 1;
        pbVar3 = (byte *)((uint)*DAT_00535490 * 4 + DAT_00535494);
        *puVar4 = ((pbVar3[2] & 0xf8) << 5 | pbVar3[1] & 0xf8) << 2 | (ushort)(*pbVar3 >> 3);
        DAT_00535490 = DAT_00535490 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar1 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 0x18) {
    uVar1 = 0;
    puVar4 = DAT_00535384;
    if (DAT_00535380 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *puVar4 = ((DAT_00535490[2] & 0xf8) << 5 | DAT_00535490[1] & 0xf8) << 2 |
                  (ushort)(*DAT_00535490 >> 3);
        DAT_00535490 = DAT_00535490 + 3;
        puVar4 = puVar4 + 1;
      } while (uVar1 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 1) {
    uVar1 = 0;
    puVar4 = DAT_00535384;
    if (DAT_00535380 != 0) {
      do {
        sVar2 = 7;
        do {
          pbVar3 = (byte *)((*DAT_00535490 >> ((byte)sVar2 & 0x1f) & 1) * 4 + DAT_00535494);
          *puVar4 = ((pbVar3[2] & 0xf8) << 5 | pbVar3[1] & 0xf8) << 2 | (ushort)(*pbVar3 >> 3);
          puVar4 = puVar4 + 1;
          sVar2 = sVar2 + -1;
        } while (-1 < sVar2);
        uVar1 = uVar1 + 8;
        DAT_00535490 = DAT_00535490 + 1;
      } while (uVar1 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 4) {
    uVar1 = 0;
    puVar4 = DAT_00535384;
    if (DAT_00535380 != 0) {
      do {
        sVar2 = 4;
        do {
          pbVar3 = (byte *)((*DAT_00535490 >> ((byte)sVar2 & 0x1f) & 0xf) * 4 + DAT_00535494);
          *puVar4 = ((pbVar3[2] & 0xf8) << 5 | pbVar3[1] & 0xf8) << 2 | (ushort)(*pbVar3 >> 3);
          puVar4 = puVar4 + 1;
          sVar2 = sVar2 + -4;
        } while (-1 < sVar2);
        uVar1 = uVar1 + 2;
        DAT_00535490 = DAT_00535490 + 1;
      } while (uVar1 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 0x10) {
    FID_conflict__memcpy(DAT_00535384,DAT_00535490,(uint)DAT_00535380 * 2);
  }
  return;
}


