
/* ==== FUN_004c9c1d @ 004c9c1d ==== 
 * signature: undefined __stdcall FUN_004c9c1d(void)
 * body: 004c9c1d-004c9e61
 */

void FUN_004c9c1d(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  if (DAT_00535488 == 4) {
    uVar5 = 0;
    if (DAT_00535380 != 0) {
      do {
        uVar5 = uVar5 + 2;
        *DAT_00535384 =
             (&DAT_00535388)[*DAT_00535490 >> 4] << 4 | (&DAT_00535388)[*DAT_00535490 & 0xf] & 0xf;
        DAT_00535490 = DAT_00535490 + 1;
        DAT_00535384 = DAT_00535384 + 1;
      } while (uVar5 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 0x18) {
    uVar5 = 0;
    if (DAT_00535380 != 0) {
      do {
        uVar5 = uVar5 + 2;
        local_c = CONCAT11(DAT_00535490[2],DAT_00535490[2]);
        local_a = CONCAT11(DAT_00535490[1],DAT_00535490[1]);
        local_8 = CONCAT11(*DAT_00535490,*DAT_00535490);
        uVar3 = FUN_0042a3a6(DAT_0053548c,&local_c);
        *DAT_00535384 = (char)uVar3 << 4;
        pbVar2 = DAT_00535490;
        DAT_00535490 = DAT_00535490 + 3;
        bVar1 = pbVar2[5];
        local_c = CONCAT11(bVar1,bVar1);
        bVar1 = pbVar2[4];
        local_a = CONCAT11(bVar1,bVar1);
        local_8 = CONCAT11(*DAT_00535490,*DAT_00535490);
        uVar3 = FUN_0042a3a6(DAT_0053548c,&local_c);
        *DAT_00535384 = *DAT_00535384 | (byte)uVar3 & 0xf;
        DAT_00535490 = DAT_00535490 + 3;
        DAT_00535384 = DAT_00535384 + 1;
      } while (uVar5 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 1) {
    uVar5 = 0;
    if (DAT_00535380 != 0) {
      do {
        sVar4 = 7;
        do {
          *DAT_00535384 =
               (&DAT_00535388)[*DAT_00535490 >> ((char)sVar4 - 1U & 0x1f) & 1] << 4 |
               (&DAT_00535388)[*DAT_00535490 >> ((char)sVar4 - 1U & 0x1f) & 1] & 0xf;
          DAT_00535384 = DAT_00535384 + 1;
          sVar4 = sVar4 + -2;
        } while (-1 < sVar4);
        uVar5 = uVar5 + 8;
        DAT_00535490 = DAT_00535490 + 1;
      } while (uVar5 < DAT_00535380);
    }
  }
  else if ((DAT_00535488 == 8) && (uVar5 = 0, DAT_00535380 != 0)) {
    do {
      uVar5 = uVar5 + 2;
      *DAT_00535384 = (&DAT_00535388)[*DAT_00535490] << 4;
      DAT_00535490 = DAT_00535490 + 1;
      *DAT_00535384 = *DAT_00535384 | (&DAT_00535388)[*DAT_00535490] & 0xf;
      DAT_00535490 = DAT_00535490 + 1;
      DAT_00535384 = DAT_00535384 + 1;
    } while (uVar5 < DAT_00535380);
  }
  return;
}


