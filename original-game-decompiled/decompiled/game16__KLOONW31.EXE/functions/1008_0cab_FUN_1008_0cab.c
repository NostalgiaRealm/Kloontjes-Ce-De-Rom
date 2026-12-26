
/* ==== FUN_1008_0cab @ 1008:0cab ==== 
 * signature: undefined FUN_1008_0cab(void)
 * body: 1008:0cab-1008:0caf
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10080073) overlaps instruction at (ram,0x10080072)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x1008013e) */
/* WARNING: Removing unreachable block (ram,0x1008002f) */
/* WARNING: Removing unreachable block (ram,0x1008006d) */
/* WARNING: Removing unreachable block (ram,0x10080182) */
/* WARNING: Removing unreachable block (ram,0x1008741c) */
/* WARNING: Removing unreachable block (ram,0x1008741e) */
/* WARNING: Removing unreachable block (ram,0x1008746c) */
/* WARNING: Removing unreachable block (ram,0x10087430) */
/* WARNING: Removing unreachable block (ram,0x1008744a) */
/* WARNING: Removing unreachable block (ram,0x10087486) */
/* WARNING: Removing unreachable block (ram,0x100818f0) */
/* WARNING: Removing unreachable block (ram,0x10081832) */
/* WARNING: Removing unreachable block (ram,0x1008400d) */
/* WARNING: Removing unreachable block (ram,0x1008163c) */
/* WARNING: Removing unreachable block (ram,0x10080480) */
/* WARNING: Removing unreachable block (ram,0x10080051) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_1008_0cab(code *param_1,code *param_2,uint param_3,code *param_4,uint param_5,
                    char *param_6,uint param_7,char *param_8,int param_9,char *param_10,
                    uint param_11)

{
  undefined2 *puVar1;
  int *piVar2;
  uint *puVar3;
  code *pcVar4;
  byte *pbVar5;
  char *pcVar6;
  code cVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint6 uVar13;
  bool bVar14;
  unkuint10 Var15;
  undefined1 auVar16 [2];
  unkint10 Var17;
  unkint10 Var18;
  code *pcVar19;
  unkbyte10 Var20;
  code cVar21;
  byte bVar22;
  code *pcVar23;
  code *pcVar24;
  code *pcVar25;
  code *pcVar26;
  code *pcVar27;
  byte bVar32;
  code cVar33;
  undefined2 uVar28;
  uint uVar29;
  undefined2 uVar30;
  int iVar31;
  byte bVar34;
  int iVar35;
  code *pcVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  code *pcVar40;
  code *extraout_DX;
  code *extraout_DX_00;
  char *pcVar41;
  code *extraout_DX_01;
  code *extraout_DX_02;
  byte bVar44;
  uint uVar42;
  uint uVar43;
  undefined2 extraout_DX_03;
  uint uVar45;
  code *pcVar46;
  byte bVar49;
  uint uVar47;
  char cVar50;
  uint uVar48;
  undefined2 *puVar51;
  undefined2 *puVar52;
  uint *puVar53;
  int unaff_BP;
  undefined2 *puVar54;
  undefined2 *puVar55;
  undefined2 *puVar56;
  undefined2 *puVar57;
  uint uVar58;
  code *unaff_SI;
  char *pcVar59;
  uint uVar60;
  byte *pbVar61;
  code *unaff_DI;
  char *pcVar62;
  code *pcVar63;
  uint uVar64;
  code *unaff_ES;
  code *unaff_SS;
  code *pcVar65;
  undefined1 uVar66;
  byte in_AF;
  bool bVar67;
  bool bVar68;
  bool bVar69;
  uint in_FPUControlWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined4 in_FPUDataPointer;
  longdouble in_ST0;
  longdouble lVar70;
  longdouble lVar71;
  long lVar72;
  code *pcVar73;
  undefined4 uVar74;
  code *in_stack_0000257b;
  int in_stack_0000257d;
  undefined4 in_stack_0000257f;
  code *in_stack_00009592;
  byte in_stack_0000b5a0;
  undefined1 *in_stack_0000be85;
  code *pcStack_132;
  code *pcStack_130;
  code *pcStack_12e;
  char acStack_108 [152];
  undefined1 *puStack_70;
  undefined2 uStack_5c;
  uint uStack_5a;
  code *pcVar75;
  unkbyte10 in_stack_0000ffc0;
  unkbyte10 Stack_36;
  int iStack_2e;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  uint uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  byte bStack_13;
  undefined1 auStack_12 [2];
  code *pcStack_10;
  code *pcStack_e;
  undefined2 uStack_c;
  code *pcVar76;
  code *pcStack_8;
  code *pcStack_4;
  undefined2 uStack_2;
  
  pcVar25 = (code *)&UINT_1628_1628;
  uStack_2 = unaff_BP + 1;
  puVar51 = &uStack_2;
  puVar55 = &uStack_2;
  puVar56 = &uStack_2;
  puVar57 = &uStack_2;
  puVar54 = &uStack_2;
  pcStack_4 = (code *)&UINT_1628_1628;
  pcVar65 = (code *)&UINT_1628_1628;
  lVar71 = (longdouble)
           CONCAT28(param_6,CONCAT26(param_5,CONCAT24(param_4,CONCAT13(param_3._1_1_,
                                                                       CONCAT12((undefined1)param_3,
                                                                                param_2)))));
  uStack_18 = (uint)(byte)uStack_18;
  FUN_1008_5062();
  Var20 = _auStack_12;
  pcVar26 = extraout_DX_01;
  bVar22 = bStack_13;
  if ((char)bStack_13 < '\x01') {
    lVar70 = (longdouble)0;
    pcVar76 = (code *)((unkuint10)_auStack_12 >> 0x40);
    _auStack_12 = (int6)Var20;
    _auStack_12 = CONCAT26((uint)NAN(lVar71) << 8 | (uint)(lVar71 < lVar70) << 9 |
                           (uint)(lVar71 != lVar70) << 10 | (uint)(lVar71 == lVar70) << 0xe,
                           _auStack_12);
    pcVar73 = (code *)swi(0x3d);
    (*pcVar73)();
    if ((uStack_c._1_1_ & 1) == 0) goto LAB_1008_37f6;
    bVar22 = 3;
    pcVar26 = extraout_DX_02;
  }
  pcVar40 = _DAT_1628_bce4;
  lVar72 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
  uVar45 = CONCAT11(param_3._1_1_,(undefined1)param_3);
  pcVar36 = (code *)CONCAT11(param_2._1_1_,(byte)param_2);
  pcVar27 = (code *)(int)(char)bVar22;
  auVar16 = auStack_12;
  uStack_1e = *(undefined2 *)((int)auStack_12 + 4);
  uStack_20 = *(undefined2 *)((int)auStack_12 + 2);
  bVar34 = (char)*(undefined2 *)auStack_12 + 1;
  uStack_22 = CONCAT11((char)((uint)*(undefined2 *)auStack_12 >> 8),bVar34);
  *(undefined2 *)((int)&uStack_22 + (uint)bVar34) = 0x6c;
  pcVar73 = _pcStack_8;
  Var20 = _auStack_12;
  bVar34 = uStack_18._1_1_;
  pcVar75 = (code *)((int)&uStack_22 + 1);
  pcVar46 = (code *)((int)auVar16 + 1);
  uStack_18 = (uint)uStack_18._1_1_ << 8;
  if (((*(uint *)pcVar46 == 0x6f6c) && (*(char *)((int)auVar16 + 3) == 'g')) && (bVar22 == 2)) {
    uStack_18 = CONCAT11(bVar34,1);
  }
  if (((uStack_18 & 0x100) == 0) &&
     (in_stack_0000ffc0 =
           CONCAT28(param_6,CONCAT26(param_5,CONCAT24(param_4,CONCAT13(param_3._1_1_,
                                                                       CONCAT12((undefined1)param_3,
                                                                                CONCAT11(param_2.
                                                  _1_1_,(byte)param_2)))))),
     *(char *)((int)auVar16 + 0xd) != '\x01')) {
    Stack_36 = CONCAT28(param_11,CONCAT26(param_10,CONCAT24(param_9,CONCAT22(param_8,param_7))));
  }
  cVar21 = (pcVar46 + (int)pcVar27)[5];
  pcVar24 = (code *)(uint)(byte)cVar21;
  uVar66 = (code *)0xeab7 < pcVar24;
  bVar69 = SCARRY2((int)pcVar24,0x1548);
  pcVar63 = pcVar24 + 0x1548;
  bVar68 = false;
  bVar67 = pcVar63 == (code *)0x0;
  bVar34 = (byte)unaff_SI;
  bVar32 = (byte)((uint)unaff_SI >> 8);
  bVar49 = (byte)((uint)pcVar46 >> 8);
  bVar44 = (byte)((uint)pcVar26 >> 8);
  pcVar76 = (code *)((unkuint10)_auStack_12 >> 0x40);
  uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
  pcStack_8 = (code *)pcVar73;
  pcVar19 = pcStack_8;
  pcVar23 = unaff_SI;
  _auStack_12 = Var20;
  _pcStack_8 = pcVar73;
  switch(cVar21) {
  case (code)0x0:
    break;
  case (code)0x1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2:
    break;
  case (code)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4:
    lVar70 = (longdouble)0;
    _auStack_12 = (int6)Var20;
    _auStack_12 = CONCAT26((uint)(lVar71 < lVar70) << 8 | (uint)(NAN(lVar71) || NAN(lVar70)) << 10 |
                           (uint)(lVar71 == lVar70) << 0xe,_auStack_12);
    pcVar73 = (code *)swi(0x3d);
    (*pcVar73)();
    Var20 = _auStack_12;
    if ((uStack_c._1_1_ & 1) != 0) goto code_r0x1008389c;
    break;
  case (code)0x5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6:
code_r0x1008389c:
    _auStack_12 = Var20;
    Var20 = _auStack_12;
    break;
  case (code)0x7:
    *(int *)(&stack0x7476 + (int)pcVar27) = *(int *)(&stack0x7476 + (int)pcVar27) + 1;
    do {
      do {
        FUN_1008_78fe();
        uVar30 = extraout_DX_03;
        if (!(bool)uVar66) {
LAB_1008_7849:
          pcVar26 = (code *)FUN_1008_7882();
          pcVar73 = (code *)CONCAT22(uVar30,pcVar26);
LAB_1008_784c:
          *(undefined2 *)((int)(undefined4 *)&DAT_1628_19be + 2) = (int)((ulong)pcVar73 >> 0x10);
          *(code **)(undefined4 *)&DAT_1628_19be = pcVar46;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          return (code *)pcVar73;
        }
        do {
          if (*(int *)&DAT_1628_19b8 == 0 && *(int *)&DAT_1628_19b6 == 0) {
            return (code *)0x0;
          }
          iVar35 = (*(code *)*(undefined2 *)&DAT_1628_19b6)();
          if (iVar35 == 0) {
            return (code *)0x0;
          }
        } while (0xffe6 < CONCAT11(param_2._1_1_,(byte)param_2));
        uVar66 = false;
      } while (*(int *)((int)(undefined4 *)&DAT_1628_19ba + 2) == 0);
      pcVar63 = (code *)0x7882;
      while( true ) {
        pcVar26 = (code *)*(undefined2 *)&DAT_1628_19c4;
        pcVar65 = (code *)((ulong)*(undefined4 *)&DAT_1628_19be >> 0x10);
        pcVar46 = (code *)(code *)*(undefined4 *)&DAT_1628_19be;
LAB_1008_7803:
        do {
          do {
            pcVar25 = (code *)0x7807;
            pcVar75 = pcVar26;
            pcVar73 = (code *)(*pcVar63)();
            pcVar26 = pcVar63;
            pcVar63 = pcVar25;
            uVar30 = (undefined2)((ulong)pcVar73 >> 0x10);
            if (!(bool)uVar66) {
              if (pcVar63 == (code *)0x7882) goto LAB_1008_784c;
              goto LAB_1008_7849;
            }
            pcVar25 = pcVar46 + 0xe;
            pcVar46 = (code *)*(code **)pcVar25;
            uVar66 = pcVar65 < pcVar26;
            bVar67 = pcVar65 != pcVar26;
            pcVar65 = (code *)((ulong)*(code **)pcVar25 >> 0x10);
          } while (bVar67);
          pcVar26 = (code *)*(undefined2 *)((int)*(undefined4 *)&DAT_1628_19be + 0x14);
          pcVar65 = (code *)((ulong)*(undefined4 *)&DAT_1628_19ba >> 0x10);
          pcVar46 = (code *)(code *)*(undefined4 *)&DAT_1628_19ba;
          uVar66 = pcVar65 < pcVar75;
        } while (pcVar65 != pcVar75);
        uVar66 = pcVar63 < (code *)0x5b80;
        if (pcVar63 == (code *)0x5b80) break;
        pcVar63 = (code *)0x5b80;
      }
    } while( true );
  case (code)0x8:
  case (code)0x36:
    goto switchD_1008_34ff_caseD_8;
  case (code)0x9:
    uVar45 = (uint)(((uint)(pcVar26 + 0x1019) & 0xf000) == 0);
    uVar30 = 0x10c;
    uVar58 = 0;
    uVar48 = GLOBALALLOC();
    if (uVar48 == 0) {
      pcVar26 = (code *)0x0;
    }
    else {
      uVar42 = uVar48;
      if ((uVar58 & 1) != 0) {
        uVar45 = uVar48;
        uVar74 = GLOBALLOCK();
        uVar48 = (uint)((ulong)uVar74 >> 0x10);
        if (((int)uVar74 != 0) || (uVar48 == 0)) goto LAB_1008_7975;
      }
      lVar72 = GLOBALSIZE();
      if (lVar72 == 0) {
LAB_1008_7975:
        pcVar26 = (code *)FUN_1008_0fe0(uVar42,uVar30);
        return pcVar26;
      }
      *(uint *)((int)(undefined2 *)&DAT_1628_0005 + 1) = uVar45;
      *(uint *)0x2 = *(uint *)(pcVar24 + 0x1554);
      FUN_1008_7980();
      pcVar26 = (code *)FUN_1008_79b4();
    }
    return pcVar26;
  case (code)0xa:
    bVar22 = ((byte)cVar21 & 0x1f) % 9;
    cVar21 = pcVar46[(int)pcVar63];
    pcVar46[(int)pcVar63] =
         (code)((byte)(CONCAT11(CARRY2((uint)&uStack_2,(uint)pcVar24),cVar21) >> bVar22) |
               (char)cVar21 << 9 - bVar22);
    unaff_SS = pcVar25;
    goto LAB_1008_007d;
  default:
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
  case (code)0x83:
  case (code)0x9b:
  case (code)0xb3:
  case (code)0xcb:
  case (code)0xdf:
  case (code)0xf7:
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
switchD_1008_3878_caseD_b1:
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
switchD_1008_34ff_caseD_de:
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
switchD_1008_3878_caseD_b6:
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
switchD_1008_3878_caseD_fe:
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
    pcVar23 = pcVar25;
switchD_1008_3878_caseD_ce:
    pcVar46 = (code *)0x40;
    pcVar25 = pcVar23;
    goto switchD_1008_34ff_caseD_88;
  case (code)0xf:
    pcVar26 = (code *)FUN_1100_0312(DAT_1628_12a2,DAT_1628_129e,unaff_DI,(int)unaff_SI,pcVar75);
    return pcVar26;
  case (code)0x10:
    goto switchD_1008_34ff_caseD_10;
  case (code)0x13:
  case (code)0x82:
  case (code)0x9a:
  case (code)0xb2:
  case (code)0xca:
  case (code)0xde:
  case (code)0xf6:
    return unaff_SI;
  case (code)0x14:
    pcVar24 = in_stack_0000257b;
    goto code_r0x10083a06;
  case (code)0x15:
    pcVar73 = (code *)((int)&uStack_2 + (int)pcVar63);
    cVar33 = *pcVar73;
    *pcVar73 = (code)((char)*pcVar73 + bVar34);
    cVar7 = (pcVar46 + (int)pcVar27)[-0x4f];
    (pcVar46 + (int)pcVar27)[-0x4f] =
         (code)((char)cVar7 << 5 | (byte)(CONCAT11(CARRY1((byte)cVar33,bVar34),cVar7) >> 4));
    uVar58 = FUN_1008_3972(uStack_18 >> 9,(uStack_18 & 0x1e0) >> 5,uStack_18 & 0x1f,uStack_1a >> 0xb
                           ,(uStack_1a & 0x7e0) >> ((byte)cVar21 & 0x1f),(int)unaff_SI);
    *(uint *)(param_4 + 0x1a) = uVar58;
    *(code **)(param_4 + 0x1c) = pcVar26;
    *(uint *)(param_4 + 0x16) = uVar58;
    *(code **)(param_4 + 0x18) = pcVar26;
    *(uint *)(param_4 + 0x12) = uVar58;
    *(code **)(param_4 + 0x14) = pcVar26;
    return (code *)0x0;
  case (code)0x16:
    *(code **)(pcVar46 + (int)pcVar27 + 0x17) = pcVar63 + *(int *)(pcVar46 + (int)pcVar27 + 0x17);
    pcVar25 = pcVar65;
    goto switchD_1008_34ff_caseD_88;
  case (code)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x18:
    return unaff_SI;
  case (code)0x19:
    pcVar46[(int)pcVar63] = SUB21(CONCAT11(uVar66,pcVar46[(int)pcVar63]) >> 1,0);
    goto code_r0x10080072;
  case (code)0x1b:
  case (code)0x84:
  case (code)0x9c:
  case (code)0xb4:
  case (code)0xcc:
  case (code)0xe4:
  case (code)0xfc:
    pcVar26 = (code *)switchD_1008:34ff::caseD_1();
    return pcVar26;
  case (code)0x1c:
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
  case (code)0x9e:
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
switchD_1008_3878_caseD_e6:
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
    pcVar46[(int)pcVar27] = (code)((char)pcVar46[(int)pcVar27] + bVar34);
    pcVar27[-0x6f28] = (code)((char)pcVar27[-0x6f28] + (char)cVar21);
    goto switchD_1008_3878_caseD_ce;
  case (code)0x1d:
  case (code)0x21:
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case (code)0x1e:
    DAT_1628_176c = cVar21;
    return (code *)0x1;
  case (code)0x1f:
    goto switchD_1008_34ff_caseD_77;
  case (code)0x20:
  case (code)0x24:
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    goto switchD_1008_34ff_caseD_8c;
  case (code)0x22:
    while( true ) {
      cVar33 = SUB21((uint)unaff_SI >> 8,0);
      cVar21 = (code)((char)unaff_SI + (-uVar66 & 0x20) + 'A');
      if (cVar21 != cVar33) break;
      do {
        cVar50 = '\0';
        if (cVar21 == (code)0x0) goto LAB_1008_4461;
        pcVar73 = pcVar27;
        pcVar27 = pcVar27 + 1;
        cVar21 = *pcVar73;
        pcVar73 = pcVar46;
        pcVar46 = pcVar46 + 1;
      } while (*pcVar73 == cVar21);
      bVar22 = (char)*pcVar73 + 0xbf;
      unaff_SI = (code *)CONCAT11((char)cVar21 + 0xbfU +
                                  (-((byte)((char)cVar21 + 0xbfU) < 0x1a) & 0x20U) + 'A',bVar22);
      uVar66 = bVar22 < 0x1a;
    }
    cVar50 = ((byte)cVar21 < (byte)cVar33) * -2 + '\x01';
LAB_1008_4461:
    return (code *)(int)cVar50;
  case (code)0x23:
    in_FPUTagWord = 0xffff;
    in_FPUDataPointer = 0;
    in_FPULastInstructionOpcode = 0;
    in_ST0 = (longdouble)1;
    lVar71 = (longdouble)0;
switchD_1008_34ff_caseD_77:
    in_ST0 = in_ST0 / lVar71;
    lVar71 = -in_ST0;
    pcVar26 = (code *)((uint)(lVar71 < in_ST0) << 8 | (uint)(NAN(lVar71) || NAN(in_ST0)) << 10 |
                      (uint)(lVar71 == in_ST0) << 0xe);
    DAT_1628_17b6 = 3;
    if ((lVar71 == in_ST0) != 0) {
      puVar1 = &uStack_1e;
      puVar1[2] = pcVar26;
      puVar1[4] = in_FPUTagWord;
      *(undefined4 *)(puVar1 + 10) = in_FPUDataPointer;
      *(undefined4 *)(puVar1 + 6) = 0x10085477;
      puVar1[9] = in_FPULastInstructionOpcode;
      pcVar26 = (code *)(uStack_18 & 0xf);
      DAT_1628_17b6 = 2;
      if (pcVar26 != (code *)&DAT_1628_0007) {
        DAT_1628_17b6 = 1;
      }
    }
    return pcVar26;
  case (code)0x25:
    return unaff_SI;
  case (code)0x26:
    uVar58 = s_button_1628_02cc._2_2_ & 1;
    goto code_r0x1008156c;
  case (code)0x27:
  case (code)0x2b:
    while (((*pcVar46 != (code)0x0 && (*pcVar46 != (code)0x65)) && (*pcVar46 != (code)0x45))) {
      pcVar46 = pcVar36 + 1;
      pcVar36 = pcVar46;
    }
    _pcStack_8 = (code *)CONCAT22(unaff_ES,pcVar46);
    do {
      pcVar26 = pcVar36;
      pcVar36 = pcVar26 + -1;
    } while (*pcVar36 == (code)0x30);
    if (*pcVar36 == (code)0x2e) {
      pcVar36 = pcVar26 + -2;
    }
    do {
      pcVar73 = _pcStack_8;
      uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
      _pcStack_8 = (code *)CONCAT22(uVar58,pcStack_8 + 1);
      cVar21 = *pcVar73;
      pcVar36 = pcVar36 + 1;
      *(code *)CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,pcVar36)) = cVar21;
    } while (cVar21 != (code)0x0);
    return (code *)0x0;
  case (code)0x28:
  case (code)0x2c:
    pcVar73 = (code *)swi(0x21);
    (*pcVar73)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    pcVar26 = (code *)FUN_1008_16f5();
    return pcVar26;
  case (code)0x29:
    *(int *)(pcVar46 + (int)pcVar63 + -0xf) = *(int *)(pcVar46 + (int)pcVar63 + -0xf) + 1;
    *(code **)(param_1 + 10) = pcVar27;
    *(code **)(param_1 + 8) = pcVar63;
    *(code **)(param_1 + 6) = unaff_SI;
    *(code **)(param_1 + 4) = pcVar46;
    *(code **)(param_1 + 2) = pcVar24;
    *(code **)param_1 = pcVar26;
    return param_1;
  case (code)0x2a:
    pcVar73 = pcVar46 + (int)pcVar27;
    *(code **)pcVar73 = unaff_SI + *(int *)pcVar73;
    uVar58 = *(uint *)pcVar73;
code_r0x1008156c:
    if (uVar58 == 0) {
      pcVar73 = (code *)swi(0x21);
      (*pcVar73)();
    }
    else {
      DOS3CALL();
    }
    pcVar26 = (code *)FUN_1008_16f5();
    return pcVar26;
  case (code)0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2e:
  case (code)0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2f:
  case (code)0x49:
    *(code *)((int)&uStack_2 + (int)pcVar63) =
         (code)((byte)*(code *)((int)&uStack_2 + (int)pcVar63) | (byte)cVar21);
    pcVar27[0xc] = (code)((char)pcVar27[0xc] << 1);
    DAT_1628_121a = 2;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (code *)0xffff;
  case (code)0x30:
  case (code)0x4a:
    goto switchD_1008_34ff_caseD_88;
  case (code)0x31:
    while( true ) {
      uVar30 = (undefined2)((ulong)_pcStack_8 >> 0x10);
      if ((*_pcStack_8 != (code)0x2b) && (((char)*_pcStack_8 < '0' || ('9' < (char)*_pcStack_8))))
      break;
      _pcStack_8 = (code *)CONCAT22(uVar30,pcStack_8 + 1);
    }
    UINT_1628_1560 = (uint)unaff_SI;
    UINT_1628_1562 = (uint)pcVar26;
    if (*_pcStack_8 == (code)0x3a) {
      iVar35 = 0;
      uVar42 = 0;
      uVar48 = 0x3c;
      pcStack_8 = pcStack_8 + 1;
      _pcStack_8 = (code *)CONCAT22(uVar30,pcStack_8);
      uVar45 = thunk_FUN_1008_662e((byte *)CONCAT22(uVar30,pcStack_8));
      lVar72 = FUN_1008_01d2(uVar45,iVar35,uVar48,uVar42);
      pcVar26 = (code *)((ulong)lVar72 >> 0x10);
                    /* WARNING: Read-only address (ram,0x16281560) is written */
      lVar72 = lVar72 + 0x7080;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      while( true ) {
        UINT_1628_1562 = (uint)((ulong)lVar72 >> 0x10);
        UINT_1628_1560 = (uint)lVar72;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        uVar30 = (undefined2)((ulong)_pcStack_8 >> 0x10);
        if (((char)*_pcStack_8 < '0') || ('9' < (char)*_pcStack_8)) break;
code_r0x10083b54:
        uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar58,pcStack_8 + 1);
      }
      if (*_pcStack_8 == (code)0x3a) {
        pcStack_8 = pcStack_8 + 1;
        _pcStack_8 = (code *)CONCAT22(uVar30,pcStack_8);
        uVar45 = thunk_FUN_1008_662e((byte *)CONCAT22(uVar30,pcStack_8));
                    /* WARNING: Read-only address (ram,0x16281560) is written */
        UINT_1628_1560 = uVar45 + 0x7080;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        while ((UINT_1628_1562 = (uint)(pcVar26 + (0x8f7f < uVar45)), '/' < (char)*_pcStack_8 &&
               ((char)*_pcStack_8 < ':'))) {
          uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
          _pcStack_8 = (code *)CONCAT22(uVar58,pcStack_8 + 1);
        }
      }
    }
    if (pcVar27 != (code *)0x0) {
                    /* WARNING: Read-only address (ram,0x16281560) is written */
      UINT_1628_1560 = 0x8f80;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      UINT_1628_1562 = 0;
    }
    UINT_1628_1564 = (uint)(char)*_pcStack_8;
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    if (UINT_1628_1564 == 0) {
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
      UINT_1628_156a._0_1_ = 0;
      pcVar26 = (code *)0x0;
    }
    else {
      pcVar26 = (code *)FUN_1008_060e((char *)&UINT_1628_156a,(char *)_pcStack_8,3);
    }
    return pcVar26;
  case (code)0x32:
  case (code)0x6f:
    *pcVar63 = (code)((char)*pcVar63 + bVar32);
    goto LAB_1008_0038;
  case (code)0x33:
    pcVar65 = pcVar27 + 1;
    pcVar26 = pcStack_8 + -0x3380;
    iVar35 = (uVar58 + -0x1e1) - (uint)(pcStack_8 < (code *)0x3380);
    _pcStack_8 = (code *)CONCAT22(iVar35,pcVar26);
    if ((0x1e0 < iVar35) && ((0x1e1 < iVar35 || ((code *)0x337f < pcVar26)))) {
      pcVar65 = pcVar27 + 2;
      pcVar25 = pcVar19 + -0x6700;
      iVar35 = (iVar35 + -0x1e1) - (uint)(pcVar26 < (code *)0x3380);
      _pcStack_8 = (code *)CONCAT22(iVar35,pcVar25);
      if ((iVar35 < 0x1e2) || ((iVar35 < 0x1e3 && (pcVar25 < (code *)0x8500)))) {
        _auStack_12 = (undefined8)Var20;
        _auStack_12 = CONCAT28((int)pcVar76 + 1,_auStack_12);
        Var20 = _auStack_12;
      }
      else {
        pcVar65 = pcVar27 + 3;
        _pcStack_8 = (code *)CONCAT22((iVar35 + -0x1e2) - (uint)(pcVar25 < (code *)0x8500),
                                      pcVar19 + 0x1400);
      }
    }
    _auStack_12 = Var20;
    *(code **)(pcVar24 + 0x1552) = pcVar65;
    unaff_SI = (code *)0x5180;
    goto code_r0x10085a55;
  case (code)0x34:
  case (code)0x63:
    goto switchD_1008_34ff_caseD_8c;
  case (code)0x35:
    pcVar26 = (code *)((int)(undefined2 *)&DAT_1628_1e18 + 1);
    goto LAB_1008_7803;
  case (code)0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x38:
    *(undefined2 *)(code *)((int)&uStack_2 + (int)pcVar63) = 0;
    goto LAB_1008_009a;
  case (code)0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3a:
