
/* ==== FUN_1340_1bea @ 1340:1bea ==== 
 * signature: undefined __cdecl16far FUN_1340_1bea(void)
 * body: 1340:1bea-1340:1c40;1340:1c42-1340:1d54;1340:1d56-1340:1db6
 */

void __cdecl16far FUN_1340_1bea(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  uint local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  if (DAT_1628_2756 == 8) {
    uVar2 = 0;
    if (DAT_1628_2758 != 0) {
      do {
        *DAT_1628_2752 = *(undefined1 *)(*DAT_1628_274e + 0xd840);
        DAT_1628_274e =
             (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                              (-(uint)((byte *)0xfffe < (byte *)DAT_1628_274e) & 0xd4),
                              (byte *)DAT_1628_274e + 1);
        DAT_1628_2752 =
             (undefined1 *)
             CONCAT22(DAT_1628_2752._2_2_ +
                      (-(uint)((undefined1 *)0xfffe < (undefined1 *)DAT_1628_2752) & 0xd4),
                      (undefined1 *)DAT_1628_2752 + 1);
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_1628_2758);
      return;
    }
  }
  else if (DAT_1628_2756 == 0x18) {
    uVar2 = 0;
    if (DAT_1628_2758 != 0) {
      do {
        local_a = CONCAT11(((byte *)DAT_1628_274e)[2],((byte *)DAT_1628_274e)[2]);
        local_8 = CONCAT11(((byte *)DAT_1628_274e)[1],((byte *)DAT_1628_274e)[1]);
        local_6 = CONCAT11(*DAT_1628_274e,*DAT_1628_274e);
        uVar1 = FUN_1048_0000((uint *)CONCAT22(unaff_SS,&local_a),DAT_1628_274a);
        *DAT_1628_2752 = (char)uVar1;
        DAT_1628_2752 =
             (undefined1 *)
             CONCAT22(DAT_1628_2752._2_2_ +
                      (-(uint)((undefined1 *)0xfffe < (undefined1 *)DAT_1628_2752) & 0xd4),
                      (undefined1 *)DAT_1628_2752 + 1);
        DAT_1628_274e =
             (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                              (-(uint)((byte *)0xfffc < (byte *)DAT_1628_274e) & 0xd4),
                              (byte *)DAT_1628_274e + 3);
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_1628_2758);
      return;
    }
  }
  else if (DAT_1628_2756 == 1) {
    uVar2 = 0;
    if (DAT_1628_2758 != 0) {
      do {
        iVar3 = 7;
        do {
          *DAT_1628_2752 = *(undefined1 *)((*DAT_1628_274e >> ((byte)iVar3 & 0x1f) & 1) + 0xd840);
          DAT_1628_2752 =
               (undefined1 *)
               CONCAT22(DAT_1628_2752._2_2_ +
                        (-(uint)((undefined1 *)0xfffe < (undefined1 *)DAT_1628_2752) & 0xd4),
                        (undefined1 *)DAT_1628_2752 + 1);
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        DAT_1628_274e =
             (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                              (-(uint)((byte *)0xfffe < (byte *)DAT_1628_274e) & 0xd4),
                              (byte *)DAT_1628_274e + 1);
        uVar2 = uVar2 + 8;
      } while (uVar2 < DAT_1628_2758);
      return;
    }
  }
  else if ((DAT_1628_2756 == 4) && (uVar2 = 0, DAT_1628_2758 != 0)) {
    do {
      iVar3 = 4;
      do {
        *DAT_1628_2752 = *(undefined1 *)((*DAT_1628_274e >> ((byte)iVar3 & 0x1f) & 0xf) + 0xd840);
        DAT_1628_2752 =
             (undefined1 *)
             CONCAT22(DAT_1628_2752._2_2_ +
                      (-(uint)((undefined1 *)0xfffe < (undefined1 *)DAT_1628_2752) & 0xd4),
                      (undefined1 *)DAT_1628_2752 + 1);
        iVar3 = iVar3 + -4;
      } while (-1 < iVar3);
      DAT_1628_274e =
           (byte *)CONCAT22(DAT_1628_274e._2_2_ +
                            (-(uint)((byte *)0xfffe < (byte *)DAT_1628_274e) & 0xd4),
                            (byte *)DAT_1628_274e + 1);
      uVar2 = uVar2 + 2;
    } while (uVar2 < DAT_1628_2758);
  }
  return;
}


