
/* ==== FUN_15f0_0000 @ 15f0:0000 ==== 
 * signature: uint __stdcall16far FUN_15f0_0000(long param_1, undefined4 * param_2, long param_3, undefined4 * param_4)
 * body: 15f0:0000-15f0:0094;15f0:0096-15f0:0122;15f0:0124-15f0:0144;15f0:0146-15f0:017e;15f0:0180-15f0:01a4;15f0:01a6-15f0:01f4;15f0:01f6-15f0:0290;15f0:0292-15f0:02aa;15f0:02ac-15f0:0398;15f0:039a-15f0:03a4;15f0:03a6-15f0:0410;15f0:0412-15f0:0482;15f0:0484-15f0:04a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint __stdcall16far FUN_15f0_0000(long param_1,undefined4 *param_2,long param_3,undefined4 *param_4)

{
  long *plVar1;
  undefined4 uVar2;
  char *pcVar3;
  code *pcVar4;
  undefined8 uVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined2 uVar12;
  uint *unaff_SS;
  uint *puVar13;
  longdouble lVar14;
  longdouble lVar15;
  undefined4 uVar16;
  byte local_21e;
  char local_21d [261];
  byte local_118;
  char local_117 [261];
  undefined8 local_12;
  undefined8 local_a;
  
                    /* Segment:    191
                       Offset:     001f2300
                       Length:     ffb2
                       Min Alloc:  ffb2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  lVar14 = (longdouble)0;
  local_12 = (double)lVar14;
  pcVar4 = (code *)swi(0x3d);
  (*pcVar4)();
  if (param_3._2_2_ == 0) {
    cVar7 = (char)param_1;
    if ((uint)param_3 == 9) {
      uVar16 = **(undefined4 **)param_4;
      uVar2 = (*(undefined4 **)param_4)[1];
      local_a = (double)CONCAT44(uVar2,uVar16);
      if (param_1._2_2_ == 0) {
        if ((uint)param_1 == 9) {
LAB_15f0_0357:
          lVar15 = (longdouble)*(double *)*param_2;
code_r0x15f00362:
          if ((longdouble)local_a - lVar15 < lVar14) {
            return 0xffff;
          }
          return (uint)(lVar14 < (longdouble)(double)((longdouble)local_a - lVar15));
        }
        if ((uint)param_1 < 10) {
          if (cVar7 == '\x01') {
            FUN_14f0_045c((char *)CONCAT22(unaff_SS,&local_118),uVar16,uVar2);
            goto LAB_15f0_01ce;
          }
          if (cVar7 == '\x04') {
            lVar15 = (longdouble)(long)param_2;
            goto code_r0x15f00362;
          }
          if (cVar7 == '\b') {
            FUN_14f0_045c((char *)CONCAT22(unaff_SS,&local_118),uVar16,uVar2);
            goto LAB_15f0_02cc;
          }
        }
      }
    }
    else if ((uint)param_3 < 10) {
      cVar6 = (char)param_3;
      if (cVar6 == '\x01') {
        if (param_1._2_2_ == 0) {
          if ((uint)param_1 == 9) {
            FUN_1080_0e36((char *)&local_118,unaff_SS,(undefined2 *)(undefined4 *)param_4,
                          param_4._2_2_);
LAB_15f0_0167:
            FUN_14f0_045c((char *)CONCAT22(unaff_SS,&local_21e),DAT_1628_1d90,DAT_1628_1d94);
LAB_15f0_02e4:
            if (local_118 == 0xff) {
              pcVar11 = local_117;
              uVar8 = 0xffff;
              do {
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                pcVar3 = pcVar11;
                pcVar11 = pcVar11 + 1;
              } while (*pcVar3 != '\0');
              local_a = (double)CONCAT26(~uVar8 - 1,(undefined6)local_a);
            }
            else {
              local_a = (double)(qword)CONCAT16(local_118,(undefined6)local_a);
            }
            if (local_21e == 0xff) {
              pcVar11 = local_21d;
              uVar8 = 0xffff;
              do {
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                pcVar3 = pcVar11;
                pcVar11 = pcVar11 + 1;
              } while (*pcVar3 != '\0');
              uVar8 = ~uVar8 - 1;
            }
            else {
              uVar8 = (uint)local_21e;
            }
            uVar8 = FUN_10a8_1a76(uVar8,(int)uVar8 >> 0xf,local_a._6_2_,local_a._6_2_ >> 0xf,
                                  (char *)CONCAT22(unaff_SS,local_21d),
                                  (char *)CONCAT22(unaff_SS,local_117));
            return uVar8;
          }
          if ((uint)param_1 < 10) {
            if (cVar7 == '\x01') {
              FUN_1010_03d6((int *)0x0,0,(undefined2 *)param_4);
              FUN_1010_03d6((int *)0x0,0,(undefined2 *)param_2);
              uVar16 = FUN_1068_03d0(param_4);
              local_a._0_6_ = CONCAT24((int)uVar16 + -1,(undefined4)local_a);
              local_a = (double)CONCAT26((int)((ulong)uVar16 >> 0x10) - (uint)((int)uVar16 == 0),
                                         (undefined6)local_a);
              uVar16 = FUN_1068_03d0(param_2);
              uVar5 = local_a;
              iVar9 = (int)uVar16 + -1;
              iVar10 = (int)((ulong)uVar16 >> 0x10) - (uint)((int)uVar16 == 0);
              local_a._0_4_ = CONCAT22(iVar10,iVar9);
              iVar9 = FUN_10a8_1a76(iVar9,iVar10,(int)((qword)uVar5 >> 0x20),
                                    (int)((qword)uVar5 >> 0x30),*param_2,*param_4);
              local_12 = (double)CONCAT26(iVar9 >> 0xf,CONCAT24(iVar9,(undefined4)local_12));
              FUN_1010_0404();
              FUN_1010_0404();
              return local_12._4_2_;
            }
            if (cVar7 == '\x04') {
              FUN_1080_0e36((char *)&local_118,unaff_SS,(undefined2 *)(undefined4 *)param_4,
                            param_4._2_2_);
LAB_15f0_0133:
              FUN_10b8_0834(&local_21e,unaff_SS,(long)param_2);
              goto LAB_15f0_02e4;
            }
            if (cVar7 == '\b') {
              FUN_1080_0e36((char *)&local_118,unaff_SS,(undefined2 *)(undefined4 *)param_4,
                            param_4._2_2_);
LAB_15f0_02cc:
              FUN_14f0_0386((char *)CONCAT22(unaff_SS,&local_21e),(int)(undefined4 *)param_2,
                            (undefined4 *)*(undefined4 *)0xbcce);
              goto LAB_15f0_02e4;
            }
          }
        }
      }
      else if (cVar6 == '\x04') {
        if (param_1._2_2_ == 0) {
          if ((uint)param_1 == 9) {
            local_a = (double)(long)param_4;
            pcVar4 = (code *)swi(0x3d);
            (*pcVar4)();
            goto LAB_15f0_0357;
          }
          if ((uint)param_1 < 10) {
            if (cVar7 == '\x01') {
              FUN_10b8_0834(&local_118,unaff_SS,(long)param_4);
LAB_15f0_01ce:
              FUN_1080_0e36((char *)&local_21e,unaff_SS,(undefined2 *)(undefined4 *)param_2,
                            param_2._2_2_);
              goto LAB_15f0_02e4;
            }
            if (cVar7 == '\x04') goto LAB_15f0_01a9;
            if (cVar7 == '\b') {
              FUN_10b8_0834(&local_118,unaff_SS,(long)param_4);
              goto LAB_15f0_02cc;
            }
          }
        }
      }
      else if ((cVar6 == '\b') &&
              (FUN_14f0_0386((char *)CONCAT22(unaff_SS,&local_118),(int)(undefined4 *)param_4,
                             (undefined4 *)*(undefined4 *)0xbcce), param_1._2_2_ == 0)) {
        if ((uint)param_1 == 9) goto LAB_15f0_0167;
        if ((uint)param_1 < 10) {
          if (cVar7 == '\x01') goto LAB_15f0_01ce;
          if (cVar7 == '\x04') goto LAB_15f0_0133;
          if (cVar7 == '\b') goto LAB_15f0_02cc;
        }
      }
    }
  }
  if (param_1 != param_3) {
    if ((int)((param_3._2_2_ - param_1._2_2_) - (uint)((uint)param_3 < (uint)param_1)) < 0) {
      return 0xffff;
    }
    return 1;
  }
  if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
    cVar7 = '\x01';
  }
  else {
    uVar8 = FUN_12e0_04f8(8);
    cVar7 = (char)uVar8;
  }
  puVar13 = (uint *)&UINT_1628_1628;
  if (cVar7 != '\0') {
    uVar12 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    plVar1 = (long *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *plVar1 = _DAT_1620_bcbe;
    plVar1[1] = (long)_DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    puVar13 = unaff_SS;
  }
  _DAT_1620_bcbe = param_3;
  _DAT_1620_bcc2 = param_4;
  FUN_1068_033c((byte *)0xbcbe,(uint *)&UINT_1628_1620);
  if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
    iVar9 = 1;
  }
  else {
    uVar8 = FUN_12e0_04f8(8);
    iVar9 = (int)(char)uVar8;
  }
  local_a = (double)CONCAT26(iVar9,(undefined6)local_a);
  if (iVar9 != 0) {
    uVar12 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    plVar1 = (long *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *plVar1 = _DAT_1620_bcbe;
    plVar1[1] = (long)_DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    puVar13 = unaff_SS;
  }
  _DAT_1620_bcbe = param_1;
  _DAT_1620_bcc2 = param_2;
  FUN_1068_033c((byte *)0xbcbe,(uint *)&UINT_1628_1620);
  FUN_1618_4142();
  local_a._6_2_ = *(int *)0xbcc2;
  FUN_1058_0000();
  if (local_a._6_2_ != 0) {
    return 0;
  }
LAB_15f0_01a9:
  if ((long)param_4 - (long)param_2 < 0) {
    return 0xffff;
  }
  if ((long)param_4 - (long)param_2 < 1) {
    return 0;
  }
  return 1;
}