switchD_1008_34ff_caseD_92:
    _auStack_12 = Var20;
    unaff_DI = unaff_ES;
    goto code_r0x100800b6;
  case (code)0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3c:
    goto switchD_1008_34ff_caseD_94;
  case (code)0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3e:
    pcVar26 = (code *)in(0x1f);
    return pcVar26;
  case (code)0x3f:
    pcVar26 = (code *)((uint)pcVar26 | CONCAT11(bVar22 / 0xfe,bVar22 % 0xfe));
    if (pcVar26 == (code *)0x0) {
      if ((int)unaff_SI < (int)pcStack_132) {
        unaff_SI = pcStack_132;
      }
      pcStack_130 = (code *)FUN_1008_77db((uint)unaff_SI);
      if (pcVar26 == (code *)0x0 && pcStack_130 == (code *)0x0) {
        DAT_1628_121a = 0xc;
        return pcStack_130;
      }
      param_3._0_1_ = SUB21(pcStack_130,0);
      param_3._1_1_ = (undefined1)((uint)pcStack_130 >> 8);
      param_4 = pcVar26;
      pcStack_12e = pcVar26;
    }
    if ((int)unaff_SI < (int)pcStack_132) {
      DAT_1628_121a = 0x22;
      pcVar26 = (code *)0x0;
    }
    else {
      pcVar26 = (code *)FUN_1008_3f7a((char *)CONCAT22(pcStack_12e,pcStack_130),
                                      (char *)CONCAT22(unaff_SS,acStack_108));
    }
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return pcVar26;
  case (code)0x40:
    *(code **)(pcVar46 + (int)pcVar27) = unaff_SI + *(int *)(pcVar46 + (int)pcVar27);
  case (code)0x5a:
    pcVar26 = (code *)switchD_1008:34ff::caseD_1();
    return pcVar26;
  case (code)0x41:
    iVar38 = CONCAT11(param_2._1_1_,(byte)param_2);
    piVar2 = (int *)CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,iVar38));
    iVar35 = *piVar2;
    uVar13 = CONCAT24(unaff_SS,CONCAT22(iVar38 + 4,iVar35));
    _auStack_12 = (unkuint10)uVar13 << 0x20;
    pcVar26 = param_4;
    if (*(char *)(iVar38 + 2) == '-') {
      *param_4 = (code)0x2d;
      pcVar26 = param_4 + 1;
    }
    _pcStack_8 = (code *)CONCAT22(param_5,pcVar26);
    pcVar73 = _pcStack_8;
    if (iVar35 < 1) {
      _pcStack_8 = (code *)CONCAT22(param_5,pcVar26 + 1);
      *pcVar73 = (code)0x30;
    }
    else {
      iVar38 = CONCAT11(param_2._1_1_,(byte)param_2);
      uVar30 = (undefined2)(CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,iVar38)) >> 0x10);
      iVar31 = (int)*(char *)(iVar38 + 3);
      if (iVar35 < *(char *)(iVar38 + 3)) {
        iVar31 = iVar35;
      }
      _uStack_c = (code *)(uVar13 >> 0x10);
      _auStack_12 = (unkuint10)CONCAT44(_uStack_c,CONCAT22(iVar35 - iVar31,iVar31)) << 0x10;
      Var17 = _auStack_12;
      pcStack_10._0_1_ = (char)iVar31;
      *(char *)(iVar38 + 3) = *(char *)(iVar38 + 3) - (char)pcStack_10;
      _auStack_12 = Var17;
      while( true ) {
        pcVar73 = _pcStack_8;
        Var17 = _auStack_12;
        pcVar26 = pcStack_10;
        _auStack_12 = (unkuint10)CONCAT62(_pcStack_e,(int)pcStack_10 + -1) << 0x10;
        Var18 = _auStack_12;
        if (pcVar26 == (code *)0x0) break;
        _uStack_c = SUB104(Var17,6);
        pcVar4 = _uStack_c;
        uStack_c = SUB102(Var17,6);
        pcVar76 = (code *)((unkuint10)Var17 >> 0x40);
        _auStack_12 = (int6)Var18;
        _auStack_12 = CONCAT26((int)uStack_c + 1,_auStack_12);
        uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar58,pcStack_8 + 1);
        *pcVar73 = *pcVar4;
      }
      while (pcVar73 = _pcStack_8, pcStack_e != (code *)0x0) {
        _auStack_12 = (unkuint10)CONCAT42(_uStack_c,pcStack_e + -1) << 0x20;
        uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar58,pcStack_8 + 1);
        *pcVar73 = (code)0x30;
      }
    }
    pcVar73 = _pcStack_8;
    if (0 < (int)param_6) {
      uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
      _pcStack_8 = (code *)CONCAT22(uVar58,pcStack_8 + 1);
      *pcVar73 = (code)0x2e;
      param_6 = (char *)((int)param_6 -
                        ((int)*(char *)(CONCAT11(param_2._1_1_,(byte)param_2) + 3) - (int)pcStack_e)
                        );
      while( true ) {
        pcVar73 = _pcStack_8;
        pcVar26 = pcStack_e;
        uVar13 = CONCAT42(_uStack_c,pcStack_e + 1);
        _auStack_12 = (unkuint10)uVar13 << 0x20;
        if (-1 < (int)pcVar26) break;
        uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar58,pcStack_8 + 1);
        *pcVar73 = (code)0x30;
      }
      _auStack_12 = (unkuint10)
                    CONCAT62(uVar13,(int)*(char *)(CONCAT11(param_2._1_1_,(byte)param_2) + 3)) <<
                    0x10;
      while( true ) {
        pcVar73 = _pcStack_8;
        Var17 = _auStack_12;
        pcVar26 = pcStack_10;
        _auStack_12 = (uint6)((int)pcStack_10 - 1) << 0x10;
        if (pcVar26 == (code *)0x0) break;
        _uStack_c = SUB104(Var17,6);
        pcVar4 = _uStack_c;
        uStack_c = SUB102(Var17,6);
        pcVar76 = (code *)((unkuint10)Var17 >> 0x40);
        _auStack_12 = CONCAT26((int)uStack_c + 1,_auStack_12);
        uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar58,pcStack_8 + 1);
        *pcVar73 = *pcVar4;
      }
      while (pcVar73 = _pcStack_8, 0 < (int)param_6) {
        uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar58,pcStack_8 + 1);
        *pcVar73 = (code)0x30;
        param_6 = (char *)((int)param_6 + -1);
      }
    }
    *_pcStack_8 = (code)0x0;
    return param_4;
  case (code)0x42:
  case (code)0x5c:
    DAT_1628_1297 = 1;
    unaff_DI = (code *)0x101;
