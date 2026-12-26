
/* ==== FUN_1110_0c3c @ 1110:0c3c ==== 
 * signature: uint __stdcall16far FUN_1110_0c3c(undefined4 * param_1)
 * body: 1110:0c3c-1110:0ec2;1110:0ec4-1110:0ecd
 */

uint __stdcall16far FUN_1110_0c3c(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  int *piVar6;
  long *plVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  undefined2 unaff_SS;
  undefined4 in_stack_00000018;
  int iStack001c;
  undefined2 uStack001e;
  undefined2 uVar14;
  int *piVar15;
  undefined4 uVar16;
  int local_38 [13];
  long local_1e;
  undefined4 local_16;
  long local_12;
  undefined4 local_e;
  char *local_a;
  undefined2 local_8;
  uint local_6;
  undefined2 local_4;
  
  iVar11 = iStack001c;
  *param_1 = in_stack_00000018;
  *(undefined2 *)((undefined4 *)param_1 + 1) = 0xffff;
  puVar3 = FUN_1010_0024(&local_12,0);
  local_16 = *puVar3;
  *(undefined4 *)((int)(undefined4 *)param_1 + 6) = local_16;
  ((undefined4 *)param_1)[4] = 0;
  ((undefined4 *)param_1)[5] = 0;
  local_e = (long *)CONCAT22(uStack001e,(int *)(iVar11 + 0x1f30));
  pcVar13 = (char *)(iVar11 + 0x1b60);
  local_8 = uStack001e;
  local_4 = 0x7d;
  uVar12 = 0x7d;
  local_a = pcVar13;
  do {
    bVar9 = (byte)uVar12;
    if ((int)uVar12 < 0x80) {
      uVar5 = 1;
      uVar10 = 0;
      bVar8 = bVar9 & 0x1f;
      if ((uVar12 & 0x1f) != 0) {
        do {
          bVar2 = CARRY2(uVar5,uVar5);
          uVar5 = uVar5 * 2;
          uVar10 = uVar10 * 2 + (uint)bVar2;
          bVar8 = bVar8 - 1;
        } while (bVar8 != 0);
      }
      iVar11 = (int)(uVar12 & 0xffe7) >> 3;
      local_6 = (uint)((uVar10 & *(uint *)(&stack0x000a + iVar11)) != 0 ||
                      (uVar5 & *(uint *)(&stack0x0008 + iVar11)) != 0);
    }
    else {
      local_6 = 0;
    }
    if (((local_6 != 0) && (*pcVar13 != '\0')) &&
       (uVar4 = FUN_1028_0bc4((int *)local_e,(int)in_stack_00000018,
                              (int)((ulong)in_stack_00000018 >> 0x10)), (char)uVar4 != '\0')) {
      cVar1 = FUN_14a8_0082(pcVar13,local_8);
      if (cVar1 == '\x01') {
        uVar16 = *(undefined4 *)(pcVar13 + 4);
        bVar8 = pcVar13[1];
        uVar5 = bVar8 & 0x3f;
        uVar4 = (undefined2)in_stack_00000018;
        uVar14 = (undefined2)((ulong)in_stack_00000018 >> 0x10);
        piVar15 = (int *)local_e;
        bVar2 = FUN_1050_1830(7,CONCAT13((char)bVar8 >> 7,
                                         CONCAT12((char)bVar8 >> 7,(int)(char)bVar8)));
        bVar2 = FUN_1610_3bf6(bVar2,CONCAT22(uVar14,uVar4),uVar5,piVar15,uVar16);
        if (bVar2) goto LAB_1110_0dbc;
      }
      if ((int)uVar12 < 0x80) {
        uVar5 = 1;
        uVar10 = 0;
        bVar8 = bVar9 & 0x1f;
        if ((uVar12 & 0x1f) != 0) {
          do {
            bVar2 = CARRY2(uVar5,uVar5);
            uVar5 = uVar5 * 2;
            uVar10 = uVar10 * 2 + (uint)bVar2;
            bVar8 = bVar8 - 1;
          } while (bVar8 != 0);
        }
        iVar11 = ((int)(uVar12 & 0xffe7) >> 3) + iStack001c;
        local_6 = (uint)((uVar10 & *(uint *)(iVar11 + 0x548c)) != 0 ||
                        (uVar5 & *(uint *)(iVar11 + 0x548a)) != 0);
      }
      else {
        local_6 = 0;
      }
      if (local_6 == 0) {
LAB_1110_0dce:
        if (*pcVar13 == '\x10') {
          uVar4 = (undefined2)((ulong)_iStack001c >> 0x10);
          iVar11 = (int)_iStack001c;
          if (*(char *)(iVar11 + 0x5f2b) == '\0') {
            piVar6 = (int *)*(undefined2 *)(iVar11 + 8);
            iVar11 = *(int *)(iVar11 + 10);
          }
          else {
            piVar6 = (int *)*(undefined2 *)(iVar11 + 0xc);
            iVar11 = *(int *)(iVar11 + 0xe);
          }
          local_e = (long *)CONCAT22(iVar11,piVar6);
          local_12 = FUN_1610_eff7((uint)*(undefined4 *)(pcVar13 + 8),
                                   (int)((ulong)*(undefined4 *)(pcVar13 + 8) >> 0x10),piVar6,iVar11)
          ;
          uVar5 = (uint)((ulong)local_12 >> 0x10);
          if ((int)uVar12 < 0x80) {
            uVar5 = 1;
            uVar10 = 0;
            bVar9 = bVar9 & 0x1f;
            if ((uVar12 & 0x1f) != 0) {
              do {
                bVar2 = CARRY2(uVar5,uVar5);
                uVar5 = uVar5 * 2;
                uVar10 = uVar10 * 2 + (uint)bVar2;
                bVar9 = bVar9 - 1;
              } while (bVar9 != 0);
            }
            iVar11 = ((int)(uVar12 & 0xffe7) >> 3) + iStack001c;
            uVar5 = uVar10 & *(uint *)(iVar11 + 0x5120) | uVar5 & *(uint *)(iVar11 + 0x511e);
            local_6 = (uint)(uVar5 != 0);
          }
          else {
            local_6 = 0;
          }
          if ((local_6 != 0) && (local_12 == 0)) {
            plVar7 = (long *)FUN_1010_0052(*(undefined4 *)(pcVar13 + 4));
            local_e = (long *)CONCAT22(uVar5,plVar7);
            if ((uVar5 != 0 || plVar7 != (long *)0x0) &&
               ((*local_e == 0 || (*(long *)((int)*(undefined4 *)*local_e + 4) == 0)))) {
              FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_38),_iStack001c,param_1,0x11,uVar12);
            }
          }
          *(undefined4 *)((int)(undefined4 *)param_1 + 6) = *(undefined4 *)(pcVar13 + 4);
        }
        *(uint *)((undefined4 *)param_1 + 1) = uVar12;
        return uVar12;
      }
      local_1e = 0;
      FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_38),_iStack001c,
                    (undefined4 *)CONCAT22(unaff_SS,&stack0x0018),0x16,uVar12);
      if (local_1e != 0) goto LAB_1110_0dce;
    }
LAB_1110_0dbc:
    local_e = (long *)CONCAT22(local_e._2_2_,(int *)local_e + -4);
    pcVar13 = pcVar13 + -0x18;
    uVar12 = uVar12 - 1;
    if ((int)uVar12 < 6) {
      return 0;
    }
  } while( true );
}


