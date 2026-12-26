
/* ==== FUN_1340_26f4 @ 1340:26f4 ==== 
 * signature: undefined __cdecl16far FUN_1340_26f4(void)
 * body: 1340:26f4-1340:295c;1340:295e-1340:2a4f
 */

void __cdecl16far FUN_1340_26f4(void)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  ulong uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  int local_a;
  uint local_8;
  
  if (DAT_1628_2756 == 8) {
    for (local_8 = 0; uVar5 = DAT_1628_2748, local_8 < DAT_1628_2758; local_8 = local_8 + 1) {
      pbVar6 = (byte *)((uint)*DAT_1628_274e * 4 + DAT_1628_2746);
      *DAT_1628_2752 = *pbVar6;
      ((byte *)DAT_1628_2752)[1] = pbVar6[1];
      ((byte *)DAT_1628_2752)[2] = pbVar6[2];
      ((byte *)DAT_1628_2752)[3] = 0;
      DAT_1628_2752 =
           (byte *)CONCAT22(DAT_1628_2752._2_2_ +
                            (-(uint)((byte *)0xfffb < (byte *)DAT_1628_2752) & 0xd4),
                            (byte *)DAT_1628_2752 + 4);
      DAT_1628_274e =
           (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                            (-(uint)((byte *)0xfffe < (byte *)DAT_1628_274e) & 0xd4),
                            (byte *)DAT_1628_274e + 1);
    }
  }
  else if (DAT_1628_2756 == 0x18) {
    for (local_8 = 0; local_8 < DAT_1628_2758; local_8 = local_8 + 1) {
      *DAT_1628_2752 = *DAT_1628_274e;
      ((byte *)DAT_1628_2752)[1] = ((byte *)DAT_1628_274e)[1];
      ((byte *)DAT_1628_2752)[2] = ((byte *)DAT_1628_274e)[2];
      ((byte *)DAT_1628_2752)[3] = 0;
      DAT_1628_2752 =
           (byte *)CONCAT22(DAT_1628_2752._2_2_ +
                            (-(uint)((byte *)0xfffb < (byte *)DAT_1628_2752) & 0xd4),
                            (byte *)DAT_1628_2752 + 4);
      DAT_1628_274e =
           (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                            (-(uint)((byte *)0xfffc < (byte *)DAT_1628_274e) & 0xd4),
                            (byte *)DAT_1628_274e + 3);
    }
  }
  else if (DAT_1628_2756 == 1) {
    for (local_8 = 0; local_8 < DAT_1628_2758; local_8 = local_8 + 8) {
      local_a = 7;
      do {
        uVar5 = DAT_1628_2748;
        pbVar6 = (byte *)((*DAT_1628_274e >> ((byte)local_a & 0x1f) & 1) * 4 + DAT_1628_2746);
        *DAT_1628_2752 = *pbVar6;
        ((byte *)DAT_1628_2752)[1] = pbVar6[1];
        ((byte *)DAT_1628_2752)[2] = pbVar6[2];
        ((byte *)DAT_1628_2752)[3] = 0;
        DAT_1628_2752 =
             (byte *)CONCAT22(DAT_1628_2752._2_2_ +
                              (-(uint)((byte *)0xfffb < (byte *)DAT_1628_2752) & 0xd4),
                              (byte *)DAT_1628_2752 + 4);
        local_a = local_a + -1;
      } while (-1 < local_a);
      DAT_1628_274e =
           (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                            (-(uint)((byte *)0xfffe < (byte *)DAT_1628_274e) & 0xd4),
                            (byte *)DAT_1628_274e + 1);
    }
  }
  else if (DAT_1628_2756 == 4) {
    for (local_8 = 0; local_8 < DAT_1628_2758; local_8 = local_8 + 2) {
      local_a = 4;
      do {
        uVar5 = DAT_1628_2748;
        pbVar6 = (byte *)((*DAT_1628_274e >> ((byte)local_a & 0x1f) & 0xf) * 4 + DAT_1628_2746);
        *DAT_1628_2752 = *pbVar6;
        ((byte *)DAT_1628_2752)[1] = pbVar6[1];
        ((byte *)DAT_1628_2752)[2] = pbVar6[2];
        ((byte *)DAT_1628_2752)[3] = 0;
        DAT_1628_2752 =
             (byte *)CONCAT22(DAT_1628_2752._2_2_ +
                              (-(uint)((byte *)0xfffb < (byte *)DAT_1628_2752) & 0xd4),
                              (byte *)DAT_1628_2752 + 4);
        local_a = local_a + -4;
      } while (-1 < local_a);
      DAT_1628_274e =
           (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                            (-(uint)((byte *)0xfffe < (byte *)DAT_1628_274e) & 0xd4),
                            (byte *)DAT_1628_274e + 1);
    }
  }
  else if ((DAT_1628_2756 == 0x20) && (DAT_1628_2758 != 0)) {
    uVar3 = (ulong)DAT_1628_2752 >> 0x10;
    pbVar8 = (byte *)DAT_1628_2752;
    uVar4 = (ulong)DAT_1628_274e >> 0x10;
    pbVar6 = (byte *)DAT_1628_274e;
    for (uVar7 = DAT_1628_2758; uVar7 != 0; uVar7 = uVar7 - 1) {
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 4;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 4;
      *(undefined4 *)pbVar2 = *(undefined4 *)pbVar1;
    }
  }
  return;
}


