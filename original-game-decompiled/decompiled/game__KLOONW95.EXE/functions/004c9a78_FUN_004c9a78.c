
/* ==== FUN_004c9a78 @ 004c9a78 ==== 
 * signature: undefined __stdcall FUN_004c9a78(void)
 * body: 004c9a78-004c9c1c
 */

void FUN_004c9a78(void)

{
  undefined4 uVar1;
  ushort uVar2;
  short sVar3;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  if (DAT_00535488 == 8) {
    uVar2 = 0;
    if (DAT_00535380 != 0) {
      do {
        uVar2 = uVar2 + 1;
        *DAT_00535384 = (&DAT_00535388)[*DAT_00535490];
        DAT_00535490 = DAT_00535490 + 1;
        DAT_00535384 = DAT_00535384 + 1;
      } while (uVar2 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 0x18) {
    uVar2 = 0;
    if (DAT_00535380 != 0) {
      do {
        uVar2 = uVar2 + 1;
        local_c = CONCAT11(DAT_00535490[2],DAT_00535490[2]);
        local_a = CONCAT11(DAT_00535490[1],DAT_00535490[1]);
        local_8 = CONCAT11(*DAT_00535490,*DAT_00535490);
        uVar1 = FUN_0042a3a6(DAT_0053548c,&local_c);
        *DAT_00535384 = (char)uVar1;
        DAT_00535490 = DAT_00535490 + 3;
        DAT_00535384 = DAT_00535384 + 1;
      } while (uVar2 < DAT_00535380);
    }
  }
  else if (DAT_00535488 == 1) {
    uVar2 = 0;
    if (DAT_00535380 != 0) {
      do {
        sVar3 = 7;
        do {
          *DAT_00535384 = (&DAT_00535388)[*DAT_00535490 >> ((byte)sVar3 & 0x1f) & 1];
          DAT_00535384 = DAT_00535384 + 1;
          sVar3 = sVar3 + -1;
        } while (-1 < sVar3);
        uVar2 = uVar2 + 8;
        DAT_00535490 = DAT_00535490 + 1;
      } while (uVar2 < DAT_00535380);
    }
  }
  else if ((DAT_00535488 == 4) && (uVar2 = 0, DAT_00535380 != 0)) {
    do {
      sVar3 = 4;
      do {
        *DAT_00535384 = (&DAT_00535388)[*DAT_00535490 >> ((byte)sVar3 & 0x1f) & 0xf];
        DAT_00535384 = DAT_00535384 + 1;
        sVar3 = sVar3 + -4;
      } while (-1 < sVar3);
      uVar2 = uVar2 + 2;
      DAT_00535490 = DAT_00535490 + 1;
    } while (uVar2 < DAT_00535380);
  }
  return;
}