LAB_1008_015a:
    FUN_1008_01bf();
    FUN_1008_01bf();
    Var20 = _auStack_12;
switchD_1008_34ff_caseD_b8:
    _auStack_12 = Var20;
    FUN_1008_0196();
    if ((char)((uint)unaff_DI >> 8) == '\0') {
code_r0x10080174:
      pcVar73 = (code *)swi(0x21);
      unaff_DI = (code *)(*pcVar73)();
    }
    return unaff_DI;
  case (code)0x43:
    if (bVar67) {
      pcVar24 = pcVar24 + -1;
    }
    return pcVar24;
  case (code)0x44:
    out(*(uint *)pcVar27,pcVar26);
    (&stack0x0674)[(int)pcVar63] = (&stack0x0674)[(int)pcVar63] + (char)cVar21;
    goto code_r0x10080153;
  case (code)0x45:
    if (!bVar67 && -0x1549 < (int)pcVar24) {
      pcVar26 = (code *)FUN_1008_6d9f();
      return pcVar26;
    }
    if ((bool)uVar66 || bVar67) {
      *(uint *)(pcVar27 + 0x26) = *(uint *)(pcVar27 + 0x26) ^ 0xffa8;
      pcVar27[0x22] = (code)((byte)pcVar27[0x22] | bVar44);
    }
    else {
      cVar21 = pcVar27[10];
      if (((byte)cVar21 & 0x83) == 0) {
        return (code *)CONCAT11(bVar32,cVar21);
      }
      if (((byte)cVar21 & 8) == 0) {
        return (code *)CONCAT11(bVar32,cVar21);
      }
    }
    FUN_1008_77ba(CONCAT22(*(uint *)(pcVar27 + 8),*(uint *)(pcVar27 + 6)));
    pcVar27[10] = (code)((byte)pcVar27[10] & 0xf7);
    *(uint *)(pcVar27 + 6) = 0;
    *(uint *)(pcVar27 + 8) = 0;
    *(uint *)pcVar27 = 0;
    *(uint *)(pcVar27 + 2) = 0;
    *(uint *)(pcVar27 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (code *)0x0;
  case (code)0x46:
    (pcVar46 + (int)pcVar27)[10] = (code)((char)(pcVar46 + (int)pcVar27)[10] + (char)pcVar46);
    in(0x75);
    goto code_r0x10080174;
  case (code)0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4b:
    puStack_70 = &stack0xffb6;
    puVar57 = (undefined2 *)&stack0xffb6;
    puVar54 = (undefined2 *)&stack0xffb6;
    cVar50 = '\x12';
    do {
      puVar51 = puVar51 + -1;
      puVar57 = puVar57 + -1;
      *puVar57 = *puVar51;
      cVar50 = cVar50 + -1;
    } while ('\0' < cVar50);
code_r0x10083a06:
    lVar72 = FUN_1008_01d2((uint)pcVar24,in_stack_0000257d,(uint)in_stack_0000257f,
                           (int)((ulong)in_stack_0000257f >> 0x10));
    lVar72 = lVar72 + *(int *)((int)puVar54 + 0x10) + 0x7080;
    *(undefined2 *)((int)puVar54 + -0x18) = (int)lVar72;
    *(undefined2 *)((int)puVar54 + -0x16) = (int)((ulong)lVar72 >> 0x10);
    *(undefined2 *)((int)puVar54 + -6) = pcVar63 + *(int *)((int)puVar54 + 10);
    *(undefined2 *)((int)puVar54 + -10) = pcVar27 + 0x50;
    *(int *)((int)puVar54 + -0xc) = *(int *)((int)puVar54 + 8) + -1;
    *(undefined2 *)((int)puVar54 + -0x10) = *(undefined2 *)((int)puVar54 + 0xc);
    iVar35 = FUN_1008_3bda((undefined1 *)CONCAT22(unaff_SS,(undefined1 *)((int)puVar54 + -0x14)));
    if (iVar35 != 0) {
      puVar3 = (uint *)((int)puVar54 + -0x18);
      uVar58 = *puVar3;
      *puVar3 = *puVar3 - 0xe10;
      *(int *)((int)puVar54 + -0x16) = *(int *)((int)puVar54 + -0x16) - (uint)(uVar58 < 0xe10);
    }
    return (code *)*(undefined2 *)((int)puVar54 + -0x18);
  case (code)0x4c:
    goto LAB_1008_0038;
  case (code)0x4d:
    pcVar73 = pcVar46 + (int)pcVar27;
    *(uint *)pcVar73 = *(uint *)pcVar73 << 1 | (uint)((int)*(uint *)pcVar73 < 0);
    pcVar26 = pcVar24;
    if (*(uint *)(pcVar24 + 0x154c) != 0) {
      lVar72 = (ulong)*(uint *)(pcVar27 + 6) * (ulong)*(uint *)(pcVar24 + 0x154c);
      uVar48 = (uint)((ulong)lVar72 >> 0x10);
      uVar58 = (uint)lVar72;
      bVar67 = CARRY2((uint)pcVar46,uVar58);
      pcVar46 = pcVar46 + uVar58;
      uVar58 = (uint)bVar67;
      uVar45 = (int)&uStack_2 + uVar48;
      puVar55 = (undefined2 *)(uVar45 + uVar58);
      pcVar26 = pcVar24 + (CARRY2((uint)&uStack_2,uVar48) || CARRY2(uVar45,uVar58));
    }
    pcVar73 = (code *)((undefined1 *)CONCAT22(pcVar26,puVar55) +
                      (ulong)*(uint *)(pcVar27 + 6) * (ulong)*(uint *)(pcVar24 + 0x154e));
    if (-1 < (long)pcVar73) {
      DAT_1628_18c2 = DAT_1628_18c2 + -1;
      bVar67 = DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar12 = (ulong)CONCAT12(bVar67,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar12 | (uint)bVar67;
      bVar67 = (uVar12 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar67,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar12 | (uint)bVar67;
      bVar67 = (uVar12 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar67,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar12 | (uint)bVar67;
      bVar67 = (uVar12 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar67,DAT_1628_18ba) << 1;
      DAT_1628_18ba = (uint)uVar12 | (uint)bVar67;
      bVar67 = (uVar12 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar67,pcVar46) << 1;
      pcVar46 = (code *)((uint)uVar12 | (uint)bVar67);
      pcVar73 = (code *)CONCAT22((int)((ulong)pcVar73 >> 0x10) << 1 |
                                 (uint)(((ulong)pcVar73 & 0x8000) != 0),
                                 (code *)(code *)(((ulong)pcVar73 & 0xffff) << 1 |
                                                 (ulong)((uVar12 & 0x10000) != 0)));
    }
    DAT_1628_18bc = pcVar46;
    DAT_1628_18be = (code *)pcVar73;
    DAT_1628_18c0 = (int)((ulong)pcVar73 >> 0x10);
    return (code *)pcVar73;
  case (code)0x4e:
    uRam16288b1f = uRam16288b1f & (uint)pcVar26;
    pcVar73 = (code *)swi(3);
    pcVar26 = (code *)(*pcVar73)();
    return pcVar26;
  case (code)0x4f:
    iVar38 = GETMODULEHANDLE();
    if (iVar38 == 0) {
      pcVar26 = (code *)0x0;
    }
    else {
      pcVar26 = (code *)LOADLIBRARY();
      if ((code *)&DAT_1628_0020 < pcVar26) {
        uVar74 = GETPROCADDRESS();
        pcStack_8 = (code *)((ulong)uVar74 >> 0x10);
        _auStack_12 = CONCAT28((int)uVar74,_auStack_12);
        lVar72 = GETPROCADDRESS();
        Var20 = _auStack_12;
        pcVar76 = (code *)((unkuint10)_auStack_12 >> 0x40);
        pcVar65 = pcVar76;
        _auStack_12 = (int6)Var20;
        _auStack_12 = CONCAT26((int)((ulong)lVar72 >> 0x10),_auStack_12);
        if ((pcStack_8 != (code *)0x0 || pcVar76 != (code *)0x0) && (lVar72 != 0)) {
          _auStack_12 = (char *)Var20;
          _auStack_12 = CONCAT24((int)lVar72,_auStack_12);
          iVar31 = (*pcVar65)();
          if (iVar31 != 0) {
            _auStack_12 = (char *)CONCAT22(pcVar26,auStack_12);
            do {
              if (iStack_2e == iVar38) {
                DIRECTEDYIELD();
                break;
              }
              iVar31 = (*pcStack_e)();
            } while (iVar31 != 0);
          }
        }
        pcVar26 = (code *)FREELIBRARY();
      }
    }
    return pcVar26;
  case (code)0x50:
    *(uint *)(&stack0x0001 + (int)pcVar63) =
         (*(int *)(&stack0x0001 + (int)pcVar63) - (int)pcVar27) - (uint)(byte)uVar66;
    goto switchD_1008_34ff_caseD_10;
  case (code)0x51:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x52:
    goto switchD_1008_34ff_caseD_aa;
  case (code)0x53:
  case (code)0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x54:
    in(6);
code_r0x100800b6:
    pbVar61 = (byte *)0x1232;
    while( true ) {
      pcVar73 = pcVar63;
      pcVar26 = pcVar63 + 1;
      Var20 = _auStack_12;
      if ((byte)*pcVar73 < 0x41) break;
      pcVar63 = pcVar63 + 2;
      if ((byte)*pcVar26 < 0x41) break;
      pbVar5 = pbVar61;
      pbVar61 = pbVar61 + 1;
      *pbVar5 = (char)*pcVar26 + 0xbfU | ((char)*pcVar73 + 0xbfU) * '\x10';
    }
switchD_1008_34ff_caseD_ae:
    _auStack_12 = Var20;
    Var20 = _auStack_12;
    goto switchD_1008_34ff_caseD_94;
  case (code)0x55:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x56:
    goto switchD_1008_34ff_caseD_ae;
  case (code)0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x58:
    goto switchD_1008_34ff_caseD_b0;
  case (code)0x59:
    *(code *)((int)&uStack_2 + (int)pcVar63) =
         (code)((char)*(code *)((int)&uStack_2 + (int)pcVar63) + bVar34);
    pcVar26 = unaff_SI;
LAB_1008_1001:
    pcVar63 = pcVar63 + (int)unaff_SI;
    iVar35 = 0x22;
    do {
      if (iVar35 == 0) break;
      iVar35 = iVar35 + -1;
      pcVar73 = pcVar63;
      pcVar63 = pcVar63 + 1;
    } while (*pcVar73 != (code)0xd);
    pcVar63[-1] = SUB21(pcVar46,0);
    goto LAB_1008_1011;
  case (code)0x5b:
    iVar35 = *(uint *)pcVar46 - 1;
    if (iVar35 < 0) {
      iVar35 = -iVar35;
      *pcVar73 = (code)0x2d;
    }
    else {
      *pcVar73 = (code)0x2b;
    }
    pcVar26 = pcStack_8 + 1;
    if (999 < iVar35) {
      pcVar26 = pcStack_8 + 2;
      pcStack_8[1] = (code)((char)(iVar35 / 1000) + '0');
      iVar35 = iVar35 % 1000;
    }
    *pcVar26 = (code)((char)(iVar35 / 100) + '0');
    pcVar26[1] = (code)((char)((iVar35 % 100) / 10) + '0');
    pcVar26[2] = (code)((char)((iVar35 % 100) % 10) + '0');
    pcVar26[3] = (code)0x0;
    return param_4;
  case (code)0x5d:
    pcVar27[-0x1d] = (code)((byte)pcVar27[-0x1d] & bVar44 << 7);
    goto code_r0x10084d09;
  case (code)0x5e:
    FUN_1008_01bf();
code_r0x10080153:
    FUN_1008_0fc4();
    goto LAB_1008_015a;
  case (code)0x5f:
    return pcVar24 + 0x1549;
  case (code)0x60:
    goto switchD_1008_34ff_caseD_b8;
  case (code)0x61:
    return unaff_DI + *(uint *)pcVar46 + 1;
  case (code)0x62:
code_r0x10085a55:
    pcVar73 = _pcStack_8;
    uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
    uVar45 = uVar58;
    pcStack_8 = (code *)pcVar73;
    pcVar26 = pcStack_8;
    _pcStack_8 = pcVar73;
    uVar74 = FUN_1008_0396((uint)pcVar26,uVar45,(uint)unaff_SI,1);
    uVar45 = (uint)uVar74;
    *(uint *)(pcVar24 + 0x1556) = uVar45;
    lVar72 = FUN_1008_01d2(uVar45,(int)uVar45 >> 0xf,0xae80,-2);
    Var20 = _auStack_12;
    _pcStack_8 = _pcStack_8 + lVar72;
    uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
    pcVar76 = (code *)((unkuint10)_auStack_12 >> 0x40);
    _auStack_12 = (char *)Var20;
    if (pcVar76 == (code *)0x0) {
      puVar53 = (uint *)&UINT_1628_1590;
    }
    else {
      puVar53 = (uint *)&UINT_1628_1576;
    }
    _auStack_12 = CONCAT26((uint *)&UINT_1628_1628,CONCAT24(puVar53,_auStack_12));
    for (iVar35 = 1; uVar45 = *(uint *)(pcVar24 + 0x1556), (int)puVar53[iVar35] < (int)uVar45;
        iVar35 = iVar35 + 1) {
    }
    *(uint *)(pcVar24 + 0x1550) = iVar35 - 1U;
    *(uint *)(pcVar24 + 0x154e) = uVar45 - puVar53[iVar35 - 1U];
    puVar3 = (uint *)CONCAT13(param_3._1_1_,
                              CONCAT12((undefined1)param_3,CONCAT11(param_2._1_1_,(byte)param_2)));
    uVar74 = FUN_1008_0396(*puVar3,*(uint *)(CONCAT11(param_2._1_1_,(byte)param_2) + 2),0x5180,1);
    *(int *)(pcVar24 + 0x1554) = ((int)uVar74 + 4) % 7;
    uVar74 = FUN_1008_0396((uint)pcStack_8,uVar58,0xe10,0);
    *(uint *)(pcVar24 + 0x154c) = (uint)uVar74;
    lVar72 = (long)(int)(uint)uVar74 * -0xe10;
    pcVar73 = _pcStack_8 + lVar72;
    _pcStack_8 = _pcStack_8 + lVar72;
    uVar74 = FUN_1008_0396((uint)(code *)pcVar73,(uint)((ulong)pcVar73 >> 0x10),0x3c,0);
    *(uint *)(pcVar24 + 0x154a) = (uint)uVar74;
    *(code **)pcVar63 = pcStack_8 + (uint)uVar74 * -0x3c;
    *(uint *)(pcVar24 + 0x1558) = 0;
    return pcVar63;
  case (code)0x65:
    DAT_1628_14e8 = (double)in_ST0;
    iVar35 = FUN_1008_5162();
    if (iVar35 == 0) {
      cVar50 = '!';
      if (2 < DAT_1628_14d2) {
        cVar50 = '\"';
      }
      DAT_1628_121a = (int)cVar50;
      uVar58 = ((uint *)&UINT_1628_14f6)[(int)pcVar27];
      if (uVar58 != 0) {
        FUN_1008_517c();
        FUN_1008_517c();
        FUN_1008_3eaf(uVar58);
      }
    }
    DAT_1628_1210 = DAT_1628_14e8;
    pcVar73 = (code *)swi(0x3d);
    pcVar26 = (code *)(*pcVar73)();
    return pcVar26;
  case (code)0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x67:
    pcVar73 = (code *)((int)&uStack_2 + (int)pcVar63);
    bVar22 = CARRY2(*(uint *)pcVar73,(uint)pcVar26);
    uVar45 = *(uint *)pcVar73;
    *(code **)pcVar73 = pcVar26 + *(uint *)pcVar73;
    pcVar73 = (code *)swi(4);
    if (SCARRY2(uVar45,(int)pcVar26)) {
      pcVar73 = (code *)(*pcVar73)();
      pcVar26 = (code *)((ulong)pcVar73 >> 0x10);
      unaff_SI = (code *)pcVar73;
    }
    uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
    pcVar65 = pcVar46 + (int)pcVar27 + bVar22;
    pcVar25 = unaff_SI + (int)pcVar27 +
              (CARRY2((uint)pcVar46,(uint)pcVar27) ||
              CARRY2((uint)(pcVar46 + (int)pcVar27),(uint)bVar22));
    if ((int)pcVar25 < 0) {
LAB_1008_685d:
      *(code **)unaff_DI = pcVar26;
      *(code **)(unaff_DI + 2) = pcVar24;
      *(code **)(unaff_DI + 4) = pcVar65;
      *(code **)(unaff_DI + 6) = pcVar25;
      pcVar26 = (code *)(uVar58 | 0x2800);
      *(code **)(unaff_DI + 8) = pcVar26;
    }
    else {
      if ((pcVar25 != (code *)0x0) ||
         ((pcVar26 != (code *)0x0 || pcVar24 != (code *)0x0) || pcVar65 != (code *)0x0)) {
        if ((char)((uint)pcVar25 >> 8) == '\0') {
          do {
            cVar50 = (char)pcVar25;
            uVar45 = (uint)pcVar65 >> 8;
            pcVar65 = (code *)CONCAT11((char)pcVar65,(char)((uint)pcVar24 >> 8));
            pcVar24 = (code *)CONCAT11((char)pcVar24,(char)((uint)pcVar26 >> 8));
            pcVar26 = (code *)((int)pcVar26 << 8);
            bVar67 = uVar58 < 8;
            uVar58 = uVar58 - 8;
            if (bVar67 || uVar58 == 0) goto LAB_1008_689b;
            pcVar25 = (code *)CONCAT11(cVar50,(char)uVar45);
          } while (cVar50 != '\0');
        }
        if (uVar58 != 0) {
          for (; -1 < (int)pcVar25;
              pcVar25 = (code *)((int)pcVar25 << 1 | (uint)((uVar12 & 0x10000) != 0))) {
            uVar58 = uVar58 - 1;
            if (uVar58 == 0) goto LAB_1008_689b;
            bVar67 = (int)pcVar26 < 0;
            pcVar26 = (code *)((int)pcVar26 << 1);
            uVar12 = (ulong)CONCAT12(bVar67,pcVar24) << 1;
            pcVar24 = (code *)((uint)uVar12 | (uint)bVar67);
            bVar67 = (uVar12 & 0x10000) != 0;
            uVar12 = (ulong)CONCAT12(bVar67,pcVar65) << 1;
            pcVar65 = (code *)((uint)uVar12 | (uint)bVar67);
          }
          goto LAB_1008_685d;
        }
      }
LAB_1008_689b:
      pcVar26 = (code *)0x0;
      *(uint *)unaff_DI = 0;
      *(uint *)(unaff_DI + 2) = 0;
      *(uint *)(unaff_DI + 4) = 0;
      *(uint *)(unaff_DI + 6) = 0;
      *(uint *)(unaff_DI + 8) = 0;
    }
    return pcVar26;
  case (code)0x68:
    if (pcVar24 != (code *)0x1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    return unaff_SI;
  case (code)0x69:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6b:
    pcVar65 = (code *)CONCAT11(bVar32,bVar34 + (9 < (bVar34 & 0xf) | in_AF) * -6 +
                                      (0x99 < bVar34 || (bool)uVar66) * -0x60);
    uVar58 = 3;
    iVar35 = 3;
    FUN_1008_24d8();
    pcVar26 = unaff_SI;
    FUN_1008_3eaf(iVar35);
    pcVar63 = (code *)FUN_1008_3e78(uVar58);
    pcVar46 = (code *)0x0;
    if (pcVar63 != (code *)0x0) {
      unaff_SI = (code *)&DAT_1628_0009;
      if (*pcVar63 == (code)0x4d) {
        unaff_SI = (code *)0xf;
      }
      goto LAB_1008_1001;
    }
LAB_1008_1011:
    FATALAPPEXIT();
    FATALEXIT();
    uStack_5a = 0x1778;
    uStack_5c = 0x1038;
    unaff_SI = (code *)FUN_1008_1040(0,(uint *)unaff_DI,(uint)pcVar26,(uint)pcVar75);
switchD_1008_34ff_caseD_e1:
switchD_1008_3878_caseD_e9:
    return unaff_SI;
  case (code)0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6e:
    pcVar73 = (code *)swi(0x21);
    cVar50 = (*pcVar73)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    pcVar26 = (code *)0xffff;
    if ((byte)(cVar50 + 1U) == (byte)param_2) {
      pcVar26 = (code *)0x0;
    }
    return pcVar26;
  case (code)0x72:
    unaff_SI = (code *)0x0;
    if ((*(byte *)((int)auVar16 + 0x1233) & 0x20) == 0) goto LAB_1008_4cec;
code_r0x10084d09:
    FUN_1008_199e(0x1008,(uint)pcVar46,(uint)unaff_SI,(uint)unaff_SI,2);
    pcVar24 = (code *)0x0;
LAB_1008_4cec:
    **(byte **)(pcVar27 + 6) = (byte)param_2;
    if (pcVar24 == (code *)0x0) {
      pcVar26 = (code *)(uint)(byte)param_2;
    }
    else {
      pcVar26 = (code *)0xffff;
      pcVar27[10] = (code)((byte)pcVar27[10] | 0x20);
    }
    return pcVar26;
  case (code)0x73:
    *(code **)(pcVar46 + (int)pcVar27) = unaff_SI + *(int *)(pcVar46 + (int)pcVar27);
    pcVar65 = pcVar25;
    goto LAB_1008_0038;
  case (code)0x76:
    bVar22 = (char)cVar21 + (&stack0xbac6)[(int)pcVar63];
    cVar50 = bVar22 + uVar66;
    pcVar24[0x153f] =
         (code)((char)pcVar24[0x153f] + cVar50 +
               (CARRY1((byte)cVar21,(&stack0xbac6)[(int)pcVar63]) || CARRY1(bVar22,uVar66)));
    if (cVar50 != '\x01') {
      if (((pcVar27 != (code *)0xfffc) ||
          ((pcVar26 = (code *)&DAT_1628_1724, param_7 != 0x8000 &&
           ((param_7 != 0xc000 || (pcVar26 = (code *)&DAT_1628_172a, pcVar24[0x154a] != (code)0x2d))
           )))) && (pcVar26 = (code *)&DAT_1628_1716, (param_7 & 0x4000) != 0)) {
        pcVar26 = (code *)&DAT_1628_171d;
      }
      *(uint *)pcVar63 = 1;
      pcVar24 = pcVar24 + 0x154b;
      for (iVar35 = (byte)*pcVar26 + 1; iVar35 != 0; iVar35 = iVar35 + -1) {
        pcVar4 = pcVar24;
        pcVar24 = pcVar24 + 1;
        pcVar73 = pcVar26;
        pcVar26 = pcVar26 + 1;
        *pcVar4 = *pcVar73;
      }
      return (code *)0x0;
    }
    uVar58 = (uint)bVar49 * 0x9a;
    pcVar26 = pcVar26 + (((uint)CARRY2((uint)bVar32 * 0x4d,uVar58) + (int)pcVar63 * 2 + -0x1343) -
                        (uint)((uint)bVar32 * 0x4d + uVar58 < 0x12f4));
    FUN_1008_621c(1,-(int)pcVar26,(undefined2 *)CONCAT22(unaff_SS,&param_3));
    while ((char *)0x3ffe < param_8) {
      pcVar26 = pcVar26 + 1;
      FUN_1008_62f1((int *)&UNK_1008_4e48,(uint *)CONCAT22(unaff_SS,&param_3));
    }
    *(code **)param_1 = pcVar26;
    if ((((byte)param_2 & 1) == 0) ||
       (pcStack_4 = (code *)((int)(uint *)&UINT_1628_1628 + (int)pcVar26), -1 < (int)pcStack_4)) {
      if ((code *)0x15 < pcStack_4) {
        pcStack_4 = (code *)0x15;
      }
      pcVar26 = pcStack_4 + 1;
      bVar22 = 0;
      uVar58 = CONCAT11(param_3._1_1_,(undefined1)param_3);
      for (cVar50 = -((char)param_8 + '\x02'); cVar50 != '\0'; cVar50 = cVar50 + -1) {
        uVar45 = param_7 & 1;
        param_7 = param_7 >> 1;
        bVar22 = (byte)(CONCAT11((uVar58 & 1) != 0,bVar22) >> 1);
        uVar58 = (uint)(CONCAT12(((uint)param_4 & 1) != 0,uVar58) >> 1);
        param_4 = (code *)(CONCAT12((param_5 & 1) != 0,param_4) >> 1);
        param_5 = (uint)(CONCAT12(((uint)param_6 & 1) != 0,param_5) >> 1);
        param_6 = (char *)(CONCAT12(uVar45 != 0,param_6) >> 1);
      }
      LOCK();
      UNLOCK();
      pcVar65 = param_1 + 4;
      do {
        pcVar25 = pcVar65;
        uVar12 = (ulong)CONCAT12((char)bVar22 < '\0',uVar58) << 1;
        bVar67 = (uVar12 & 0x10000) != 0;
        uVar8 = (ulong)CONCAT12(bVar67,param_4) << 1;
        bVar68 = (uVar8 & 0x10000) != 0;
        uVar9 = (ulong)CONCAT12(bVar68,param_5) << 1;
        bVar69 = (uVar9 & 0x10000) != 0;
        uVar10 = (ulong)CONCAT12(bVar69,param_6) << 1;
        bVar14 = (uVar10 & 0x10000) != 0;
        uVar11 = (ulong)CONCAT12(bVar14,param_7) << 1;
        uVar48 = (uint)((uVar12 & 0xffff | (ulong)((char)bVar22 < '\0')) << 1) |
                 (uint)((char)(bVar22 * '\x02') < '\0');
        uVar60 = (uint)((uVar8 & 0xffff | (ulong)bVar67) << 1) | (uint)((uVar12 & 0x8000) != 0);
        uVar64 = (uint)((uVar9 & 0xffff | (ulong)bVar68) << 1) | (uint)((uVar8 & 0x8000) != 0);
        uVar37 = (uint)((uVar10 & 0xffff | (ulong)bVar69) << 1) | (uint)((uVar9 & 0x8000) != 0);
        uVar47 = (uint)((uVar11 & 0xffff | (ulong)bVar14) << 1) | (uint)((uVar10 & 0x8000) != 0);
        uVar45 = (uint)CARRY1(bVar22 * '\x04',bVar22);
        uVar39 = uVar48 + uVar58;
        uVar48 = (uint)(CARRY2(uVar48,uVar58) || CARRY2(uVar39,uVar45));
        uVar42 = (uint)(CARRY2(uVar60,(uint)param_4) || CARRY2((uint)(param_4 + uVar60),uVar48));
        uVar43 = uVar64 + param_5;
        uVar64 = (uint)(CARRY2(uVar64,param_5) || CARRY2(uVar43,uVar42));
        uVar29 = (uint)(CARRY2(uVar37,(uint)param_6) || CARRY2((uint)(param_6 + uVar37),uVar64));
        bVar68 = CARRY2(uVar47,param_7);
        uVar47 = uVar47 + param_7;
        bVar67 = (char)(bVar22 * '\x05') < '\0';
        bVar22 = bVar22 * '\n';
        uVar12 = (ulong)CONCAT12(bVar67,uVar39 + uVar45) << 1;
        uVar58 = (uint)uVar12 | (uint)bVar67;
        bVar67 = (uVar12 & 0x10000) != 0;
        uVar12 = (ulong)CONCAT12(bVar67,param_4 + uVar60 + uVar48) << 1;
        param_4 = (code *)((uint)uVar12 | (uint)bVar67);
        bVar67 = (uVar12 & 0x10000) != 0;
        uVar12 = (ulong)CONCAT12(bVar67,uVar43 + uVar42) << 1;
        param_5 = (uint)uVar12 | (uint)bVar67;
        bVar67 = (uVar12 & 0x10000) != 0;
        uVar12 = (ulong)CONCAT12(bVar67,param_6 + uVar37 + uVar64) << 1;
        param_6 = (char *)((uint)uVar12 | (uint)bVar67);
        bVar67 = (uVar12 & 0x10000) != 0;
        uVar12 = (ulong)CONCAT12(bVar67,uVar47 + uVar29) << 1;
        param_7 = (uint)uVar12 | (uint)bVar67;
        cVar21 = (code)((((((uVar11 & 0x10000) != 0) << 1 | (uVar11 & 0x8000) != 0) +
                         (bVar68 || CARRY2(uVar47,uVar29))) * '\x02' | (uVar12 & 0x10000) != 0) +
                       0x30);
        LOCK();
        UNLOCK();
        *pcVar25 = cVar21;
        LOCK();
        UNLOCK();
        pcVar26 = pcVar26 + -1;
        pcVar65 = pcVar25 + 1;
      } while (pcVar26 != (code *)0x0);
      pcVar25 = pcVar25 + -1;
      bVar67 = cVar21 == (code)0x35;
      if (0x34 < (byte)cVar21) {
        for (; param_1 + 4 <= pcVar25; pcVar25 = pcVar25 + -1) {
          if (*pcVar25 != (code)0x39) goto LAB_1008_5033;
          *pcVar25 = (code)0x30;
        }
        pcVar25 = pcVar25 + 1;
        *pcVar25 = (code)0x30;
        *(uint *)param_1 = *(uint *)param_1 + 1;
LAB_1008_5033:
        *pcVar25 = (code)((char)*pcVar25 + 1);
        param_1[3] = (code)(((char)pcVar25 - (char)(param_1 + 4)) + 1);
        return (code *)0x1;
      }
      if (pcStack_4 != (code *)0x0) {
        do {
          if (pcStack_4 == (code *)0x0) break;
          pcStack_4 = pcStack_4 + -1;
          pcVar73 = pcVar25;
          pcVar25 = pcVar25 + -1;
          bVar67 = *pcVar73 == (code)0x30;
        } while (bVar67);
        if (!bVar67) {
          param_1[3] = (code)((char)pcStack_4 + 1);
          return (code *)0x1;
        }
      }
    }
    *(uint *)param_1 = 0;
    param_1[2] = (code)0x20;
    param_1[3] = (code)0x0;
    param_1[4] = (code)0x0;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (code *)0x1;
  case (code)0x77:
    goto switchD_1008_34ff_caseD_cf;
  case (code)0x78:
    pcVar26 = (code *)(*DAT_1628_1914)();
    return pcVar26;
  case (code)0x79:
  case (code)0xda:
    if (bVar67) {
      pcStack_e = SUB102(Var20,4);
      unaff_SI = (code *)0x0;
      if ((((uint)pcStack_e & 0x18) != 0) && (unaff_SI = (code *)0x2, ((uint)pcStack_e & 8) == 0)) {
        unaff_SI = (code *)0x1;
      }
    }
    return unaff_SI;
  case (code)0x7a:
  case (code)0xdb:
    return (code *)((uint)unaff_SI | 0x19);
  case (code)0x7b:
  case (code)0xab:
  case (code)0xc5:
  case (code)0xdc:
    goto switchD_1008_34ff_caseD_d3;
  case (code)0x85:
    do {
      do {
        pcVar65 = (code *)~(uint)pcVar63;
        pcVar26 = (code *)~(uint)pcVar27;
        pcVar26 = pcVar26 + ((int)(pcVar65 +
                                  ((int)(pcVar24 + -1) - (int)pcVar65 &
                                  -(uint)(pcVar24 + -1 < pcVar65))) - (int)pcVar26 &
                            -(uint)(pcVar65 + ((int)(pcVar24 + -1) - (int)pcVar65 &
                                              -(uint)(pcVar24 + -1 < pcVar65)) < pcVar26)) + 1;
        pcVar24 = pcVar24 + -(int)pcVar26;
        for (uVar58 = (uint)pcVar26 >> 1; uVar58 != 0; uVar58 = uVar58 - 1) {
          pcVar4 = pcVar63;
          pcVar63 = pcVar63 + 2;
          pcVar73 = pcVar27;
          pcVar27 = pcVar27 + 2;
          *(uint *)pcVar4 = *(uint *)pcVar73;
        }
        for (uVar58 = (uint)(((uint)pcVar26 & 1) != 0); uVar58 != 0; uVar58 = uVar58 - 1) {
          pcVar4 = pcVar63;
          pcVar63 = pcVar63 + 1;
          pcVar73 = pcVar27;
          pcVar27 = pcVar27 + 1;
          *pcVar4 = *pcVar73;
        }
        if (pcVar24 == (code *)0x0) {
          return (code *)CONCAT11(param_2._1_1_,(byte)param_2);
        }
        if (pcVar27 == (code *)0x0) {
          pcVar25 = pcVar25 + 0xd4;
        }
      } while (pcVar63 != (code *)0x0);
      unaff_ES = unaff_ES + 0xd4;
    } while( true );
  case (code)0x86:
    goto switchD_1008_34ff_caseD_de;
  case (code)0x87:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x88:
    if (2 < DAT_1628_17b6) {
      pcVar26 = (code *)FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
      fsin(lVar71);
      return pcVar26;
    }
    pcVar26 = (code *)FUN_1008_54c3();
    return pcVar26;
  case (code)0x89:
  case (code)0xb9:
    goto switchD_1008_34ff_caseD_e1;
  case (code)0x8a:
  case (code)0xba:
  case (code)0xea:
    return unaff_SI;
  case (code)0x8b:
  case (code)0xa3:
  case (code)0xbb:
  case (code)0xeb:
    goto switchD_1008_34ff_caseD_e3;
  case (code)0x8c:
  case (code)0xa4:
  case (code)0xbc:
  case (code)0xd4:
  case (code)0xec:
    goto switchD_1008_34ff_caseD_e4;
  case (code)0x8d:
  case (code)0xa5:
  case (code)0xbd:
  case (code)0xd5:
    return unaff_SI;
  case (code)0x8e:
  case (code)0xa6:
  case (code)0xbe:
  case (code)0xd6:
    bStack_13 = 5;
  case (code)0xee:
    if ((char)bStack_13 < '\x01') {
switchD_1008_34ff_caseD_e4:
    }
    return unaff_SI;
  case (code)0x8f:
  case (code)0xa7:
    DAT_1628_1229 = bVar34 + 0xb0;
    WAITEVENT();
    Var20 = _auStack_12;
switchD_1008_34ff_caseD_cf:
    _auStack_12 = Var20;
    iVar35 = INITAPP();
    if (iVar35 != 0) {
      FUN_1008_0010();
      FUN_1008_25b6(0x1778);
      FUN_1008_24fc();
      FUN_1008_0fc4();
      FUN_1008_79ea();
      FUN_1008_00f8();
      pcVar26 = (code *)FUN_1008_0fe0(unaff_DI,unaff_SI);
      return pcVar26;
    }
    pcVar26 = (code *)FUN_1008_02d0();
    return pcVar26;
  case (code)0x90:
    unaff_SI = (code *)0x0;
  case (code)0xc0:
    for (; pcVar24 != (code *)0x0; pcVar24 = pcVar24 + -1) {
      pcVar73 = pcVar63;
      pcVar63 = pcVar63 + 2;
      *(code **)pcVar73 = unaff_SI;
    }
    pcVar27 = (code *)CONCAT11(param_3._1_1_,(undefined1)param_3);
    puVar3 = (uint *)CONCAT13(param_2._1_1_,CONCAT12((byte)param_2,param_1));
    unaff_ES = (code *)((ulong)puVar3 >> 0x10);
    uVar58 = *(uint *)(pcVar27 + 10) & 0x7fff;
    if (((uVar58 == 0x7fff) || (uVar45 = *(uint *)(param_1 + 10) & 0x7fff, uVar45 == 0x7fff)) ||
       (pcVar26 = (code *)(uVar58 + uVar45), (code *)0xbffd < pcVar26)) {
      pcVar26 = (code *)FUN_1008_645a();
      return pcVar26;
    }
    if (((code *)0x3fbf < pcVar26) &&
       ((uVar58 != 0 ||
        (pcVar26 = pcVar26 + 1,
        (((*(uint *)CONCAT22(param_4,pcVar27) != 0 || *(uint *)(pcVar27 + 2) != 0) ||
         *(uint *)(pcVar27 + 4) != 0) || *(uint *)(pcVar27 + 6) != 0) || *(uint *)(pcVar27 + 8) != 0
        )))) {
      pcVar65 = param_4;
      if (uVar45 == 0) {
        pcVar26 = pcVar26 + 1;
        uVar58 = *puVar3 | *(uint *)(param_1 + 2) | *(uint *)(param_1 + 4) | *(uint *)(param_1 + 6);
code_r0x10086367:
        puVar57 = puVar56;
        if (uVar58 == 0 && *(uint *)(param_1 + 8) == 0) goto LAB_1008_62ee;
      }
      *(code **)(pcVar27 + 10) = pcVar26 + -0x3ffe;
      iVar38 = 5;
      puVar53 = (uint *)((int)puVar57 + -0x12);
      pcVar26 = param_1 + 8;
      pcVar25 = pcVar27;
      iVar35 = iVar38;
      do {
        do {
          uVar42 = (uint)((ulong)*(uint *)pcVar26 * (ulong)*(uint *)pcVar27 >> 0x10);
          uVar45 = (uint)((ulong)*(uint *)pcVar26 * (ulong)*(uint *)pcVar27);
          puVar3 = puVar53;
          uVar58 = *puVar3;
          *puVar3 = *puVar3 + uVar45;
          puVar3 = puVar53 + 1;
          uVar45 = (uint)CARRY2(uVar58,uVar45);
          uVar58 = *puVar3;
          uVar48 = *puVar3 + uVar42;
          *puVar3 = uVar48 + uVar45;
          puVar53[2] = puVar53[2] + (uint)(CARRY2(uVar58,uVar42) || CARRY2(uVar48,uVar45));
          pcVar27 = pcVar27 + 2;
          iVar38 = iVar38 + -1;
          pcVar26 = pcVar26 + -2;
        } while (iVar38 != 0);
        puVar53 = puVar53 + 1;
        pcVar27 = pcVar25 + 2;
        iVar38 = iVar35 + -1;
        pcVar26 = param_1 + 8;
        pcVar25 = pcVar27;
        iVar35 = iVar38;
      } while (iVar38 != 0);
      puVar53 = (uint *)*(undefined2 *)((int)puVar57 + 8);
      uVar58 = *(uint *)((int)puVar57 + -0x10);
      uVar45 = *(uint *)((int)puVar57 + -0xe);
      uVar48 = *(uint *)((int)puVar57 + -0xc);
      uVar42 = *(uint *)((int)puVar57 + -10);
      uVar64 = *(uint *)((int)puVar57 + -8);
      if (0 < (int)puVar53[5]) {
        do {
          if ((int)uVar64 < 0) goto LAB_1008_63d7;
          piVar2 = (int *)((int)puVar57 + -0x12);
          iVar35 = *piVar2;
          *piVar2 = *piVar2 << 1;
          uVar12 = (ulong)CONCAT12(iVar35 < 0,uVar58) << 1;
          uVar58 = (uint)uVar12 | (uint)(iVar35 < 0);
          bVar67 = (uVar12 & 0x10000) != 0;
          uVar12 = (ulong)CONCAT12(bVar67,uVar45) << 1;
          uVar45 = (uint)uVar12 | (uint)bVar67;
          bVar67 = (uVar12 & 0x10000) != 0;
          uVar12 = (ulong)CONCAT12(bVar67,uVar48) << 1;
          uVar48 = (uint)uVar12 | (uint)bVar67;
          bVar67 = (uVar12 & 0x10000) != 0;
          uVar12 = (ulong)CONCAT12(bVar67,uVar42) << 1;
          uVar42 = (uint)uVar12 | (uint)bVar67;
          uVar64 = uVar64 << 1 | (uint)((uVar12 & 0x10000) != 0);
          puVar3 = puVar53 + 5;
          *puVar3 = *puVar3 - 1;
        } while (*puVar3 != 0);
      }
      puVar53[5] = puVar53[5] - 1;
      uVar29 = uVar42;
      uVar39 = uVar45;
      uVar43 = uVar58;
      uVar47 = uVar48;
      do {
        uVar58 = uVar64 & 1;
        uVar64 = uVar64 >> 1;
        uVar42 = (uint)(CONCAT12(uVar58 != 0,uVar29) >> 1);
        uVar48 = (uint)(CONCAT12((uVar29 & 1) != 0,uVar47) >> 1);
        uVar45 = (uint)(CONCAT12((uVar47 & 1) != 0,uVar39) >> 1);
        uVar58 = (uint)(CONCAT12((uVar39 & 1) != 0,uVar43) >> 1);
        uVar29 = *(uint *)((int)puVar57 + -0x12);
        *(uint *)((int)puVar57 + -0x12) = (uint)(CONCAT12((uVar43 & 1) != 0,uVar29) >> 1);
        *(int *)((int)puVar57 + -4) = *(int *)((int)puVar57 + -4) + (uint)((uVar29 & 1) != 0);
        puVar3 = puVar53 + 5;
        *puVar3 = *puVar3 + 1;
        uVar29 = uVar42;
        uVar39 = uVar45;
        uVar43 = uVar58;
        uVar47 = uVar48;
      } while (*puVar3 != 0);
      if (*(int *)((int)puVar57 + -4) != 0) {
        *(uint *)((int)puVar57 + -0x12) = *(uint *)((int)puVar57 + -0x12) | 1;
      }
LAB_1008_63d7:
      if ((0x7fff < *(uint *)((int)puVar57 + -0x12)) &&
         ((0x8000 < *(uint *)((int)puVar57 + -0x12) || ((uVar58 & 1) != 0)))) {
        bVar68 = 0xfffe < uVar58;
        uVar58 = uVar58 + 1;
        bVar67 = CARRY2(uVar45,(uint)bVar68);
        uVar45 = uVar45 + bVar68;
        uVar29 = (uint)bVar67;
        bVar67 = CARRY2(uVar48,uVar29);
        uVar48 = uVar48 + uVar29;
        uVar29 = (uint)bVar67;
        bVar67 = CARRY2(uVar42,uVar29);
        uVar42 = uVar42 + uVar29;
        uVar29 = (uint)bVar67;
        bVar67 = CARRY2(uVar64,uVar29);
        uVar64 = uVar64 + uVar29;
        if (bVar67) {
          uVar64 = 0x8000;
          puVar53[5] = puVar53[5] + 1;
        }
      }
      if (puVar53[5] < 0x7fff) {
        puVar53[4] = uVar64;
        puVar53[3] = uVar42;
        puVar53[2] = uVar48;
        puVar53[1] = uVar45;
        *puVar53 = uVar58;
        pcVar26 = (code *)*(uint *)((int)puVar57 + -2);
        puVar53[5] = puVar53[5] | (uint)pcVar26;
      }
      else {
        puVar53[5] = *(uint *)((int)puVar57 + -2) | 0x7fff;
        pcVar26 = (code *)0x0;
        puVar53[4] = 0;
        puVar53[3] = 0;
        puVar53[2] = 0;
        puVar53[1] = 0;
        *puVar53 = 0;
      }
      return pcVar26;
    }
LAB_1008_62ee:
    pcVar26 = (code *)FUN_1008_6445();
    return pcVar26;
  case (code)0x91:
  case (code)0xc1:
  case (code)0xf2:
    return (code *)((uint)unaff_SI | 0x19);
  case (code)0x92:
  case (code)0xf3:
    DAT_1628_190a = 1;
    uVar58 = GETVERSION();
    if ((int)((uVar58 >> 8) + uVar58 * 0x100) < 0x30a) {
      return (code *)((int)(undefined2 *)&DAT_1628_0003 + 1);
    }
    uVar58 = GETWINFLAGS();
    if ((uVar58 & 2) != 0) {
      return (code *)&DAT_1628_0003;
    }
    uVar30 = SETERRORMODE();
    _auStack_12 = CONCAT28(uVar30,_auStack_12);
    iVar35 = FUN_1008_7414();
    _pcStack_8 = (code *)(long)iVar35;
    if (iVar35 == 0) {
      iVar35 = FUN_1008_7490();
      _pcStack_8 = (code *)(long)iVar35;
      if (iVar35 == 0) {
        puVar51 = (undefined2 *)CONCAT11(param_2._1_1_,(byte)param_2);
        if (CONCAT11(param_3._1_1_,(undefined1)param_3) != 0 || puVar51 != (undefined2 *)0x0) {
          uVar74 = FUN_1008_7536();
          *puVar51 = (int)uVar74;
          puVar51[1] = (int)((ulong)uVar74 >> 0x10);
        }
        if (DAT_1628_1912 == 1) {
          FUN_1008_7050();
        }
        _pcStack_8 = (code *)0x0;
      }
      else {
        FUN_1008_766a();
      }
    }
    SETERRORMODE();
    goto code_r0x10087405;
  case (code)0x93:
  case (code)0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x9d:
    return unaff_SI;
  case (code)0xa0:
    if (2 < DAT_1628_17b6) {
      pcVar26 = (code *)FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
      fcos(lVar71);
      return pcVar26;
    }
    pcVar26 = (code *)FUN_1008_54ac();
    return pcVar26;
  case (code)0xa1:
    if (param_5 != 0 || param_4 != (code *)0x0) {
      *(code *)CONCAT22(param_5,param_4) = *pcVar46;
      param_4[1] = *(code *)(CONCAT11(param_2._1_1_,(byte)param_2) + 1);
      param_4[2] = (code)0x0;
    }
    param_2 = (code *)(CONCAT11(param_2._1_1_,(byte)param_2) + 2);
    _pcStack_8 = (code *)0x0;
    _pcStack_e = SUB106(Var20,4);
    _auStack_12 = (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),param_2);
    while( true ) {
      pcVar6 = (char *)_pcStack_8;
      uVar30 = (undefined2)((unkuint10)_auStack_12 >> 0x10);
      if (*_auStack_12 == '\0') break;
      if ((*_auStack_12 == '/') || (*_auStack_12 == '\\')) {
        _pcStack_8 = (code *)CONCAT22(uVar30,(char *)((int)_auStack_12 + 1));
      }
      else if (*_auStack_12 == '.') {
        _auStack_12 = CONCAT26((int)_auStack_12,_auStack_12);
        _auStack_12 = CONCAT28(uVar30,_auStack_12);
      }
      _auStack_12 = CONCAT82(_pcStack_10,(int)auStack_12 + 1);
    }
    uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
    pcStack_8 = (code *)pcVar6;
    if (uVar58 == 0 && pcStack_8 == (code *)0x0) {
      if (param_7 != 0 || param_6 != (char *)0x0) {
        *(char *)CONCAT22(param_7,param_6) = '\0';
      }
    }
    else {
      if (param_7 != 0 || param_6 != (char *)0x0) {
        iVar35 = (int)pcStack_8 - (int)param_2;
        if (0xff < iVar35) {
          iVar35 = 0xff;
        }
        _pcStack_8 = (code *)pcVar6;
        FUN_1008_060e((char *)CONCAT22(param_7,param_6),
                      (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),param_2),iVar35);
        param_6[iVar35] = '\0';
        pcVar6 = (char *)_pcStack_8;
      }
      _pcStack_8 = (code *)pcVar6;
      param_3._0_1_ = (undefined1)((ulong)_pcStack_8 >> 0x10);
      param_3._1_1_ = (undefined1)((ulong)_pcStack_8 >> 0x18);
      pcVar6 = (char *)_pcStack_8;
      param_2 = pcStack_8;
    }
    _pcStack_8 = (code *)pcVar6;
    Var20 = _auStack_12;
    pcVar76 = (code *)((unkuint10)_auStack_12 >> 0x40);
    uStack_c = SUB102(Var20,6);
    _auStack_12 = Var20;
    if ((pcVar76 == (code *)0x0 && uStack_c == (char *)0x0) || (uStack_c < param_2)) {
      if (param_9 != 0 || param_8 != (char *)0x0) {
        auStack_12 = SUB102(Var20,0);
        iVar35 = (int)auStack_12 - (int)param_2;
        if (0xff < iVar35) {
          iVar35 = 0xff;
        }
        FUN_1008_060e((char *)CONCAT22(param_9,param_8),
                      (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),param_2),iVar35);
        param_8[iVar35] = '\0';
      }
      pcVar26 = (code *)(param_11 | (uint)param_10);
      if (pcVar26 != (code *)0x0) {
        *(char *)CONCAT22(param_11,param_10) = '\0';
      }
    }
    else {
      if (param_9 != 0 || param_8 != (char *)0x0) {
        iVar35 = (int)uStack_c - (int)param_2;
        if (0xff < iVar35) {
          iVar35 = 0xff;
        }
        FUN_1008_060e((char *)CONCAT22(param_9,param_8),
                      (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),param_2),iVar35);
        param_8[iVar35] = '\0';
        Var20 = _auStack_12;
      }
      _auStack_12 = Var20;
      pcVar26 = (code *)0x0;
      if (param_11 != 0 || param_10 != (char *)0x0) {
        iVar35 = (int)auStack_12 - (int)uStack_c;
        if (0xff < iVar35) {
          iVar35 = 0xff;
        }
        pcVar26 = (code *)FUN_1008_060e((char *)CONCAT22(param_11,param_10),
                                        (char *)((unkuint10)_auStack_12 >> 0x30),iVar35);
        param_10[iVar35] = '\0';
      }
    }
    return pcVar26;
  case (code)0xa2:
    return unaff_SI;
  case (code)0xa8:
code_r0x10087405:
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return pcStack_8;
  case (code)0xa9:
  case (code)0xc3:
    do {
      if (bVar69 != bVar68) {
LAB_1008_6176:
        if (bVar69 == bVar68) {
          pcVar73 = (code *)((int)&param_2 + (int)pcVar63);
          iVar35 = ((uint)pcVar63 & 3) - (*(uint *)pcVar73 & 3);
          *(uint *)pcVar73 = *(uint *)pcVar73 + (uint)(0 < iVar35) * iVar35;
          pcVar73 = (code *)swi(3);
          pcVar26 = (code *)(*pcVar73)();
          return pcVar26;
        }
        cVar21 = pcVar46[-0x26];
        pcVar46[-0x26] =
             (code)((char)cVar21 << 5 |
                   (byte)(CONCAT11(in_stack_0000be85 < &stack0xffba,cVar21) >> 4));
        if (CONCAT11((byte)((uint)pcVar24 >> 8) ^ (byte)((uint)pcVar26 >> 8),(char)pcVar24) != 2) {
          if ((in_stack_0000b5a0 & 0x32) == 0) {
            _pcStack_8 = (code *)CONCAT22(uVar58,0x62b0);
            pcVar73 = (code *)swi(0x3d);
            (*pcVar73)();
            pcVar40 = (code *)(in_FPUControlWord | 0x38);
            _pcStack_8 = (code *)(CONCAT22(in_FPUControlWord,pcStack_8) | 0x380000);
            lVar71 = *(longdouble *)(CONCAT11(param_3._1_1_,(undefined1)param_3) + 2);
            pcVar73 = _pcStack_8;
          }
          do {
            _pcStack_8 = pcVar73;
            if (pcVar63 == (code *)0x0) {
              if (param_1 == (code *)0x0) {
                *(longdouble *)((undefined2 *)CONCAT11(param_3._1_1_,(undefined1)param_3) + 1) =
                     lVar71;
                *(undefined2 *)
                 CONCAT22(param_4,(undefined2 *)CONCAT11(param_3._1_1_,(undefined1)param_3)) = 0;
                pcVar73 = (code *)swi(0x3d);
                pcVar40 = (code *)(*pcVar73)();
              }
              return pcVar40;
            }
            uVar45 = (uint)pcVar63 & 7;
            pcVar40 = (code *)0x0;
            pcVar63 = (code *)((uint)pcVar63 >> 3);
            pcVar73 = _pcStack_8;
          } while (uVar45 == 0);
          pcVar26 = (code *)(*pcStack_8)();
          return pcVar26;
        }
        bVar22 = in(0x2d);
        bVar22 = bVar22 ^ 0x4f;
        pcVar73 = (code *)swi(4);
        if (SBORROW1(bVar22,(char)pcVar63[2])) {
          bVar22 = (*pcVar73)();
        }
        puVar52 = (undefined2 *)(*(int *)(pcVar63 + 3) * -0x71);
        uVar30 = *puVar52;
        do {
        } while ('[' < (char)bVar22);
        *puVar52 = 0x61f8;
        uVar28 = func_0x100880be();
        out(0x88,uVar28);
        *puVar52 = pcVar63 + 3;
        puVar52[-1] = uVar30;
        *(uint *)(pcVar27 + (int)&stack0x0000) = *(uint *)(pcVar27 + (int)&stack0x0000) & 0x18;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pcVar24 = pcVar24 + -1;
      if (pcVar24 == (code *)0x0 || !bVar67) {
        out(0xc9,bVar34);
        in_AF = 9 < (bVar34 & 0xf) | in_AF;
        unaff_ES = (code *)((ulong)*(code **)(&stack0x0039 + (int)in_stack_00009592) >> 0x10);
        pcVar26 = (code *)*(code **)(&stack0x0039 + (int)in_stack_00009592);
        pcVar46 = unaff_DI;
        pcVar63 = in_stack_00009592;
        if (bVar67) {
          pcVar73 = (code *)swi(0x14);
          uVar30 = (*pcVar73)();
          in_AF = 9 < ((byte)uVar30 & 0xf) | in_AF;
          *(undefined2 *)
           ((CONCAT11((char)((uint)uVar30 >> 8) - in_AF,(byte)uVar30 + in_AF * -6) & 0xff0f) - 2) =
               (uint *)&UINT_1628_1628;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto LAB_1008_6176;
      }
      cVar50 = (char)((uint)unaff_DI >> 8);
      bVar69 = SBORROW1(cVar50,(char)*unaff_DI);
      cVar50 = cVar50 - (char)*unaff_DI;
      pcVar46 = (code *)CONCAT11(cVar50,(char)unaff_DI);
      bVar68 = cVar50 < '\0';
      bVar67 = cVar50 == '\0';
    } while( true );
  case (code)0xaa:
  case (code)0xc4:
    return (code *)((uint)unaff_SI | 0x19);
  case (code)0xb0:
  case (code)0xc8:
    uVar58 = (uint)(ZEXT24(param_4) * ZEXT24(unaff_SI) >> 0x10);
    uVar45 = uVar58 + (int)unaff_SI * param_5;
    if (((CARRY2(uVar58,(int)unaff_SI * param_5)) ||
        (CONCAT11(param_3._1_1_,(undefined1)param_3) < uVar45)) ||
       ((CONCAT11(param_3._1_1_,(undefined1)param_3) <= uVar45 &&
        (CONCAT11(param_2._1_1_,(byte)param_2) < (uint)(ZEXT24(param_4) * ZEXT24(unaff_SI)))))) {
      unaff_SI = unaff_SI + -1;
    }
    if (pcVar63 == (code *)0x1) {
      unaff_SI = (code *)-(int)unaff_SI;
    }
    return unaff_SI;
  case (code)0xb1:
  case (code)0xc9:
    goto switchD_1008_3878_caseD_b1;
  case (code)0xb5:
    bVar67 = CARRY2((uint)pcVar63,(uint)pcVar24);
    pcVar63 = pcVar63 + (int)pcVar24;
    if (bVar67) {
      unaff_ES = unaff_ES + 0xd4;
    }
    pcVar24 = pcVar24 + 1;
    while( true ) {
      pcVar26 = pcVar27 + ((int)(pcVar63 +
                                ((int)(pcVar24 + -1) - (int)pcVar63 &
                                -(uint)(pcVar24 + -1 < pcVar63))) - (int)pcVar27 &
                          -(uint)(pcVar63 + ((int)(pcVar24 + -1) - (int)pcVar63 &
                                            -(uint)(pcVar24 + -1 < pcVar63)) < pcVar27)) + 1;
      pcVar24 = pcVar24 + -(int)pcVar26;
      for (; pcVar26 != (code *)0x0; pcVar26 = pcVar26 + -1) {
        pcVar4 = pcVar63;
        pcVar63 = pcVar63 + -1;
        pcVar73 = pcVar27;
        pcVar27 = pcVar27 + -1;
        *pcVar4 = *pcVar73;
      }
      if (pcVar24 == (code *)0x0) break;
      if (pcVar27 == (code *)0xffff) {
        pcVar25 = pcVar25 + -0xd4;
      }
      if (pcVar63 == (code *)0xffff) {
switchD_1008_3878_caseD_d1:
        unaff_ES = unaff_ES + -0xd4;
      }
    }
    return (code *)CONCAT11(param_2._1_1_,(byte)param_2);
  case (code)0xb6:
    goto switchD_1008_3878_caseD_b6;
  case (code)0xb7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb8:
    if (DAT_1628_17b6 < 3) {
      pcVar26 = (code *)FUN_1008_55c5();
      return pcVar26;
    }
    FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
    pcVar26 = (code *)FUN_1008_3d18(unaff_DI,unaff_SI);
    return pcVar26;
  case (code)0xbf:
    uVar58 = 0;
    if ((byte)pcVar27[-1] <= (byte)pcVar24[0x1547]) {
      if (pcVar27[-1] == pcVar24[0x1547]) {
        return (code *)0x0;
      }
      uVar58 = 0xfffe;
    }
    return (code *)~uVar58;
  case (code)0xc2:
    uVar58 = in(pcVar26);
    *(uint *)pcVar63 = uVar58;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    DAT_1628_190e = 0x1008;
    DAT_1628_1910 = 0;
    return (code *)0x1;
  case (code)0xcd:
    if (pcVar46 < (code *)&DAT_1628_0003) {
      param_2._0_1_ = (byte)DAT_1628_122c;
      param_2._1_1_ = (undefined1)((uint)DAT_1628_122c >> 8);
      pcVar46 = DAT_1628_122c;
    }
    if (DAT_1628_1230 <= pcVar46) {
LAB_1008_1818:
      pcVar26 = (code *)FUN_1008_35ab();
      return pcVar26;
    }
    if (((byte)pcVar46[0x1232] & 0x20) != 0) {
      bVar67 = false;
      pcVar73 = (code *)swi(0x21);
      (*pcVar73)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
      if (bVar67) goto LAB_1008_1818;
    }
    if (((byte)pcVar46[0x1232] & 0x80) == 0) {
LAB_1008_18c1:
      pcVar26 = (code *)FUN_1008_194b();
      return pcVar26;
    }
    pcVar59 = (char *)CONCAT11(param_3._1_1_,(undefined1)param_3);
    bVar67 = true;
    _pcStack_8 = (code *)0x0;
    _auStack_12 = CONCAT26(&stack0xffb4,_auStack_12);
    _auStack_12 = CONCAT28((uint *)&UINT_1628_1628,_auStack_12);
    uVar45 = param_5;
    pcVar62 = pcVar59;
    if (param_5 != 0) {
      do {
        if (uVar45 == 0) break;
        pcVar6 = pcVar62;
        pcVar62 = pcVar62 + 1;
        bVar67 = *pcVar6 == '\n';
        uVar45 = uVar45 - 1;
      } while (!bVar67);
      if (!bVar67) goto LAB_1008_18c1;
      pcVar41 = pcVar59;
      pcVar26 = param_4;
      uVar45 = FUN_1008_3644();
      if (uVar45 < 0xa9) {
        FUN_1008_360a(pcVar26,pcVar27,pcVar63);
        if ((int)pcVar62 - (int)pcVar41 == 0) {
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          return pcVar46;
        }
        uVar66 = (code *)CONCAT11(param_2._1_1_,(byte)param_2) < pcStack_e;
        if ((bool)uVar66) {
          uVar66 = 0;
          pcVar73 = (code *)swi(0x21);
          uVar45 = (*pcVar73)();
        }
        else {
          uStack_5a = 0x18e3;
          uVar45 = FUN_1008_0fc9((int)pcVar62 - (int)pcVar41,(uint *)&UINT_1628_1628);
        }
        pcVar73 = _pcStack_8;
        if (!(bool)uVar66) {
          uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
          pcStack_8 = (code *)pcVar73;
          _pcStack_8 = (code *)CONCAT22(uVar58 + uVar45,pcStack_8);
          if (uStack_5a <= uVar45) {
            return pcVar46;
          }
        }
        pcVar26 = (code *)FUN_1008_35ab();
        return pcVar26;
      }
      pcVar41 = &stack0xffb2;
      pcVar62 = &stack0xffb4;
      uVar45 = param_5;
      do {
        pcVar6 = pcVar59;
        pcVar59 = pcVar59 + 1;
        cVar50 = *pcVar6;
        if (cVar50 == '\n') {
          cVar50 = '\r';
          if (pcVar62 == pcVar41) {
            uVar30 = FUN_1008_18cb();
            cVar50 = (char)uVar30;
          }
          pcVar6 = pcVar62;
          pcVar62 = pcVar62 + 1;
          *pcVar6 = cVar50;
          cVar50 = '\n';
          uVar58 = (uint)((ulong)_pcStack_8 >> 0x10);
          _pcStack_8 = (code *)CONCAT22(uVar58,pcStack_8 + 1);
        }
        if (pcVar62 == pcVar41) {
          uVar30 = FUN_1008_18cb();
          cVar50 = (char)uVar30;
        }
        pcVar6 = pcVar62;
        pcVar62 = pcVar62 + 1;
        *pcVar6 = cVar50;
        uVar45 = uVar45 - 1;
      } while (uVar45 != 0);
      FUN_1008_18cb();
    }
    pcVar26 = (code *)FUN_1008_193a();
    return pcVar26;
  case (code)0xce:
    goto switchD_1008_3878_caseD_ce;
  case (code)0xcf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd0:
    FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
    pcVar26 = (code *)FUN_1008_3d18(unaff_DI,unaff_SI);
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return pcVar26;
  case (code)0xd1:
    goto switchD_1008_3878_caseD_d1;
  case (code)0xd2:
    return unaff_SI;
  case (code)0xd3:
    FUN_1008_4bf2();
    FUN_1008_4bf2();
    Var20 = _auStack_12;
switchD_1008_34ff_caseD_e3:
    _auStack_12 = Var20;
    Var15 = (unkuint10)Stack_36 >> 0x10;
    pcVar26 = (code *)FUN_1008_4ac8(unaff_SI,pcVar75,unaff_SS,(undefined *)in_stack_0000ffc0,
                                    (uint *)((unkuint10)in_stack_0000ffc0 >> 0x10),
                                    (undefined *)((unkuint10)in_stack_0000ffc0 >> 0x20),
                                    (int)((unkuint10)in_stack_0000ffc0 >> 0x30),
                                    (undefined *)((unkuint10)in_stack_0000ffc0 >> 0x40),iVar35,
                                    (char *)Var15);
    return pcVar26;
  case (code)0xd7:
    *(int *)((int)auVar16 + -0x74) =
         (int)(unaff_SI + (uint)(byte)uVar66 + *(int *)((int)auVar16 + -0x74));
    pcVar36 = (code *)-(int)pcVar26;
    uVar45 = -(uint)(pcVar26 != (code *)0x0) - (int)unaff_SI;
    if (-1 < (int)param_5) goto LAB_1008_0466;
    pcVar26 = (code *)-(int)param_4;
    unaff_SI = (code *)(-(uint)(param_4 != (code *)0x0) - param_5);
  case (code)0xef:
    param_5 = (uint)unaff_SI | 0xb;
    pcVar24[0x1558] = (code)((char)pcVar24[0x1558] >> 0xb);
    param_4 = (code *)CONCAT11((byte)((uint)pcVar26 >> 8) | bVar49,(char)pcVar26);
LAB_1008_0466:
    pcVar65 = pcVar36;
    pcVar26 = param_4;
    uVar58 = uVar45;
    uVar48 = param_5;
    if (param_5 == 0) {
      pcVar26 = (code *)(code *)(((ulong)uVar45 % ZEXT24(param_4) << 0x10 | ZEXT24(pcVar36)) %
                                ZEXT24(param_4));
    }
    else {
      do {
        uVar64 = uVar48 >> 1;
        pcVar26 = (code *)(CONCAT12((uVar48 & 1) != 0,pcVar26) >> 1);
        uVar42 = uVar58 >> 1;
        pcVar65 = (code *)(CONCAT12((uVar58 & 1) != 0,pcVar65) >> 1);
        uVar58 = uVar42;
        uVar48 = uVar64;
      } while (uVar64 != 0);
      uVar12 = (ulong)CONCAT22(uVar42,pcVar65) / ZEXT24(pcVar26);
      param_5 = (int)uVar12 * param_5;
      pcVar73 = (code *)((uVar12 & 0xffff) * ZEXT24(param_4));
      uVar58 = (uint)((ulong)pcVar73 >> 0x10);
      pcVar26 = (code *)pcVar73;
      uVar48 = uVar58 + param_5;
      if (((CARRY2(uVar58,param_5)) || (uVar45 < uVar48)) ||
         ((uVar45 <= uVar48 && (pcVar36 < pcVar26)))) {
        pcVar26 = pcVar26 + -(int)param_4;
      }
      pcVar26 = pcVar26 + -(int)pcVar36;
      if (-1 < (int)(pcVar24 + 0x1547)) {
        return pcVar26;
      }
    }
    return (code *)-(int)pcVar26;
  case (code)0xd8:
  case (code)0xf0:
    in_AF = 9 < (bVar34 & 0xf) | in_AF;
    in(0xd5);
    return (code *)((byte)((9 < (bVar34 + in_AF * '\x06' & 0xf) | in_AF) * -6 + 0x42) & 0xff0f);
  case (code)0xd9:
    return (code *)CONCAT11(bVar32,bVar34 + 0x19 + uVar66);
  case (code)0xe5:
    if ((char)pcVar26 < *(char *)((int)auVar16 + -0x3b)) {
      pcVar26 = (code *)-(int)pcVar63;
      uVar58 = 0;
      pcVar65 = pcVar24;
      if (pcVar26 == (code *)0x0) goto LAB_1008_091a;
    }
    pcVar65 = pcVar24 + ((int)pcVar26 - (int)pcVar24 & -(uint)(pcVar26 < pcVar24));
    uVar58 = (int)pcVar24 - (int)pcVar65;
LAB_1008_091a:
    cVar21 = SUB21(param_4,0);
    for (uVar45 = (uint)pcVar65 >> 1; uVar45 != 0; uVar45 = uVar45 - 1) {
      pcVar73 = pcVar63;
      pcVar63 = pcVar63 + 2;
      *(uint *)pcVar73 = CONCAT11(cVar21,cVar21);
    }
    for (uVar45 = (uint)(((uint)pcVar65 & 1) != 0); uVar45 != 0; uVar45 = uVar45 - 1) {
      pcVar73 = pcVar63;
      pcVar63 = pcVar63 + 1;
      *pcVar73 = cVar21;
    }
    if (uVar58 != 0) {
      for (uVar45 = uVar58 >> 1; uVar45 != 0; uVar45 = uVar45 - 1) {
        pcVar73 = pcVar63;
        pcVar63 = pcVar63 + 2;
        *(uint *)pcVar73 = CONCAT11(cVar21,cVar21);
      }
      for (uVar58 = (uint)((uVar58 & 1) != 0); uVar58 != 0; uVar58 = uVar58 - 1) {
        pcVar73 = pcVar63;
        pcVar63 = pcVar63 + 1;
        *pcVar73 = cVar21;
      }
    }
    return (code *)CONCAT11(param_2._1_1_,(byte)param_2);
  case (code)0xe6:
    goto switchD_1008_3878_caseD_e6;
  case (code)0xe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe8:
    FUN_1008_3e0e();
    Var20 = _auStack_12;
    pcVar76 = (code *)((unkuint10)_auStack_12 >> 0x40);
    _auStack_12 = (int6)Var20;
    _auStack_12 = CONCAT26((uint)(lVar71 < in_ST0) << 8 | (uint)(NAN(lVar71) || NAN(in_ST0)) << 10 |
                           (uint)(lVar71 == in_ST0) << 0xe,_auStack_12);
    pcVar73 = (code *)swi(0x3d);
    pcVar26 = (code *)(*pcVar73)();
    lVar70 = lVar71;
    if ((uStack_c._1_1_ & 1) != 0) {
      lVar70 = in_ST0;
      in_ST0 = lVar71;
    }
    fpatan(in_ST0,lVar70);
    return pcVar26;
  case (code)0xe9:
    goto switchD_1008_3878_caseD_e9;
  case (code)0xed:
    goto code_r0x10083b54;
  case (code)0xf1:
    puVar56 = (undefined2 *)((int)&uStack_2 + 1);
    uVar58 = CONCAT11(bVar32,bVar34 + 0x26) | *(uint *)(pcVar24 + 0x154e);
    param_1 = pcVar63;
    goto code_r0x10086367;
  case (code)0xfd:
    puVar53 = &uStack_2;
code_r0x10080a03:
    pcVar40 = pcVar26 + *(uint *)(pcVar63 + 0x14);
    pcVar36 = pcVar24 + (-(uint)CARRY2((uint)pcVar26,*(uint *)(pcVar63 + 0x14)) & 0xd4);
    pcVar65 = pcVar27;
    puVar53[-3] = (uint)pcVar46;
    puVar53[-4] = (uint)pcVar27;
    pcVar24 = pcVar75;
    pcVar26 = unaff_SI;
    do {
      while( true ) {
        bVar67 = CARRY2((uint)pcVar27,*(uint *)(pcVar63 + 0x14));
        pcVar27 = pcVar27 + *(uint *)(pcVar63 + 0x14);
        pcVar46 = pcVar46 + (-(uint)bVar67 & 0xd4);
        if ((pcVar27 == (code *)puVar53[2]) && (pcVar46 == (code *)puVar53[3])) break;
        uStack_5a = 0x1008;
        uStack_5c = 0xa38;
        iVar35 = (**(code **)(pcVar63 + 0x16))();
        if (0 < iVar35) break;
        if (iVar35 != 0) {
          puVar53[-3] = (uint)pcVar46;
          puVar53[-4] = (uint)pcVar27;
        }
      }
      do {
        while( true ) {
          bVar67 = pcVar40 < *(code **)(pcVar63 + 0x14);
          pcVar40 = pcVar40 + -*(uint *)(pcVar63 + 0x14);
          pcVar36 = pcVar36 + -(-(uint)bVar67 & 0xd4);
          uStack_5a = 0x1008;
          uStack_5c = 0xa68;
          iVar35 = (**(code **)(pcVar63 + 0x16))();
          if (0 < iVar35) goto LAB_1008_0a84;
          if (iVar35 == 0) break;
          puVar53[-1] = (uint)pcVar36;
          puVar53[-2] = (uint)pcVar40;
        }
      } while ((pcVar40 != (code *)*puVar53) || (pcVar36 != (code *)puVar53[1]));
LAB_1008_0a84:
      if ((pcVar36 < pcVar46) || ((pcVar36 == pcVar46 && (pcVar40 <= pcVar27)))) goto LAB_1008_0ab2;
      FUN_1008_0b45();
      puVar53[-1] = (uint)pcVar36;
      puVar53[-2] = (uint)pcVar40;
      puVar53[-3] = (uint)pcVar46;
      puVar53[-4] = (uint)pcVar27;
      pcVar63 = extraout_DX;
    } while( true );
  case (code)0xfe:
    goto switchD_1008_3878_caseD_fe;
  case (code)0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  _auStack_12 = Var20;
  iVar35 = FUN_1008_535c();
  if (iVar35 == 0) {
    cVar50 = '!';
    if (((byte)uStack_18 != '\0') || ((code *)0x2 < unaff_SI)) {
      cVar50 = '\"';
    }
    DAT_1628_121a = (int)cVar50;
    uVar58 = ((uint *)&UINT_1628_154e)[(int)pcVar27];
    if (uVar58 != 0) {
      FUN_1008_517c();
      FUN_1008_517c();
      FUN_1008_3eaf(uVar58);
    }
  }
LAB_1008_37f6:
  pcVar73 = (code *)swi(0x3d);
  pcVar26 = (code *)(*pcVar73)();
  return pcVar26;
LAB_1008_0ab2:
  pcVar46 = unaff_DI;
  FUN_1008_0b45();
  uVar58 = puVar53[2] - puVar53[-2];
  uVar45 = ((puVar53[3] - (-(uint)(puVar53[2] < puVar53[-2]) & 0xd4)) - puVar53[-1]) +
           (-(uint)CARRY2(uVar58,*puVar53) & 0xd4) + puVar53[1];
  uVar58 = -(uint)(uVar58 + *puVar53 < puVar53[-4]) & 0xd4;
  if ((uVar45 < uVar58) || (uVar45 - uVar58 < puVar53[-3])) {
    uVar58 = puVar53[3];
    uVar45 = puVar53[2];
    puVar53[3] = puVar53[-3];
    puVar53[2] = puVar53[-4];
    puVar53[-3] = puVar53[-1];
    pcVar36 = (code *)puVar53[-2];
    puVar53[-4] = (uint)pcVar36;
    puVar53[-1] = uVar58;
    puVar53[-2] = uVar45;
  }
  else {
    uVar58 = puVar53[1];
    uVar45 = *puVar53;
    puVar53[1] = puVar53[-1];
    *puVar53 = puVar53[-2];
    puVar53[-1] = puVar53[-3];
    pcVar36 = (code *)puVar53[-4];
    puVar53[-2] = (uint)pcVar36;
    puVar53[-3] = uVar58;
    puVar53[-4] = uVar45;
  }
  while( true ) {
    puVar53 = (uint *)&stack0xffb6;
    pcVar63 = extraout_DX_00;
    pcVar27 = pcVar65;
    pcVar75 = pcVar24;
    unaff_DI = pcVar46;
    unaff_SI = pcVar26;
    if ((pcVar46 < pcVar24) ||
       ((pcVar46 == pcVar24 && (puVar53 = (uint *)&stack0xffb6, pcVar65 < pcVar26)))) break;
    if (extraout_DX_00 <= &stack0xffb6) {
      return pcVar36;
    }
  }
  goto code_r0x10080a03;
switchD_1008_34ff_caseD_88:
  SETHANDLECOUNT();
  pcVar73 = (code *)swi(0x21);
  (*pcVar73)();
  pcVar65 = pcVar25;
LAB_1008_0038:
  *(code **)(undefined4 *)&DAT_1628_120c = pcVar46;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_120c + 2) = unaff_ES;
  pcVar73 = (code *)swi(0x21);
  (*pcVar73)();
  Var20 = _auStack_12;
switchD_1008_34ff_caseD_8c:
  _auStack_12 = Var20;
  pcVar25 = unaff_SS;
  Var20 = _auStack_12;
  if (*(int *)&DAT_1628_19cc != 0) {
switchD_1008_34ff_caseD_d3:
    _auStack_12 = Var20;
code_r0x10080072:
    uVar66 = 0;
    (*(code *)*(undefined2 *)&DAT_1628_19ca)();
    Var20 = _auStack_12;
switchD_1008_34ff_caseD_8:
    _auStack_12 = Var20;
    unaff_SS = pcVar25;
    Var20 = _auStack_12;
    if ((bool)uVar66) {
switchD_1008_34ff_caseD_10:
      _auStack_12 = Var20;
      pcVar26 = (code *)FUN_1008_0fd0(unaff_SI,pcVar75);
      return pcVar26;
    }
LAB_1008_007d:
    (*(code *)*(undefined2 *)&DAT_1628_19ca)();
  }
  pcVar24 = (code *)*(undefined2 *)&DAT_1628_002c;
  pcVar25 = unaff_SS;
  Var20 = _auStack_12;
  if (pcVar24 != (code *)0x0) {
switchD_1008_34ff_caseD_aa:
    _auStack_12 = Var20;
    pcVar63 = (code *)0x0;
    unaff_ES = pcVar24;
LAB_1008_009a:
    do {
      Var20 = _auStack_12;
      if (*pcVar63 == (code)0x0) break;
      iVar35 = 0xd;
      pcVar26 = (code *)s__C_FILE_INFO__1628_11fe;
      bVar67 = false;
      do {
        if (iVar35 == 0) break;
        iVar35 = iVar35 + -1;
        pcVar4 = pcVar63;
        pcVar63 = pcVar63 + 1;
        pcVar73 = pcVar26;
        pcVar26 = pcVar26 + 1;
        bVar67 = *pcVar73 == *pcVar4;
      } while (bVar67);
      if (bVar67) goto switchD_1008_34ff_caseD_92;
      iVar35 = 0x7fff;
      bVar67 = true;
      do {
        if (iVar35 == 0) break;
        iVar35 = iVar35 + -1;
        pcVar73 = pcVar63;
        pcVar63 = pcVar63 + 1;
        bVar67 = *pcVar73 == (code)0x0;
      } while (!bVar67);
    } while (bVar67);
  }
switchD_1008_34ff_caseD_94:
  _auStack_12 = Var20;
  FUN_1008_01bf();
  FUN_1008_01bf();
  unaff_SI = (code *)FUN_1008_01bf();
switchD_1008_34ff_caseD_b0:
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
  return unaff_SI;
}


