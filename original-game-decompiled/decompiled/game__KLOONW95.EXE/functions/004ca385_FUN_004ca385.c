
/* ==== FUN_004ca385 @ 004ca385 ==== 
 * signature: undefined __stdcall FUN_004ca385(void)
 * body: 004ca385-004ca5a9
 */

void FUN_004ca385(void)

{
  short sVar1;
  byte *pbVar2;
  ushort uVar3;
  
  if (DAT_00535488 == 8) {
    uVar3 = 0;
    if (DAT_00535380 != 0) {
      do {
        uVar3 = uVar3 + 1;
        pbVar2 = (byte *)((uint)*DAT_00535490 * 4 + DAT_00535494);
        *DAT_00535384 = *pbVar2;
        DAT_00535384[1] = pbVar2[1];
        DAT_00535384[2] = pbVar2[2];
        DAT_00535384[3] = 0;
        DAT_00535384 = DAT_00535384 + 4;
        DAT_00535490 = DAT_00535490 + 1;
      } while (uVar3 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 0x18) {
    uVar3 = 0;
    if (DAT_00535380 != 0) {
      do {
        uVar3 = uVar3 + 1;
        *DAT_00535384 = *DAT_00535490;
        DAT_00535384[1] = DAT_00535490[1];
        DAT_00535384[2] = DAT_00535490[2];
        DAT_00535384[3] = 0;
        DAT_00535384 = DAT_00535384 + 4;
        DAT_00535490 = DAT_00535490 + 3;
      } while (uVar3 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 1) {
    uVar3 = 0;
    if (DAT_00535380 != 0) {
      do {
        sVar1 = 7;
        do {
          pbVar2 = (byte *)((uint)(*DAT_00535490 >> ((byte)sVar1 & 0x1f) & 1) * 4 + DAT_00535494);
          *DAT_00535384 = *pbVar2;
          DAT_00535384[1] = pbVar2[1];
          DAT_00535384[2] = pbVar2[2];
          DAT_00535384[3] = 0;
          DAT_00535384 = DAT_00535384 + 4;
          sVar1 = sVar1 + -1;
        } while (-1 < sVar1);
        uVar3 = uVar3 + 8;
        DAT_00535490 = DAT_00535490 + 1;
      } while (uVar3 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 4) {
    uVar3 = 0;
    if (DAT_00535380 != 0) {
      do {
        sVar1 = 4;
        do {
          pbVar2 = (byte *)((uint)(*DAT_00535490 >> ((byte)sVar1 & 0x1f) & 0xf) * 4 + DAT_00535494);
          *DAT_00535384 = *pbVar2;
          DAT_00535384[1] = pbVar2[1];
          DAT_00535384[2] = pbVar2[2];
          DAT_00535384[3] = 0;
          DAT_00535384 = DAT_00535384 + 4;
          sVar1 = sVar1 + -4;
        } while (-1 < sVar1);
        uVar3 = uVar3 + 2;
        DAT_00535490 = DAT_00535490 + 1;
      } while (uVar3 < DAT_00535380);
    }
  }
  else if ((DAT_00535488 == 0x20) && (uVar3 = 0, DAT_00535380 != 0)) {
    do {
      uVar3 = uVar3 + 1;
      *(undefined4 *)DAT_00535384 = *(undefined4 *)DAT_00535490;
      DAT_00535490 = DAT_00535490 + 4;
      DAT_00535384 = DAT_00535384 + 4;
    } while (uVar3 < DAT_00535380);
  }
  return;
}


