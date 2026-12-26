
/* ==== FUN_1340_2410 @ 1340:2410 ==== 
 * signature: undefined __cdecl16far FUN_1340_2410(void)
 * body: 1340:2410-1340:26f3
 */

void __cdecl16far FUN_1340_2410(void)

{
  undefined2 uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  if (DAT_1628_2756 == 8) {
    uVar4 = 0;
    if (DAT_1628_2758 != 0) {
      do {
        uVar1 = DAT_1628_2748;
        pbVar2 = (byte *)((uint)*DAT_1628_274e * 4 + DAT_1628_2746);
        *DAT_1628_2752 = *pbVar2;
        ((byte *)DAT_1628_2752)[1] = pbVar2[1];
        ((byte *)DAT_1628_2752)[2] = pbVar2[2];
        DAT_1628_2752 =
             (byte *)CONCAT22(DAT_1628_2752._2_2_ +
                              (-(uint)((byte *)0xfffc < (byte *)DAT_1628_2752) & 0xd4),
                              (byte *)DAT_1628_2752 + 3);
        DAT_1628_274e =
             (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                              (-(uint)((byte *)0xfffe < (byte *)DAT_1628_274e) & 0xd4),
                              (byte *)DAT_1628_274e + 1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < DAT_1628_2758);
      return;
    }
  }
  else if (DAT_1628_2756 == 0x18) {
    uVar4 = 0;
    if (DAT_1628_2758 != 0) {
      do {
        *DAT_1628_2752 = *DAT_1628_274e;
        ((byte *)DAT_1628_2752)[1] = ((byte *)DAT_1628_274e)[1];
        ((byte *)DAT_1628_2752)[2] = ((byte *)DAT_1628_274e)[2];
        DAT_1628_2752 =
             (byte *)CONCAT22(DAT_1628_2752._2_2_ +
                              (-(uint)((byte *)0xfffc < (byte *)DAT_1628_2752) & 0xd4),
                              (byte *)DAT_1628_2752 + 3);
        DAT_1628_274e =
             (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                              (-(uint)((byte *)0xfffc < (byte *)DAT_1628_274e) & 0xd4),
                              (byte *)DAT_1628_274e + 3);
        uVar4 = uVar4 + 1;
      } while (uVar4 < DAT_1628_2758);
      return;
    }
  }
  else if (DAT_1628_2756 == 1) {
    local_8 = 0;
    if (DAT_1628_2758 != 0) {
      do {
        iVar3 = 7;
        do {
          uVar1 = DAT_1628_2748;
          pbVar2 = (byte *)((*DAT_1628_274e >> ((byte)iVar3 & 0x1f) & 1) * 4 + DAT_1628_2746);
          *DAT_1628_2752 = *pbVar2;
          ((byte *)DAT_1628_2752)[1] = pbVar2[1];
          ((byte *)DAT_1628_2752)[2] = pbVar2[2];
          DAT_1628_2752 =
               (byte *)CONCAT22(DAT_1628_2752._2_2_ +
                                (-(uint)((byte *)0xfffc < (byte *)DAT_1628_2752) & 0xd4),
                                (byte *)DAT_1628_2752 + 3);
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        DAT_1628_274e =
             (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                              (-(uint)((byte *)0xfffe < (byte *)DAT_1628_274e) & 0xd4),
                              (byte *)DAT_1628_274e + 1);
        local_8 = local_8 + 8;
      } while (local_8 < DAT_1628_2758);
      return;
    }
  }
  else if ((DAT_1628_2756 == 4) && (local_8 = 0, DAT_1628_2758 != 0)) {
    do {
      iVar3 = 4;
      do {
        uVar1 = DAT_1628_2748;
        pbVar2 = (byte *)((*DAT_1628_274e >> ((byte)iVar3 & 0x1f) & 0xf) * 4 + DAT_1628_2746);
        *DAT_1628_2752 = *pbVar2;
        ((byte *)DAT_1628_2752)[1] = pbVar2[1];
        ((byte *)DAT_1628_2752)[2] = pbVar2[2];
        DAT_1628_2752 =
             (byte *)CONCAT22(DAT_1628_2752._2_2_ +
                              (-(uint)((byte *)0xfffc < (byte *)DAT_1628_2752) & 0xd4),
                              (byte *)DAT_1628_2752 + 3);
        iVar3 = iVar3 + -4;
      } while (-1 < iVar3);
      DAT_1628_274e =
           (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                            (-(uint)((byte *)0xfffe < (byte *)DAT_1628_274e) & 0xd4),
                            (byte *)DAT_1628_274e + 1);
      local_8 = local_8 + 2;
    } while (local_8 < DAT_1628_2758);
  }
  return;
}


