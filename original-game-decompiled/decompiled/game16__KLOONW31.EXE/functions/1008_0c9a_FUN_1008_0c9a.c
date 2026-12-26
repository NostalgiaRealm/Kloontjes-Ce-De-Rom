
/* ==== FUN_1008_0c9a @ 1008:0c9a ==== 
 * signature: undefined * __stdcall16near FUN_1008_0c9a(undefined * param_1, undefined * param_2, undefined2 param_3, undefined * param_4, undefined * param_5, undefined * param_6, undefined2 param_7, undefined * param_8, int param_9, char * param_10, uint param_11)
 * body: 1008:0c9a-1008:0c9f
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

undefined *
FUN_1008_0c9a(undefined *param_1,undefined *param_2,undefined2 param_3,undefined *param_4,
             undefined *param_5,undefined *param_6,uint param_7,undefined *param_8,int param_9,
             char *param_10,uint param_11)

{
  undefined2 *puVar1;
  int *piVar2;
  code *pcVar3;
  byte *pbVar4;
  char *pcVar5;
  code cVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined *puVar12;
  uint6 uVar13;
  bool bVar14;
  unkuint10 Var15;
  undefined1 auVar16 [2];
  unkint10 Var17;
  unkint10 Var18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  unkbyte10 Var21;
  code cVar22;
  byte bVar23;
  code *pcVar24;
  code *pcVar25;
  undefined1 *puVar26;
  code *pcVar27;
  undefined *puVar28;
  code *pcVar29;
  byte bVar38;
  char *pcVar30;
  undefined8 *puVar31;
  code cVar39;
  undefined2 uVar32;
  uint uVar33;
  undefined2 uVar34;
  undefined4 *puVar35;
  int iVar36;
  uint *puVar37;
  byte bVar40;
  int iVar41;
  undefined *puVar42;
  uint uVar43;
  int iVar44;
  uint uVar45;
  code *pcVar46;
  code *pcVar47;
  code *extraout_DX;
  code *extraout_DX_00;
  char *pcVar48;
  code *extraout_DX_01;
  code *extraout_DX_02;
  byte bVar51;
  uint uVar49;
  uint uVar50;
  undefined2 extraout_DX_03;
  undefined *puVar52;
  uint uVar53;
  code *pcVar54;
  byte bVar57;
  uint uVar55;
  char cVar58;
  uint uVar56;
  undefined2 *puVar59;
  int unaff_BP;
  undefined2 *puVar60;
  undefined2 *puVar61;
  undefined2 *puVar62;
  undefined2 *puVar63;
  code *pcVar64;
  uint uVar65;
  code *unaff_SI;
  uint uVar66;
  byte *pbVar67;
  code *unaff_DI;
  char *pcVar68;
  code *pcVar69;
  byte *pbVar70;
  uint uVar71;
  code *unaff_ES;
  code *unaff_SS;
  code *pcVar72;
  undefined1 uVar73;
  byte in_AF;
  bool bVar74;
  bool bVar75;
  bool bVar76;
  uint in_FPUControlWord;
  undefined2 *puVar77;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined4 in_FPUDataPointer;
  longdouble lVar78;
  longdouble lVar79;
  longdouble lVar80;
  long lVar81;
  code *pcVar82;
  undefined4 uVar83;
  uint *puVar84;
  code *in_stack_0000257b;
  int in_stack_0000257d;
  undefined4 in_stack_0000257f;
  code *in_stack_00009592;
  byte in_stack_0000b5a0;
  undefined1 *in_stack_0000be85;
  code *pcStack_132;
  uint *puStack_130;
  undefined *puStack_12e;
  char acStack_108 [152];
  undefined1 *puStack_70;
  undefined2 uStack_5c;
  uint uStack_5a;
  code *pcVar85;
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
  undefined4 *puStack_10;
  code *pcStack_e;
  undefined2 uStack_c;
  code *pcVar86;
  code *pcStack_8;
  code *pcStack_4;
  undefined2 uStack_2;
  
  pcVar27 = (code *)&UINT_1628_1628;
  uStack_2 = unaff_BP + 1;
  puVar77 = &uStack_2;
  puVar61 = &uStack_2;
  puVar62 = &uStack_2;
  puVar63 = &uStack_2;
  puVar60 = &uStack_2;
  pcStack_4 = (code *)&UINT_1628_1628;
  pcVar72 = (code *)&UINT_1628_1628;
  lVar80 = (longdouble)
           CONCAT28(param_6,CONCAT26(param_5,CONCAT24(param_4,CONCAT13(param_3._1_1_,
                                                                       CONCAT12((undefined1)param_3,
                                                                                param_2)))));
  lVar79 = (longdouble)
           CONCAT28(param_11,CONCAT26(param_10,CONCAT24(param_9,CONCAT22(param_8,param_7))));
  uStack_18 = (uint)(byte)uStack_18;
  FUN_1008_50a4();
  Var21 = _auStack_12;
  pcVar64 = extraout_DX_01;
  bVar23 = bStack_13;
  pcVar46 = (code *)param_2;
  if ((char)bStack_13 < '\x01') {
    lVar78 = (longdouble)0;
    pcVar86 = (code *)((unkuint10)_auStack_12 >> 0x40);
    _auStack_12 = (int6)Var21;
    _auStack_12 = CONCAT26((uint)NAN(lVar79) << 8 | (uint)(lVar79 < lVar78) << 9 |
                           (uint)(lVar79 != lVar78) << 10 | (uint)(lVar79 == lVar78) << 0xe,
                           _auStack_12);
    pcVar82 = (code *)swi(0x3d);
    (*pcVar82)();
    if ((uStack_c._1_1_ & 1) == 0) goto LAB_1008_37f6;
    bVar23 = 3;
    pcVar64 = extraout_DX_02;
    pcVar46 = (code *)param_2;
  }
  puVar28 = _DAT_1628_bce4;
  lVar81 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
  uVar53 = CONCAT11(param_3._1_1_,(undefined1)param_3);
  param_2._1_1_ = (undefined1)((uint)pcVar46 >> 8);
  param_2._0_1_ = (byte)pcVar46;
  pcVar29 = (code *)(int)(char)bVar23;
  auVar16 = auStack_12;
  uStack_1e = *(undefined2 *)((int)auStack_12 + 4);
  uStack_20 = *(undefined2 *)((int)auStack_12 + 2);
  bVar40 = (char)*(undefined2 *)auStack_12 + 1;
  uStack_22 = CONCAT11((char)((uint)*(undefined2 *)auStack_12 >> 8),bVar40);
  *(undefined2 *)((int)&uStack_22 + (uint)bVar40) = 0x6c;
  pcVar82 = _pcStack_8;
  Var21 = _auStack_12;
  bVar40 = uStack_18._1_1_;
  pcVar85 = (code *)((int)&uStack_22 + 1);
  pcVar54 = (code *)((int)auVar16 + 1);
  uStack_18 = (uint)uStack_18._1_1_ << 8;
  if (((*(uint *)pcVar54 == 0x6f6c) && (*(char *)((int)auVar16 + 3) == 'g')) && (bVar23 == 2)) {
    uStack_18 = CONCAT11(bVar40,1);
  }
  if (((uStack_18 & 0x100) == 0) &&
     (in_stack_0000ffc0 =
           CONCAT28(param_6,CONCAT26(param_5,CONCAT24(param_4,CONCAT13(param_3._1_1_,
                                                                       CONCAT12((undefined1)param_3,
                                                                                pcVar46))))),
     *(char *)((int)auVar16 + 0xd) != '\x01')) {
    Stack_36 = CONCAT28(param_11,CONCAT26(param_10,CONCAT24(param_9,CONCAT22(param_8,param_7))));
  }
  cVar22 = (pcVar54 + (int)pcVar29)[5];
  pcVar25 = (code *)(uint)(byte)cVar22;
  uVar73 = (code *)0xeab7 < pcVar25;
  bVar76 = SCARRY2((int)pcVar25,0x1548);
  pcVar69 = pcVar25 + 0x1548;
  bVar75 = false;
  bVar74 = pcVar69 == (code *)0x0;
  bVar40 = (byte)unaff_SI;
  bVar38 = (byte)((uint)unaff_SI >> 8);
  bVar57 = (byte)((uint)pcVar54 >> 8);
  bVar51 = (byte)((uint)pcVar64 >> 8);
  pcVar86 = (code *)((unkuint10)_auStack_12 >> 0x40);
  uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
  pcStack_8 = (code *)pcVar82;
  pcVar47 = pcStack_8;
  pcVar24 = unaff_SI;
  _auStack_12 = Var21;
  _pcStack_8 = pcVar82;
  param_2 = pcVar46;
  switch(cVar22) {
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
    lVar80 = (longdouble)0;
    _auStack_12 = (int6)Var21;
    _auStack_12 = CONCAT26((uint)(lVar79 < lVar80) << 8 | (uint)(NAN(lVar79) || NAN(lVar80)) << 10 |
                           (uint)(lVar79 == lVar80) << 0xe,_auStack_12);
    pcVar82 = (code *)swi(0x3d);
    (*pcVar82)();
    Var21 = _auStack_12;
    pcVar46 = (code *)param_2;
    if ((uStack_c._1_1_ & 1) != 0) goto code_r0x1008389c;
    break;
  case (code)0x5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6:
code_r0x1008389c:
    _auStack_12 = Var21;
    Var21 = _auStack_12;
    break;
  case (code)0x7:
    *(int *)(&stack0x7476 + (int)pcVar29) = *(int *)(&stack0x7476 + (int)pcVar29) + 1;
    do {
      do {
        param_2 = pcVar46;
        FUN_1008_78fe();
        uVar34 = extraout_DX_03;
        if (!(bool)uVar73) {
LAB_1008_7849:
          puVar37 = FUN_1008_7882();
          puVar84 = (uint *)CONCAT22(uVar34,puVar37);
LAB_1008_784c:
          *(undefined2 *)((int)(undefined4 *)&DAT_1628_19be + 2) = (int)((ulong)puVar84 >> 0x10);
          *(code **)(undefined4 *)&DAT_1628_19be = pcVar54;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          return (undefined *)(uint *)puVar84;
        }
        do {
          if (*(int *)&DAT_1628_19b8 == 0 && *(int *)&DAT_1628_19b6 == 0) {
            return (undefined *)0x0;
          }
          iVar41 = (*(code *)*(undefined2 *)&DAT_1628_19b6)();
          if (iVar41 == 0) {
            return (undefined *)0x0;
          }
        } while ((undefined *)0xffe6 < param_2);
        uVar73 = false;
        pcVar46 = (code *)param_2;
      } while (*(int *)((int)(undefined4 *)&DAT_1628_19ba + 2) == 0);
      pcVar69 = (code *)0x7882;
      while( true ) {
        pcVar46 = (code *)*(undefined2 *)&DAT_1628_19c4;
        pcVar72 = (code *)((ulong)*(undefined4 *)&DAT_1628_19be >> 0x10);
        pcVar54 = (code *)(code *)*(undefined4 *)&DAT_1628_19be;
LAB_1008_7803:
        do {
          do {
            pcVar64 = (code *)0x7807;
            pcVar27 = pcVar46;
            puVar84 = (uint *)(*pcVar69)();
            pcVar46 = pcVar69;
            pcVar69 = pcVar64;
            uVar34 = (undefined2)((ulong)puVar84 >> 0x10);
            if (!(bool)uVar73) {
              if (pcVar69 == (code *)0x7882) goto LAB_1008_784c;
              goto LAB_1008_7849;
            }
            pcVar64 = pcVar54 + 0xe;
            pcVar54 = (code *)*(code **)pcVar64;
            uVar73 = pcVar72 < pcVar46;
            bVar74 = pcVar72 != pcVar46;
            pcVar72 = (code *)((ulong)*(code **)pcVar64 >> 0x10);
          } while (bVar74);
          pcVar46 = (code *)*(undefined2 *)((int)*(undefined4 *)&DAT_1628_19be + 0x14);
          pcVar72 = (code *)((ulong)*(undefined4 *)&DAT_1628_19ba >> 0x10);
          pcVar54 = (code *)(code *)*(undefined4 *)&DAT_1628_19ba;
          uVar73 = pcVar72 < pcVar27;
        } while (pcVar72 != pcVar27);
        uVar73 = pcVar69 < (code *)0x5b80;
        pcVar46 = (code *)param_2;
        if (pcVar69 == (code *)0x5b80) break;
        pcVar69 = (code *)0x5b80;
      }
    } while( true );
  case (code)0x8:
  case (code)0x36:
    goto switchD_1008_34ff_caseD_8;
  case (code)0x9:
    uVar53 = (uint)(((uint)(pcVar64 + 0x1019) & 0xf000) == 0);
    uVar34 = 0x10c;
    uVar65 = 0;
    uVar56 = GLOBALALLOC();
    if (uVar56 == 0) {
      puVar28 = (undefined *)0x0;
    }
    else {
      uVar50 = uVar56;
      if ((uVar65 & 1) != 0) {
        uVar53 = uVar56;
        uVar83 = GLOBALLOCK();
        uVar56 = (uint)((ulong)uVar83 >> 0x10);
        if (((int)uVar83 != 0) || (uVar56 == 0)) goto LAB_1008_7975;
      }
      lVar81 = GLOBALSIZE();
      if (lVar81 == 0) {
LAB_1008_7975:
        puVar28 = (undefined *)FUN_1008_0fe0(uVar50,uVar34);
        return puVar28;
      }
      *(uint *)((int)(undefined2 *)&DAT_1628_0005 + 1) = uVar53;
      *(uint *)0x2 = *(uint *)(pcVar25 + 0x1554);
      FUN_1008_7980();
      puVar28 = (undefined *)FUN_1008_79b4();
    }
    return puVar28;
  case (code)0xa:
    bVar23 = ((byte)cVar22 & 0x1f) % 9;
    cVar22 = pcVar54[(int)pcVar69];
    pcVar54[(int)pcVar69] =
         (code)((byte)(CONCAT11(CARRY2((uint)&uStack_2,(uint)pcVar25),cVar22) >> bVar23) |
               (char)cVar22 << 9 - bVar23);
    unaff_SS = pcVar27;
    goto LAB_1008_007d;
  default:
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
  case (code)0x83:
  case (code)0x9b:
  case (code)0xb3:
  case (code)0xcb:
  case (code)0xdf:
  case (code)0xf7:
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
switchD_1008_3878_caseD_b1:
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
switchD_1008_34ff_caseD_de:
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
switchD_1008_3878_caseD_b6:
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
switchD_1008_3878_caseD_fe:
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
    pcVar24 = pcVar27;
switchD_1008_3878_caseD_ce:
    pcVar54 = (code *)0x40;
    pcVar27 = pcVar24;
    goto switchD_1008_34ff_caseD_88;
  case (code)0xf:
    puVar28 = (undefined *)FUN_1100_0312(DAT_1628_12a2,DAT_1628_129e,unaff_DI,(int)unaff_SI,pcVar85)
    ;
    return puVar28;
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
    pcVar25 = in_stack_0000257b;
    goto code_r0x10083a06;
  case (code)0x15:
    pcVar82 = (code *)((int)&uStack_2 + (int)pcVar69);
    cVar39 = *pcVar82;
    *pcVar82 = (code)((char)*pcVar82 + bVar40);
    cVar6 = (pcVar54 + (int)pcVar29)[-0x4f];
    (pcVar54 + (int)pcVar29)[-0x4f] =
         (code)((char)cVar6 << 5 | (byte)(CONCAT11(CARRY1((byte)cVar39,bVar40),cVar6) >> 4));
    iVar41 = FUN_1008_3972(uStack_18 >> 9,(uStack_18 & 0x1e0) >> 5,uStack_18 & 0x1f,uStack_1a >> 0xb
                           ,(uStack_1a & 0x7e0) >> ((byte)cVar22 & 0x1f),(int)unaff_SI);
    *(int *)(param_4 + 0x1a) = iVar41;
    *(code **)(param_4 + 0x1c) = pcVar64;
    *(int *)(param_4 + 0x16) = iVar41;
    *(code **)(param_4 + 0x18) = pcVar64;
    *(int *)(param_4 + 0x12) = iVar41;
    *(code **)(param_4 + 0x14) = pcVar64;
    return (undefined *)0x0;
  case (code)0x16:
    *(code **)(pcVar54 + (int)pcVar29 + 0x17) = pcVar69 + *(int *)(pcVar54 + (int)pcVar29 + 0x17);
    pcVar27 = pcVar72;
    goto switchD_1008_34ff_caseD_88;
  case (code)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x18:
    return unaff_SI;
  case (code)0x19:
    pcVar54[(int)pcVar69] = SUB21(CONCAT11(uVar73,pcVar54[(int)pcVar69]) >> 1,0);
    goto code_r0x10080072;
  case (code)0x1b:
  case (code)0x84:
  case (code)0x9c:
  case (code)0xb4:
  case (code)0xcc:
  case (code)0xe4:
  case (code)0xfc:
    puVar28 = (undefined *)switchD_1008:34ff::caseD_1();
    return puVar28;
  case (code)0x1c:
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
  case (code)0x9e:
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
switchD_1008_3878_caseD_e6:
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
    pcVar54[(int)pcVar29] = (code)((char)pcVar54[(int)pcVar29] + bVar40);
    pcVar29[-0x6f28] = (code)((char)pcVar29[-0x6f28] + (char)cVar22);
    goto switchD_1008_3878_caseD_ce;
  case (code)0x1d:
  case (code)0x21:
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case (code)0x1e:
    DAT_1628_176c = cVar22;
    return (undefined *)0x1;
  case (code)0x1f:
    goto switchD_1008_34ff_caseD_77;
  case (code)0x20:
  case (code)0x24:
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    goto switchD_1008_34ff_caseD_8c;
  case (code)0x22:
    while( true ) {
      cVar39 = SUB21((uint)unaff_SI >> 8,0);
      cVar22 = (code)((char)unaff_SI + (-uVar73 & 0x20) + 'A');
      if (cVar22 != cVar39) break;
      do {
        cVar58 = '\0';
        if (cVar22 == (code)0x0) goto LAB_1008_4461;
        pcVar82 = pcVar29;
        pcVar29 = pcVar29 + 1;
        cVar22 = *pcVar82;
        pcVar82 = pcVar54;
        pcVar54 = pcVar54 + 1;
      } while (*pcVar82 == cVar22);
      bVar23 = (char)*pcVar82 + 0xbf;
      unaff_SI = (code *)CONCAT11((char)cVar22 + 0xbfU +
                                  (-((byte)((char)cVar22 + 0xbfU) < 0x1a) & 0x20U) + 'A',bVar23);
      uVar73 = bVar23 < 0x1a;
    }
    cVar58 = ((byte)cVar22 < (byte)cVar39) * -2 + '\x01';
LAB_1008_4461:
    return (undefined *)(int)cVar58;
  case (code)0x23:
    in_FPUTagWord = 0xffff;
    in_FPUDataPointer = 0;
    in_FPULastInstructionOpcode = 0;
    lVar80 = (longdouble)1;
    lVar79 = (longdouble)0;
switchD_1008_34ff_caseD_77:
    lVar80 = lVar80 / lVar79;
    lVar79 = -lVar80;
    puVar77 = (undefined2 *)
              ((uint)(lVar79 < lVar80) << 8 | (uint)(NAN(lVar79) || NAN(lVar80)) << 10 |
              (uint)(lVar79 == lVar80) << 0xe);
    DAT_1628_17b6 = 3;
    if ((lVar79 == lVar80) != 0) {
      puVar1 = &uStack_1e;
      puVar1[2] = puVar77;
      puVar1[4] = in_FPUTagWord;
      *(undefined4 *)(puVar1 + 10) = in_FPUDataPointer;
      *(undefined4 *)(puVar1 + 6) = 0x10085477;
      puVar1[9] = in_FPULastInstructionOpcode;
      puVar77 = (undefined2 *)(uStack_18 & 0xf);
      DAT_1628_17b6 = 2;
      if (puVar77 != (undefined2 *)&DAT_1628_0007) {
        DAT_1628_17b6 = 1;
      }
    }
    return (undefined *)puVar77;
  case (code)0x25:
    return unaff_SI;
  case (code)0x26:
    uVar65 = s_button_1628_02cc._2_2_ & 1;
    goto code_r0x1008156c;
  case (code)0x27:
  case (code)0x2b:
    while (((*pcVar54 != (code)0x0 && (*pcVar54 != (code)0x65)) && (*pcVar54 != (code)0x45))) {
      pcVar54 = pcVar46 + 1;
      pcVar46 = pcVar54;
    }
    _pcStack_8 = (code *)CONCAT22(unaff_ES,pcVar54);
    do {
      pcVar64 = pcVar46;
      pcVar46 = pcVar64 + -1;
    } while (*pcVar46 == (code)0x30);
    if (*pcVar46 == (code)0x2e) {
      pcVar46 = pcVar64 + -2;
    }
    do {
      pcVar82 = _pcStack_8;
      uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
      _pcStack_8 = (code *)CONCAT22(uVar65,pcStack_8 + 1);
      cVar22 = *pcVar82;
      pcVar46 = pcVar46 + 1;
      *(code *)CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,pcVar46)) = cVar22;
      unaff_SI = (code *)CONCAT11((char)((uint)unaff_SI >> 8),cVar22);
    } while (cVar22 != (code)0x0);
    return unaff_SI;
  case (code)0x28:
  case (code)0x2c:
    pcVar82 = (code *)swi(0x21);
    (*pcVar82)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    puVar28 = (undefined *)FUN_1008_16f5();
    return puVar28;
  case (code)0x29:
    *(int *)(pcVar54 + (int)pcVar69 + -0xf) = *(int *)(pcVar54 + (int)pcVar69 + -0xf) + 1;
    *(code **)(param_1 + 10) = pcVar29;
    *(code **)(param_1 + 8) = pcVar69;
    *(code **)(param_1 + 6) = unaff_SI;
    *(code **)(param_1 + 4) = pcVar54;
    *(code **)(param_1 + 2) = pcVar25;
    *(code **)param_1 = pcVar64;
    return param_1;
  case (code)0x2a:
    pcVar82 = pcVar54 + (int)pcVar29;
    *(code **)pcVar82 = unaff_SI + *(int *)pcVar82;
    uVar65 = *(uint *)pcVar82;
code_r0x1008156c:
    if (uVar65 == 0) {
      pcVar82 = (code *)swi(0x21);
      (*pcVar82)();
    }
    else {
      DOS3CALL();
    }
    puVar28 = (undefined *)FUN_1008_16f5();
    return puVar28;
  case (code)0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2e:
  case (code)0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2f:
  case (code)0x49:
    *(code *)((int)&uStack_2 + (int)pcVar69) =
         (code)((byte)*(code *)((int)&uStack_2 + (int)pcVar69) | (byte)cVar22);
    pcVar29[0xc] = (code)((char)pcVar29[0xc] << 1);
    DAT_1628_121a = 2;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)0xffff;
  case (code)0x30:
  case (code)0x4a:
    goto switchD_1008_34ff_caseD_88;
  case (code)0x31:
    while( true ) {
      uVar34 = (undefined2)((ulong)_pcStack_8 >> 0x10);
      if ((*_pcStack_8 != (code)0x2b) && (((char)*_pcStack_8 < '0' || ('9' < (char)*_pcStack_8))))
      break;
      _pcStack_8 = (code *)CONCAT22(uVar34,pcStack_8 + 1);
    }
    UINT_1628_1560 = (uint)unaff_SI;
    UINT_1628_1562 = (uint)pcVar64;
    if (*_pcStack_8 == (code)0x3a) {
      iVar41 = 0;
      uVar50 = 0;
      uVar56 = 0x3c;
      pcStack_8 = pcStack_8 + 1;
      _pcStack_8 = (code *)CONCAT22(uVar34,pcStack_8);
      uVar53 = thunk_FUN_1008_662e((byte *)CONCAT22(uVar34,pcStack_8));
      lVar81 = FUN_1008_01d2(uVar53,iVar41,uVar56,uVar50);
      pcVar64 = (code *)((ulong)lVar81 >> 0x10);
                    /* WARNING: Read-only address (ram,0x16281560) is written */
      lVar81 = lVar81 + 0x7080;
      pcVar46 = (code *)param_2;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      while( true ) {
        UINT_1628_1562 = (uint)((ulong)lVar81 >> 0x10);
        UINT_1628_1560 = (uint)lVar81;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        uVar34 = (undefined2)((ulong)_pcStack_8 >> 0x10);
        if (((char)*_pcStack_8 < '0') || ('9' < (char)*_pcStack_8)) break;
code_r0x10083b54:
        uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar65,pcStack_8 + 1);
      }
      if (*_pcStack_8 == (code)0x3a) {
        pcStack_8 = pcStack_8 + 1;
        _pcStack_8 = (code *)CONCAT22(uVar34,pcStack_8);
        param_2 = pcVar46;
        uVar53 = thunk_FUN_1008_662e((byte *)CONCAT22(uVar34,pcStack_8));
                    /* WARNING: Read-only address (ram,0x16281560) is written */
        UINT_1628_1560 = uVar53 + 0x7080;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        while ((UINT_1628_1562 = (uint)(pcVar64 + (0x8f7f < uVar53)), pcVar46 = (code *)param_2,
               '/' < (char)*_pcStack_8 && ((char)*_pcStack_8 < ':'))) {
          uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
          _pcStack_8 = (code *)CONCAT22(uVar65,pcStack_8 + 1);
        }
      }
    }
    if (pcVar29 != (code *)0x0) {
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
      pcVar30 = (char *)0x0;
    }
    else {
      param_2 = pcVar46;
      pcVar30 = FUN_1008_060e((char *)&UINT_1628_156a,(char *)_pcStack_8,3);
    }
    return pcVar30;
  case (code)0x32:
  case (code)0x6f:
    *pcVar69 = (code)((char)*pcVar69 + bVar38);
    goto LAB_1008_0038;
  case (code)0x33:
    pcVar64 = pcVar29 + 1;
    pcVar46 = pcStack_8 + -0x3380;
    iVar41 = (uVar65 + -0x1e1) - (uint)(pcStack_8 < (code *)0x3380);
    _pcStack_8 = (code *)CONCAT22(iVar41,pcVar46);
    if ((0x1e0 < iVar41) && ((0x1e1 < iVar41 || ((code *)0x337f < pcVar46)))) {
      pcVar64 = pcVar29 + 2;
      pcVar72 = pcVar47 + -0x6700;
      iVar41 = (iVar41 + -0x1e1) - (uint)(pcVar46 < (code *)0x3380);
      _pcStack_8 = (code *)CONCAT22(iVar41,pcVar72);
      if ((iVar41 < 0x1e2) || ((iVar41 < 0x1e3 && (pcVar72 < (code *)0x8500)))) {
        _auStack_12 = (undefined8)Var21;
        _auStack_12 = CONCAT28((int)pcVar86 + 1,_auStack_12);
        Var21 = _auStack_12;
      }
      else {
        pcVar64 = pcVar29 + 3;
        _pcStack_8 = (code *)CONCAT22((iVar41 + -0x1e2) - (uint)(pcVar72 < (code *)0x8500),
                                      pcVar47 + 0x1400);
      }
    }
    _auStack_12 = Var21;
    *(code **)(pcVar25 + 0x1552) = pcVar64;
    unaff_SI = (code *)0x5180;
    goto code_r0x10085a55;
  case (code)0x34:
  case (code)0x63:
    goto switchD_1008_34ff_caseD_8c;
  case (code)0x35:
    pcVar46 = (code *)((int)(undefined2 *)&DAT_1628_1e18 + 1);
    goto LAB_1008_7803;
  case (code)0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x38:
    *(undefined2 *)(code *)((int)&uStack_2 + (int)pcVar69) = 0;
    goto LAB_1008_009a;
  case (code)0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3a:
switchD_1008_34ff_caseD_92:
    _auStack_12 = Var21;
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
    puVar28 = (undefined *)in(0x1f);
    return puVar28;
  case (code)0x3f:
    puVar28 = (undefined *)((uint)pcVar64 | CONCAT11(bVar23 / 0xfe,bVar23 % 0xfe));
    if (puVar28 == (undefined *)0x0) {
      if ((int)unaff_SI < (int)pcStack_132) {
        unaff_SI = pcStack_132;
      }
      puStack_130 = FUN_1008_77db((uint)unaff_SI);
      if (puVar28 == (undefined *)0x0 && puStack_130 == (uint *)0x0) {
        DAT_1628_121a = 0xc;
        return (undefined *)puStack_130;
      }
      param_3._0_1_ = SUB21(puStack_130,0);
      param_3._1_1_ = (undefined1)((uint)puStack_130 >> 8);
      param_4 = puVar28;
      puStack_12e = puVar28;
    }
    if ((int)unaff_SI < (int)pcStack_132) {
      DAT_1628_121a = 0x22;
      puVar28 = (undefined *)0x0;
    }
    else {
      puVar28 = (undefined *)
                FUN_1008_3f7a((char *)CONCAT22(puStack_12e,puStack_130),
                              (char *)CONCAT22(unaff_SS,acStack_108));
    }
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return puVar28;
  case (code)0x40:
    *(code **)(pcVar54 + (int)pcVar29) = unaff_SI + *(int *)(pcVar54 + (int)pcVar29);
  case (code)0x5a:
    puVar28 = (undefined *)switchD_1008:34ff::caseD_1();
    return puVar28;
  case (code)0x41:
    piVar2 = (int *)CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,pcVar46));
    iVar41 = *piVar2;
    uVar13 = CONCAT24(unaff_SS,CONCAT22(pcVar46 + 4,iVar41));
    _auStack_12 = (unkuint10)uVar13 << 0x20;
    puVar26 = param_4;
    if (pcVar46[2] == (code)0x2d) {
      *param_4 = 0x2d;
      puVar26 = param_4 + 1;
    }
    _pcStack_8 = (code *)CONCAT22(param_5,puVar26);
    puVar20 = _pcStack_8;
    if (iVar41 < 1) {
      _pcStack_8 = (code *)CONCAT22(param_5,puVar26 + 1);
      *puVar20 = 0x30;
    }
    else {
      uVar34 = (undefined2)(CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,pcVar46)) >> 0x10);
      iVar44 = (int)(char)pcVar46[3];
      if (iVar41 < (char)pcVar46[3]) {
        iVar44 = iVar41;
      }
      _uStack_c = (undefined1 *)(uVar13 >> 0x10);
      _auStack_12 = (unkuint10)CONCAT44(_uStack_c,CONCAT22(iVar41 - iVar44,iVar44)) << 0x10;
      Var17 = _auStack_12;
      puStack_10._0_1_ = (char)iVar44;
      pcVar46[3] = (code)((char)pcVar46[3] - (char)puStack_10);
      _auStack_12 = Var17;
      while( true ) {
        puVar20 = _pcStack_8;
        Var17 = _auStack_12;
        puVar35 = puStack_10;
        _auStack_12 = (unkuint10)CONCAT62(_pcStack_e,(int)puStack_10 + -1) << 0x10;
        Var18 = _auStack_12;
        if (puVar35 == (undefined4 *)0x0) break;
        _uStack_c = SUB104(Var17,6);
        puVar19 = _uStack_c;
        uStack_c = SUB102(Var17,6);
        pcVar86 = (code *)((unkuint10)Var17 >> 0x40);
        _auStack_12 = (int6)Var18;
        _auStack_12 = CONCAT26((int)uStack_c + 1,_auStack_12);
        uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar65,pcStack_8 + 1);
        *puVar20 = *puVar19;
      }
      while (puVar20 = _pcStack_8, pcStack_e != (code *)0x0) {
        _auStack_12 = (unkuint10)CONCAT42(_uStack_c,pcStack_e + -1) << 0x20;
        uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar65,pcStack_8 + 1);
        *puVar20 = 0x30;
      }
    }
    puVar20 = _pcStack_8;
    if (0 < (int)param_6) {
      uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
      _pcStack_8 = (code *)CONCAT22(uVar65,pcStack_8 + 1);
      *puVar20 = 0x2e;
      param_6 = param_6 + -((int)(char)pcVar46[3] - (int)pcStack_e);
      while( true ) {
        puVar20 = _pcStack_8;
        pcVar64 = pcStack_e;
        uVar13 = CONCAT42(_uStack_c,pcStack_e + 1);
        _auStack_12 = (unkuint10)uVar13 << 0x20;
        if (-1 < (int)pcVar64) break;
        uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar65,pcStack_8 + 1);
        *puVar20 = 0x30;
      }
      _auStack_12 = (unkuint10)CONCAT62(uVar13,(int)(char)pcVar46[3]) << 0x10;
      while( true ) {
        puVar20 = _pcStack_8;
        Var17 = _auStack_12;
        puVar35 = puStack_10;
        _auStack_12 = (uint6)((int)puStack_10 - 1) << 0x10;
        if (puVar35 == (undefined4 *)0x0) break;
        _uStack_c = SUB104(Var17,6);
        puVar19 = _uStack_c;
        uStack_c = SUB102(Var17,6);
        pcVar86 = (code *)((unkuint10)Var17 >> 0x40);
        _auStack_12 = CONCAT26((int)uStack_c + 1,_auStack_12);
        uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar65,pcStack_8 + 1);
        *puVar20 = *puVar19;
      }
      while (puVar20 = _pcStack_8, 0 < (int)param_6) {
        uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
        _pcStack_8 = (code *)CONCAT22(uVar65,pcStack_8 + 1);
        *puVar20 = 0x30;
        param_6 = param_6 + -1;
      }
    }
    *_pcStack_8 = (code)0x0;
    return param_4;
  case (code)0x42:
  case (code)0x5c:
    DAT_1628_1297 = 1;
    unaff_DI = (code *)0x101;
LAB_1008_015a:
    param_2 = pcVar46;
    FUN_1008_01bf();
    FUN_1008_01bf();
    Var21 = _auStack_12;
    pcVar46 = (code *)param_2;
switchD_1008_34ff_caseD_b8:
    _auStack_12 = Var21;
    param_2 = pcVar46;
    FUN_1008_0196();
    pcVar46 = (code *)param_2;
    if ((char)((uint)unaff_DI >> 8) == '\0') {
code_r0x10080174:
      pcVar82 = (code *)swi(0x21);
      param_2 = pcVar46;
      unaff_DI = (code *)(*pcVar82)();
    }
    return unaff_DI;
  case (code)0x43:
    if (bVar74) {
      pcVar25 = pcVar25 + -1;
    }
    return pcVar25;
  case (code)0x44:
    out(*(uint *)pcVar29,pcVar64);
    (&stack0x0674)[(int)pcVar69] = (&stack0x0674)[(int)pcVar69] + (char)cVar22;
    goto code_r0x10080153;
  case (code)0x45:
    if (!bVar74 && -0x1549 < (int)pcVar25) {
      pbVar67 = FUN_1008_6d9f();
      return pbVar67;
    }
    if ((bool)uVar73 || bVar74) {
      *(uint *)(pcVar29 + 0x26) = *(uint *)(pcVar29 + 0x26) ^ 0xffa8;
      pcVar29[0x22] = (code)((byte)pcVar29[0x22] | bVar51);
    }
    else {
      cVar22 = pcVar29[10];
      if (((byte)cVar22 & 0x83) == 0) {
        return (undefined *)CONCAT11(bVar38,cVar22);
      }
      if (((byte)cVar22 & 8) == 0) {
        return (undefined *)CONCAT11(bVar38,cVar22);
      }
    }
    FUN_1008_77ba(CONCAT22(*(uint *)(pcVar29 + 8),*(uint *)(pcVar29 + 6)));
    pcVar29[10] = (code)((byte)pcVar29[10] & 0xf7);
    *(uint *)(pcVar29 + 6) = 0;
    *(uint *)(pcVar29 + 8) = 0;
    *(uint *)pcVar29 = 0;
    *(uint *)(pcVar29 + 2) = 0;
    *(uint *)(pcVar29 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)0x0;
  case (code)0x46:
    (pcVar54 + (int)pcVar29)[10] = (code)((char)(pcVar54 + (int)pcVar29)[10] + (char)pcVar54);
    in(0x75);
    goto code_r0x10080174;
  case (code)0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4b:
    puStack_70 = &stack0xffb6;
    puVar63 = (undefined2 *)&stack0xffb6;
    puVar60 = (undefined2 *)&stack0xffb6;
    cVar58 = '\x12';
    do {
      puVar77 = puVar77 + -1;
      puVar63 = puVar63 + -1;
      *puVar63 = *puVar77;
      cVar58 = cVar58 + -1;
    } while ('\0' < cVar58);
code_r0x10083a06:
    lVar81 = FUN_1008_01d2((uint)pcVar25,in_stack_0000257d,(uint)in_stack_0000257f,
                           (int)((ulong)in_stack_0000257f >> 0x10));
    lVar81 = lVar81 + *(int *)((int)puVar60 + 0x10) + 0x7080;
    *(undefined2 *)((int)puVar60 + -0x18) = (int)lVar81;
    *(undefined2 *)((int)puVar60 + -0x16) = (int)((ulong)lVar81 >> 0x10);
    *(undefined2 *)((int)puVar60 + -6) = pcVar69 + *(int *)((int)puVar60 + 10);
    *(undefined2 *)((int)puVar60 + -10) = pcVar29 + 0x50;
    *(int *)((int)puVar60 + -0xc) = *(int *)((int)puVar60 + 8) + -1;
    *(undefined2 *)((int)puVar60 + -0x10) = *(undefined2 *)((int)puVar60 + 0xc);
    iVar41 = FUN_1008_3bda((undefined1 *)CONCAT22(unaff_SS,(undefined1 *)((int)puVar60 + -0x14)));
    if (iVar41 != 0) {
      puVar84 = (uint *)((int)puVar60 + -0x18);
      uVar65 = *puVar84;
      *puVar84 = *puVar84 - 0xe10;
      *(int *)((int)puVar60 + -0x16) = *(int *)((int)puVar60 + -0x16) - (uint)(uVar65 < 0xe10);
    }
    return (undefined *)*(undefined2 *)((int)puVar60 + -0x18);
  case (code)0x4c:
    goto LAB_1008_0038;
  case (code)0x4d:
    pcVar82 = pcVar54 + (int)pcVar29;
    *(uint *)pcVar82 = *(uint *)pcVar82 << 1 | (uint)((int)*(uint *)pcVar82 < 0);
    pcVar46 = pcVar25;
    if (*(uint *)(pcVar25 + 0x154c) != 0) {
      lVar81 = (ulong)*(uint *)(pcVar29 + 6) * (ulong)*(uint *)(pcVar25 + 0x154c);
      uVar56 = (uint)((ulong)lVar81 >> 0x10);
      uVar65 = (uint)lVar81;
      bVar74 = CARRY2((uint)pcVar54,uVar65);
      pcVar54 = pcVar54 + uVar65;
      uVar65 = (uint)bVar74;
      uVar53 = (int)&uStack_2 + uVar56;
      puVar61 = (undefined2 *)(uVar53 + uVar65);
      pcVar46 = pcVar25 + (CARRY2((uint)&uStack_2,uVar56) || CARRY2(uVar53,uVar65));
    }
    puVar12 = (undefined1 *)CONCAT22(pcVar46,puVar61) +
              (ulong)*(uint *)(pcVar29 + 6) * (ulong)*(uint *)(pcVar25 + 0x154e);
    if (-1 < (long)puVar12) {
      DAT_1628_18c2 = DAT_1628_18c2 + -1;
      bVar74 = DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar11 = (ulong)CONCAT12(bVar74,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar11 | (uint)bVar74;
      bVar74 = (uVar11 & 0x10000) != 0;
      uVar11 = (ulong)CONCAT12(bVar74,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar11 | (uint)bVar74;
      bVar74 = (uVar11 & 0x10000) != 0;
      uVar11 = (ulong)CONCAT12(bVar74,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar11 | (uint)bVar74;
      bVar74 = (uVar11 & 0x10000) != 0;
      uVar11 = (ulong)CONCAT12(bVar74,DAT_1628_18ba) << 1;
      DAT_1628_18ba = (uint)uVar11 | (uint)bVar74;
      bVar74 = (uVar11 & 0x10000) != 0;
      uVar11 = (ulong)CONCAT12(bVar74,pcVar54) << 1;
      pcVar54 = (code *)((uint)uVar11 | (uint)bVar74);
      puVar12 = (undefined *)
                CONCAT22((int)((ulong)puVar12 >> 0x10) << 1 | (uint)(((ulong)puVar12 & 0x8000) != 0)
                         ,(undefined *)
                          (undefined *)
                          (((ulong)puVar12 & 0xffff) << 1 | (ulong)((uVar11 & 0x10000) != 0)));
    }
    DAT_1628_18bc = pcVar54;
    DAT_1628_18be = (undefined *)puVar12;
    DAT_1628_18c0 = (int)((ulong)puVar12 >> 0x10);
    return (undefined *)puVar12;
  case (code)0x4e:
    uRam16288b1f = uRam16288b1f & (uint)pcVar64;
    pcVar82 = (code *)swi(3);
    puVar28 = (undefined *)(*pcVar82)();
    return puVar28;
  case (code)0x4f:
    iVar44 = GETMODULEHANDLE();
    if (iVar44 == 0) {
      puVar35 = (undefined4 *)0x0;
    }
    else {
      puVar35 = (undefined4 *)LOADLIBRARY();
      if ((undefined4 *)&DAT_1628_0020 < puVar35) {
        uVar83 = GETPROCADDRESS();
        pcStack_8 = (code *)((ulong)uVar83 >> 0x10);
        _auStack_12 = CONCAT28((int)uVar83,_auStack_12);
        lVar81 = GETPROCADDRESS();
        Var21 = _auStack_12;
        pcVar86 = (code *)((unkuint10)_auStack_12 >> 0x40);
        pcVar46 = pcVar86;
        _auStack_12 = (int6)Var21;
        _auStack_12 = CONCAT26((int)((ulong)lVar81 >> 0x10),_auStack_12);
        if ((pcStack_8 != (code *)0x0 || pcVar86 != (code *)0x0) && (lVar81 != 0)) {
          _auStack_12 = (code *)Var21;
          _auStack_12 = CONCAT24((int)lVar81,_auStack_12);
          iVar36 = (*pcVar46)();
          if (iVar36 != 0) {
            _auStack_12 = (code *)CONCAT22(puVar35,auStack_12);
            do {
              if (iStack_2e == iVar44) {
                DIRECTEDYIELD();
                break;
              }
              iVar36 = (*pcStack_e)();
            } while (iVar36 != 0);
          }
        }
        puVar35 = (undefined4 *)FREELIBRARY();
      }
    }
    return (undefined *)puVar35;
  case (code)0x50:
    *(uint *)(&stack0x0001 + (int)pcVar69) =
         (*(int *)(&stack0x0001 + (int)pcVar69) - (int)pcVar29) - (uint)(byte)uVar73;
    pcVar46 = (code *)param_2;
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
    pbVar67 = (byte *)0x1232;
    while( true ) {
      pcVar82 = pcVar69;
      pcVar64 = pcVar69 + 1;
      Var21 = _auStack_12;
      if ((byte)*pcVar82 < 0x41) break;
      pcVar69 = pcVar69 + 2;
      if ((byte)*pcVar64 < 0x41) break;
      pbVar4 = pbVar67;
      pbVar67 = pbVar67 + 1;
      *pbVar4 = (char)*pcVar64 + 0xbfU | ((char)*pcVar82 + 0xbfU) * '\x10';
    }
switchD_1008_34ff_caseD_ae:
    _auStack_12 = Var21;
    Var21 = _auStack_12;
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
    *(code *)((int)&uStack_2 + (int)pcVar69) =
         (code)((char)*(code *)((int)&uStack_2 + (int)pcVar69) + bVar40);
    pcVar46 = unaff_SI;
LAB_1008_1001:
    pcVar69 = pcVar69 + (int)unaff_SI;
    iVar41 = 0x22;
    do {
      if (iVar41 == 0) break;
      iVar41 = iVar41 + -1;
      pcVar82 = pcVar69;
      pcVar69 = pcVar69 + 1;
    } while (*pcVar82 != (code)0xd);
    pcVar69[-1] = SUB21(pcVar54,0);
    goto LAB_1008_1011;
  case (code)0x5b:
    iVar41 = *(uint *)pcVar54 - 1;
    if (iVar41 < 0) {
      iVar41 = -iVar41;
      *pcVar82 = (code)0x2d;
    }
    else {
      *pcVar82 = (code)0x2b;
    }
    pcVar46 = pcStack_8 + 1;
    if (999 < iVar41) {
      pcVar46 = pcStack_8 + 2;
      pcStack_8[1] = (code)((char)(iVar41 / 1000) + '0');
      iVar41 = iVar41 % 1000;
    }
    *pcVar46 = (code)((char)(iVar41 / 100) + '0');
    pcVar46[1] = (code)((char)((iVar41 % 100) / 10) + '0');
    pcVar46[2] = (code)((char)((iVar41 % 100) % 10) + '0');
    pcVar46[3] = (code)0x0;
    return param_4;
  case (code)0x5d:
    pcVar29[-0x1d] = (code)((byte)pcVar29[-0x1d] & bVar51 << 7);
    goto code_r0x10084d09;
  case (code)0x5e:
    FUN_1008_01bf();
    pcVar46 = (code *)param_2;
code_r0x10080153:
    param_2 = pcVar46;
    FUN_1008_0fc4();
    pcVar46 = (code *)param_2;
    goto LAB_1008_015a;
  case (code)0x5f:
    return pcVar25 + 0x1549;
  case (code)0x60:
    goto switchD_1008_34ff_caseD_b8;
  case (code)0x61:
    return unaff_DI + *(uint *)pcVar54 + 1;
  case (code)0x62:
code_r0x10085a55:
    pcVar82 = _pcStack_8;
    uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
    uVar53 = uVar65;
    pcStack_8 = (code *)pcVar82;
    pcVar46 = pcStack_8;
    _pcStack_8 = pcVar82;
    uVar83 = FUN_1008_0396((uint)pcVar46,uVar53,(uint)unaff_SI,1);
    uVar53 = (uint)uVar83;
    *(uint *)(pcVar25 + 0x1556) = uVar53;
    lVar81 = FUN_1008_01d2(uVar53,(int)uVar53 >> 0xf,0xae80,-2);
    Var21 = _auStack_12;
    _pcStack_8 = _pcStack_8 + lVar81;
    uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
    pcVar86 = (code *)((unkuint10)_auStack_12 >> 0x40);
    _auStack_12 = (code *)Var21;
    if (pcVar86 == (code *)0x0) {
      puVar37 = (uint *)&UINT_1628_1590;
    }
    else {
      puVar37 = (uint *)&UINT_1628_1576;
    }
    _auStack_12 = CONCAT26((uint *)&UINT_1628_1628,CONCAT24(puVar37,_auStack_12));
    for (iVar41 = 1; uVar53 = *(uint *)(pcVar25 + 0x1556), (int)puVar37[iVar41] < (int)uVar53;
        iVar41 = iVar41 + 1) {
    }
    *(uint *)(pcVar25 + 0x1550) = iVar41 - 1U;
    *(uint *)(pcVar25 + 0x154e) = uVar53 - puVar37[iVar41 - 1U];
    puVar84 = (uint *)CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,param_2));
    uVar83 = FUN_1008_0396(*puVar84,*(uint *)(param_2 + 2),0x5180,1);
    *(int *)(pcVar25 + 0x1554) = ((int)uVar83 + 4) % 7;
    uVar83 = FUN_1008_0396((uint)pcStack_8,uVar65,0xe10,0);
    *(uint *)(pcVar25 + 0x154c) = (uint)uVar83;
    lVar81 = (long)(int)(uint)uVar83 * -0xe10;
    pcVar82 = _pcStack_8 + lVar81;
    _pcStack_8 = _pcStack_8 + lVar81;
    uVar83 = FUN_1008_0396((uint)(code *)pcVar82,(uint)((ulong)pcVar82 >> 0x10),0x3c,0);
    *(uint *)(pcVar25 + 0x154a) = (uint)uVar83;
    *(code **)pcVar69 = pcStack_8 + (uint)uVar83 * -0x3c;
    *(uint *)(pcVar25 + 0x1558) = 0;
    return pcVar69;
  case (code)0x65:
    DAT_1628_14e8 = (double)lVar80;
    iVar41 = FUN_1008_5162();
    if (iVar41 == 0) {
      cVar58 = '!';
      if (2 < DAT_1628_14d2) {
        cVar58 = '\"';
      }
      DAT_1628_121a = (int)cVar58;
      uVar65 = ((uint *)&UINT_1628_14f6)[(int)pcVar29];
      if (uVar65 != 0) {
        FUN_1008_517c();
        FUN_1008_517c();
        FUN_1008_3eaf(uVar65);
      }
    }
    DAT_1628_1210 = DAT_1628_14e8;
    pcVar82 = (code *)swi(0x3d);
    puVar28 = (undefined *)(*pcVar82)();
    return puVar28;
  case (code)0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x67:
    pcVar82 = (code *)((int)&uStack_2 + (int)pcVar69);
    bVar23 = CARRY2(*(uint *)pcVar82,(uint)pcVar64);
    uVar53 = *(uint *)pcVar82;
    *(code **)pcVar82 = pcVar64 + *(uint *)pcVar82;
    pcVar82 = (code *)swi(4);
    if (SCARRY2(uVar53,(int)pcVar64)) {
      pcVar82 = (code *)(*pcVar82)();
      pcVar64 = (code *)((ulong)pcVar82 >> 0x10);
      unaff_SI = (code *)pcVar82;
    }
    uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
    pcVar46 = pcVar54 + (int)pcVar29 + bVar23;
    pcVar72 = unaff_SI + (int)pcVar29 +
              (CARRY2((uint)pcVar54,(uint)pcVar29) ||
              CARRY2((uint)(pcVar54 + (int)pcVar29),(uint)bVar23));
    if ((int)pcVar72 < 0) {
LAB_1008_685d:
      *(code **)unaff_DI = pcVar64;
      *(code **)(unaff_DI + 2) = pcVar25;
      *(code **)(unaff_DI + 4) = pcVar46;
      *(code **)(unaff_DI + 6) = pcVar72;
      puVar28 = (undefined *)(uVar65 | 0x2800);
      *(undefined **)(unaff_DI + 8) = puVar28;
    }
    else {
      if ((pcVar72 != (code *)0x0) ||
         ((pcVar64 != (code *)0x0 || pcVar25 != (code *)0x0) || pcVar46 != (code *)0x0)) {
        if ((char)((uint)pcVar72 >> 8) == '\0') {
          do {
            cVar58 = (char)pcVar72;
            uVar53 = (uint)pcVar46 >> 8;
            pcVar46 = (code *)CONCAT11((char)pcVar46,(char)((uint)pcVar25 >> 8));
            pcVar25 = (code *)CONCAT11((char)pcVar25,(char)((uint)pcVar64 >> 8));
            pcVar64 = (code *)((int)pcVar64 << 8);
            bVar74 = uVar65 < 8;
            uVar65 = uVar65 - 8;
            if (bVar74 || uVar65 == 0) goto LAB_1008_689b;
            pcVar72 = (code *)CONCAT11(cVar58,(char)uVar53);
          } while (cVar58 != '\0');
        }
        if (uVar65 != 0) {
          for (; -1 < (int)pcVar72;
              pcVar72 = (code *)((int)pcVar72 << 1 | (uint)((uVar11 & 0x10000) != 0))) {
            uVar65 = uVar65 - 1;
            if (uVar65 == 0) goto LAB_1008_689b;
            bVar74 = (int)pcVar64 < 0;
            pcVar64 = (code *)((int)pcVar64 << 1);
            uVar11 = (ulong)CONCAT12(bVar74,pcVar25) << 1;
            pcVar25 = (code *)((uint)uVar11 | (uint)bVar74);
            bVar74 = (uVar11 & 0x10000) != 0;
            uVar11 = (ulong)CONCAT12(bVar74,pcVar46) << 1;
            pcVar46 = (code *)((uint)uVar11 | (uint)bVar74);
          }
          goto LAB_1008_685d;
        }
      }
LAB_1008_689b:
      puVar28 = (undefined *)0x0;
      *(uint *)unaff_DI = 0;
      *(uint *)(unaff_DI + 2) = 0;
      *(uint *)(unaff_DI + 4) = 0;
      *(uint *)(unaff_DI + 6) = 0;
      *(uint *)(unaff_DI + 8) = 0;
    }
    return puVar28;
  case (code)0x68:
    if (pcVar25 != (code *)0x1) {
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
    pcVar72 = (code *)CONCAT11(bVar38,bVar40 + (9 < (bVar40 & 0xf) | in_AF) * -6 +
                                      (0x99 < bVar40 || (bool)uVar73) * -0x60);
    uVar65 = 3;
    iVar41 = 3;
    FUN_1008_24d8();
    pcVar46 = unaff_SI;
    FUN_1008_3eaf(iVar41);
    pcVar69 = (code *)FUN_1008_3e78(uVar65);
    pcVar54 = (code *)0x0;
    if (pcVar69 != (code *)0x0) {
      unaff_SI = (code *)&DAT_1628_0009;
      if (*pcVar69 == (code)0x4d) {
        unaff_SI = (code *)0xf;
      }
      goto LAB_1008_1001;
    }
LAB_1008_1011:
    FATALAPPEXIT();
    FATALEXIT();
    uStack_5a = 0x1778;
    uStack_5c = 0x1038;
    unaff_SI = (code *)FUN_1008_1040(0,(uint *)unaff_DI,(uint)pcVar46,(uint)pcVar85);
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
    pcVar82 = (code *)swi(0x21);
    cVar58 = (*pcVar82)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    puVar28 = (undefined *)0xffff;
    if ((byte)(cVar58 + '\x01') == (byte)param_2) {
      puVar28 = (undefined *)0x0;
    }
    return puVar28;
  case (code)0x72:
    unaff_SI = (code *)0x0;
    if ((*(byte *)((int)auVar16 + 0x1233) & 0x20) == 0) goto LAB_1008_4cec;
code_r0x10084d09:
    FUN_1008_199e(0x1008,(uint)pcVar54,(uint)unaff_SI,(uint)unaff_SI,2);
    pcVar25 = (code *)0x0;
LAB_1008_4cec:
    **(byte **)(pcVar29 + 6) = (byte)param_2;
    if (pcVar25 == (code *)0x0) {
      puVar28 = (undefined *)(uint)(byte)param_2;
    }
    else {
      puVar28 = (undefined *)0xffff;
      pcVar29[10] = (code)((byte)pcVar29[10] | 0x20);
    }
    return puVar28;
  case (code)0x73:
    *(code **)(pcVar54 + (int)pcVar29) = unaff_SI + *(int *)(pcVar54 + (int)pcVar29);
    pcVar72 = pcVar27;
    goto LAB_1008_0038;
  case (code)0x76:
    bVar23 = (char)cVar22 + (&stack0xbac6)[(int)pcVar69];
    cVar58 = bVar23 + uVar73;
    pcVar25[0x153f] =
         (code)((char)pcVar25[0x153f] + cVar58 +
               (CARRY1((byte)cVar22,(&stack0xbac6)[(int)pcVar69]) || CARRY1(bVar23,uVar73)));
    if (cVar58 != '\x01') {
      if (((pcVar29 != (code *)0xfffc) ||
          ((pcVar46 = (code *)&DAT_1628_1724, param_7 != 0x8000 &&
           ((param_7 != 0xc000 || (pcVar46 = (code *)&DAT_1628_172a, pcVar25[0x154a] != (code)0x2d))
           )))) && (pcVar46 = (code *)&DAT_1628_1716, (param_7 & 0x4000) != 0)) {
        pcVar46 = (code *)&DAT_1628_171d;
      }
      *(uint *)pcVar69 = 1;
      pcVar25 = pcVar25 + 0x154b;
      for (iVar41 = (byte)*pcVar46 + 1; iVar41 != 0; iVar41 = iVar41 + -1) {
        pcVar3 = pcVar25;
        pcVar25 = pcVar25 + 1;
        pcVar82 = pcVar46;
        pcVar46 = pcVar46 + 1;
        *pcVar3 = *pcVar82;
      }
      return (undefined *)0x0;
    }
    uVar65 = (uint)bVar57 * 0x9a;
    pcVar64 = pcVar64 + (((uint)CARRY2((uint)bVar38 * 0x4d,uVar65) + (int)pcVar69 * 2 + -0x1343) -
                        (uint)((uint)bVar38 * 0x4d + uVar65 < 0x12f4));
    FUN_1008_621c(1,-(int)pcVar64,(undefined2 *)CONCAT22(unaff_SS,&param_3));
    while ((undefined *)0x3ffe < param_8) {
      pcVar64 = pcVar64 + 1;
      FUN_1008_62f1((int *)&UNK_1008_4e48,(uint *)CONCAT22(unaff_SS,&param_3));
    }
    *(code **)param_1 = pcVar64;
    if ((((uint)param_2 & 1) == 0) ||
       (pcStack_4 = (code *)((int)(uint *)&UINT_1628_1628 + (int)pcVar64), -1 < (int)pcStack_4)) {
      if ((code *)0x15 < pcStack_4) {
        pcStack_4 = (code *)0x15;
      }
      pcVar46 = pcStack_4 + 1;
      bVar23 = 0;
      uVar65 = CONCAT11(param_3._1_1_,(undefined1)param_3);
      for (cVar58 = -((char)param_8 + '\x02'); cVar58 != '\0'; cVar58 = cVar58 + -1) {
        uVar53 = param_7 & 1;
        param_7 = param_7 >> 1;
        bVar23 = (byte)(CONCAT11((uVar65 & 1) != 0,bVar23) >> 1);
        uVar65 = (uint)(CONCAT12(((uint)param_4 & 1) != 0,uVar65) >> 1);
        param_4 = (undefined *)(CONCAT12(((uint)param_5 & 1) != 0,param_4) >> 1);
        param_5 = (undefined *)(CONCAT12(((uint)param_6 & 1) != 0,param_5) >> 1);
        param_6 = (undefined *)(CONCAT12(uVar53 != 0,param_6) >> 1);
      }
      LOCK();
      UNLOCK();
      pbVar67 = param_1 + 4;
      do {
        pbVar70 = pbVar67;
        uVar11 = (ulong)CONCAT12((char)bVar23 < '\0',uVar65) << 1;
        bVar74 = (uVar11 & 0x10000) != 0;
        uVar7 = (ulong)CONCAT12(bVar74,param_4) << 1;
        bVar75 = (uVar7 & 0x10000) != 0;
        uVar8 = (ulong)CONCAT12(bVar75,param_5) << 1;
        bVar76 = (uVar8 & 0x10000) != 0;
        uVar9 = (ulong)CONCAT12(bVar76,param_6) << 1;
        bVar14 = (uVar9 & 0x10000) != 0;
        uVar10 = (ulong)CONCAT12(bVar14,param_7) << 1;
        uVar56 = (uint)((uVar11 & 0xffff | (ulong)((char)bVar23 < '\0')) << 1) |
                 (uint)((char)(bVar23 * '\x02') < '\0');
        uVar66 = (uint)((uVar7 & 0xffff | (ulong)bVar74) << 1) | (uint)((uVar11 & 0x8000) != 0);
        uVar49 = (uint)((uVar8 & 0xffff | (ulong)bVar75) << 1) | (uint)((uVar7 & 0x8000) != 0);
        uVar43 = (uint)((uVar9 & 0xffff | (ulong)bVar76) << 1) | (uint)((uVar8 & 0x8000) != 0);
        uVar55 = (uint)((uVar10 & 0xffff | (ulong)bVar14) << 1) | (uint)((uVar9 & 0x8000) != 0);
        uVar53 = (uint)CARRY1(bVar23 * '\x04',bVar23);
        uVar45 = uVar56 + uVar65;
        uVar56 = (uint)(CARRY2(uVar56,uVar65) || CARRY2(uVar45,uVar53));
        uVar50 = (uint)(CARRY2(uVar66,(uint)param_4) || CARRY2((uint)(param_4 + uVar66),uVar56));
        uVar71 = (uint)(CARRY2(uVar49,(uint)param_5) || CARRY2((uint)(param_5 + uVar49),uVar50));
        uVar33 = (uint)(CARRY2(uVar43,(uint)param_6) || CARRY2((uint)(param_6 + uVar43),uVar71));
        bVar75 = CARRY2(uVar55,param_7);
        uVar55 = uVar55 + param_7;
        bVar74 = (char)(bVar23 * '\x05') < '\0';
        bVar23 = bVar23 * '\n';
        uVar11 = (ulong)CONCAT12(bVar74,uVar45 + uVar53) << 1;
        uVar65 = (uint)uVar11 | (uint)bVar74;
        bVar74 = (uVar11 & 0x10000) != 0;
        uVar11 = (ulong)CONCAT12(bVar74,param_4 + uVar66 + uVar56) << 1;
        param_4 = (undefined *)((uint)uVar11 | (uint)bVar74);
        bVar74 = (uVar11 & 0x10000) != 0;
        uVar11 = (ulong)CONCAT12(bVar74,param_5 + uVar49 + uVar50) << 1;
        param_5 = (undefined *)((uint)uVar11 | (uint)bVar74);
        bVar74 = (uVar11 & 0x10000) != 0;
        uVar11 = (ulong)CONCAT12(bVar74,param_6 + uVar43 + uVar71) << 1;
        param_6 = (undefined *)((uint)uVar11 | (uint)bVar74);
        bVar74 = (uVar11 & 0x10000) != 0;
        uVar11 = (ulong)CONCAT12(bVar74,uVar55 + uVar33) << 1;
        param_7 = (uint)uVar11 | (uint)bVar74;
        bVar40 = (((((uVar10 & 0x10000) != 0) << 1 | (uVar10 & 0x8000) != 0) +
                  (bVar75 || CARRY2(uVar55,uVar33))) * '\x02' | (uVar11 & 0x10000) != 0) + 0x30;
        LOCK();
        UNLOCK();
        *pbVar70 = bVar40;
        LOCK();
        UNLOCK();
        pcVar46 = pcVar46 + -1;
        pbVar67 = pbVar70 + 1;
      } while (pcVar46 != (code *)0x0);
      pbVar70 = pbVar70 + -1;
      bVar74 = bVar40 == 0x35;
      if (0x34 < bVar40) {
        for (; param_1 + 4 <= pbVar70; pbVar70 = pbVar70 + -1) {
          if (*pbVar70 != 0x39) goto LAB_1008_5033;
          *pbVar70 = 0x30;
        }
        pbVar70 = pbVar70 + 1;
        *pbVar70 = 0x30;
        *(int *)param_1 = *(int *)param_1 + 1;
LAB_1008_5033:
        *pbVar70 = *pbVar70 + 1;
        param_1[3] = ((char)pbVar70 - (char)(param_1 + 4)) + '\x01';
        return (undefined *)0x1;
      }
      if (pcStack_4 != (code *)0x0) {
        do {
          if (pcStack_4 == (code *)0x0) break;
          pcStack_4 = pcStack_4 + -1;
          pbVar4 = pbVar70;
          pbVar70 = pbVar70 + -1;
          bVar74 = *pbVar4 == 0x30;
        } while (bVar74);
        if (!bVar74) {
          param_1[3] = (char)pcStack_4 + '\x01';
          return (undefined *)0x1;
        }
      }
    }
    *(undefined2 *)param_1 = 0;
    param_1[2] = 0x20;
    param_1[3] = 0;
    param_1[4] = 0;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)0x1;
  case (code)0x77:
    goto switchD_1008_34ff_caseD_cf;
  case (code)0x78:
    puVar28 = (undefined *)(*DAT_1628_1914)();
    return puVar28;
  case (code)0x79:
  case (code)0xda:
    if (bVar74) {
      pcStack_e = SUB102(Var21,4);
      unaff_SI = (code *)0x0;
      if ((((uint)pcStack_e & 0x18) != 0) && (unaff_SI = (code *)0x2, ((uint)pcStack_e & 8) == 0)) {
        unaff_SI = (code *)0x1;
      }
    }
    return unaff_SI;
  case (code)0x7a:
  case (code)0xdb:
    return (undefined *)((uint)unaff_SI | 0x19);
  case (code)0x7b:
  case (code)0xab:
  case (code)0xc5:
  case (code)0xdc:
    goto switchD_1008_34ff_caseD_d3;
  case (code)0x85:
    do {
      do {
        pcVar72 = (code *)~(uint)pcVar69;
        pcVar64 = (code *)~(uint)pcVar29;
        pcVar64 = pcVar64 + ((int)(pcVar72 +
                                  ((int)(pcVar25 + -1) - (int)pcVar72 &
                                  -(uint)(pcVar25 + -1 < pcVar72))) - (int)pcVar64 &
                            -(uint)(pcVar72 + ((int)(pcVar25 + -1) - (int)pcVar72 &
                                              -(uint)(pcVar25 + -1 < pcVar72)) < pcVar64)) + 1;
        pcVar25 = pcVar25 + -(int)pcVar64;
        for (uVar65 = (uint)pcVar64 >> 1; uVar65 != 0; uVar65 = uVar65 - 1) {
          pcVar3 = pcVar69;
          pcVar69 = pcVar69 + 2;
          pcVar82 = pcVar29;
          pcVar29 = pcVar29 + 2;
          *(uint *)pcVar3 = *(uint *)pcVar82;
        }
        for (uVar65 = (uint)(((uint)pcVar64 & 1) != 0); uVar65 != 0; uVar65 = uVar65 - 1) {
          pcVar3 = pcVar69;
          pcVar69 = pcVar69 + 1;
          pcVar82 = pcVar29;
          pcVar29 = pcVar29 + 1;
          *pcVar3 = *pcVar82;
        }
        if (pcVar25 == (code *)0x0) {
          return pcVar46;
        }
        if (pcVar29 == (code *)0x0) {
          pcVar27 = pcVar27 + 0xd4;
        }
      } while (pcVar69 != (code *)0x0);
      unaff_ES = unaff_ES + 0xd4;
    } while( true );
  case (code)0x86:
    goto switchD_1008_34ff_caseD_de;
  case (code)0x87:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x88:
    if (2 < DAT_1628_17b6) {
      puVar28 = (undefined *)FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
      fsin(lVar79);
      return puVar28;
    }
    puVar31 = FUN_1008_54c3();
    return (undefined *)puVar31;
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
    DAT_1628_1229 = bVar40 + 0xb0;
    WAITEVENT();
    Var21 = _auStack_12;
    pcVar46 = (code *)param_2;
switchD_1008_34ff_caseD_cf:
    _auStack_12 = Var21;
    param_2 = pcVar46;
    iVar41 = INITAPP();
    if (iVar41 != 0) {
      FUN_1008_0010();
      FUN_1008_25b6(0x1778);
      FUN_1008_24fc();
      FUN_1008_0fc4();
      FUN_1008_79ea();
      FUN_1008_00f8();
      puVar28 = (undefined *)FUN_1008_0fe0(unaff_DI,unaff_SI);
      return puVar28;
    }
    puVar28 = (undefined *)FUN_1008_02d0();
    return puVar28;
  case (code)0x90:
    unaff_SI = (code *)0x0;
  case (code)0xc0:
    for (; pcVar25 != (code *)0x0; pcVar25 = pcVar25 + -1) {
      pcVar82 = pcVar69;
      pcVar69 = pcVar69 + 2;
      *(code **)pcVar82 = unaff_SI;
    }
    pcVar29 = (code *)CONCAT11(param_3._1_1_,(undefined1)param_3);
    puVar84 = (uint *)CONCAT13(param_2._1_1_,CONCAT12((byte)param_2,param_1));
    unaff_ES = (code *)((ulong)puVar84 >> 0x10);
    uVar65 = *(uint *)(pcVar29 + 10) & 0x7fff;
    if (((uVar65 == 0x7fff) || (uVar53 = *(uint *)(param_1 + 10) & 0x7fff, uVar53 == 0x7fff)) ||
       (pcVar64 = (code *)(uVar65 + uVar53), (code *)0xbffd < pcVar64)) {
      puVar28 = (undefined *)FUN_1008_645a();
      return puVar28;
    }
    if (((code *)0x3fbf < pcVar64) &&
       ((uVar65 != 0 ||
        (pcVar64 = pcVar64 + 1,
        (((*(uint *)CONCAT22(param_4,pcVar29) != 0 || *(uint *)(pcVar29 + 2) != 0) ||
         *(uint *)(pcVar29 + 4) != 0) || *(uint *)(pcVar29 + 6) != 0) || *(uint *)(pcVar29 + 8) != 0
        )))) {
      pcVar72 = (code *)param_4;
      if (uVar53 == 0) {
        pcVar64 = pcVar64 + 1;
        uVar65 = *puVar84 | *(uint *)(param_1 + 2) | *(uint *)(param_1 + 4) | *(uint *)(param_1 + 6)
        ;
code_r0x10086367:
        puVar63 = puVar62;
        if (uVar65 == 0 && *(uint *)(param_1 + 8) == 0) goto LAB_1008_62ee;
      }
      *(code **)(pcVar29 + 10) = pcVar64 + -0x3ffe;
      iVar44 = 5;
      puVar37 = (uint *)((int)puVar63 + -0x12);
      pcVar46 = (code *)(param_1 + 8);
      pcVar64 = pcVar29;
      iVar41 = iVar44;
      do {
        do {
          uVar50 = (uint)((ulong)*(uint *)pcVar46 * (ulong)*(uint *)pcVar29 >> 0x10);
          uVar53 = (uint)((ulong)*(uint *)pcVar46 * (ulong)*(uint *)pcVar29);
          puVar84 = puVar37;
          uVar65 = *puVar84;
          *puVar84 = *puVar84 + uVar53;
          puVar84 = puVar37 + 1;
          uVar53 = (uint)CARRY2(uVar65,uVar53);
          uVar65 = *puVar84;
          uVar56 = *puVar84 + uVar50;
          *puVar84 = uVar56 + uVar53;
          puVar37[2] = puVar37[2] + (uint)(CARRY2(uVar65,uVar50) || CARRY2(uVar56,uVar53));
          pcVar29 = pcVar29 + 2;
          iVar44 = iVar44 + -1;
          pcVar46 = pcVar46 + -2;
        } while (iVar44 != 0);
        puVar37 = puVar37 + 1;
        pcVar29 = pcVar64 + 2;
        iVar44 = iVar41 + -1;
        pcVar46 = (code *)(param_1 + 8);
        pcVar64 = pcVar29;
        iVar41 = iVar44;
      } while (iVar44 != 0);
      puVar37 = (uint *)*(undefined2 *)((int)puVar63 + 8);
      uVar65 = *(uint *)((int)puVar63 + -0x10);
      uVar53 = *(uint *)((int)puVar63 + -0xe);
      uVar56 = *(uint *)((int)puVar63 + -0xc);
      uVar50 = *(uint *)((int)puVar63 + -10);
      uVar71 = *(uint *)((int)puVar63 + -8);
      if (0 < (int)puVar37[5]) {
        do {
          if ((int)uVar71 < 0) goto LAB_1008_63d7;
          piVar2 = (int *)((int)puVar63 + -0x12);
          iVar41 = *piVar2;
          *piVar2 = *piVar2 << 1;
          uVar11 = (ulong)CONCAT12(iVar41 < 0,uVar65) << 1;
          uVar65 = (uint)uVar11 | (uint)(iVar41 < 0);
          bVar74 = (uVar11 & 0x10000) != 0;
          uVar11 = (ulong)CONCAT12(bVar74,uVar53) << 1;
          uVar53 = (uint)uVar11 | (uint)bVar74;
          bVar74 = (uVar11 & 0x10000) != 0;
          uVar11 = (ulong)CONCAT12(bVar74,uVar56) << 1;
          uVar56 = (uint)uVar11 | (uint)bVar74;
          bVar74 = (uVar11 & 0x10000) != 0;
          uVar11 = (ulong)CONCAT12(bVar74,uVar50) << 1;
          uVar50 = (uint)uVar11 | (uint)bVar74;
          uVar71 = uVar71 << 1 | (uint)((uVar11 & 0x10000) != 0);
          puVar84 = puVar37 + 5;
          *puVar84 = *puVar84 - 1;
        } while (*puVar84 != 0);
      }
      puVar37[5] = puVar37[5] - 1;
      uVar33 = uVar50;
      uVar45 = uVar53;
      uVar55 = uVar65;
      uVar43 = uVar56;
      do {
        uVar65 = uVar71 & 1;
        uVar71 = uVar71 >> 1;
        uVar50 = (uint)(CONCAT12(uVar65 != 0,uVar33) >> 1);
        uVar56 = (uint)(CONCAT12((uVar33 & 1) != 0,uVar43) >> 1);
        uVar53 = (uint)(CONCAT12((uVar43 & 1) != 0,uVar45) >> 1);
        uVar65 = (uint)(CONCAT12((uVar45 & 1) != 0,uVar55) >> 1);
        uVar33 = *(uint *)((int)puVar63 + -0x12);
        *(uint *)((int)puVar63 + -0x12) = (uint)(CONCAT12((uVar55 & 1) != 0,uVar33) >> 1);
        *(int *)((int)puVar63 + -4) = *(int *)((int)puVar63 + -4) + (uint)((uVar33 & 1) != 0);
        puVar84 = puVar37 + 5;
        *puVar84 = *puVar84 + 1;
        uVar33 = uVar50;
        uVar45 = uVar53;
        uVar55 = uVar65;
        uVar43 = uVar56;
      } while (*puVar84 != 0);
      if (*(int *)((int)puVar63 + -4) != 0) {
        *(uint *)((int)puVar63 + -0x12) = *(uint *)((int)puVar63 + -0x12) | 1;
      }
LAB_1008_63d7:
      if ((0x7fff < *(uint *)((int)puVar63 + -0x12)) &&
         ((0x8000 < *(uint *)((int)puVar63 + -0x12) || ((uVar65 & 1) != 0)))) {
        bVar75 = 0xfffe < uVar65;
        uVar65 = uVar65 + 1;
        bVar74 = CARRY2(uVar53,(uint)bVar75);
        uVar53 = uVar53 + bVar75;
        uVar33 = (uint)bVar74;
        bVar74 = CARRY2(uVar56,uVar33);
        uVar56 = uVar56 + uVar33;
        uVar33 = (uint)bVar74;
        bVar74 = CARRY2(uVar50,uVar33);
        uVar50 = uVar50 + uVar33;
        uVar33 = (uint)bVar74;
        bVar74 = CARRY2(uVar71,uVar33);
        uVar71 = uVar71 + uVar33;
        if (bVar74) {
          uVar71 = 0x8000;
          puVar37[5] = puVar37[5] + 1;
        }
      }
      if (puVar37[5] < 0x7fff) {
        puVar37[4] = uVar71;
        puVar37[3] = uVar50;
        puVar37[2] = uVar56;
        puVar37[1] = uVar53;
        *puVar37 = uVar65;
        puVar28 = (undefined *)*(uint *)((int)puVar63 + -2);
        puVar37[5] = puVar37[5] | (uint)puVar28;
      }
      else {
        puVar37[5] = *(uint *)((int)puVar63 + -2) | 0x7fff;
        puVar28 = (undefined *)0x0;
        puVar37[4] = 0;
        puVar37[3] = 0;
        puVar37[2] = 0;
        puVar37[1] = 0;
        *puVar37 = 0;
      }
      return puVar28;
    }
LAB_1008_62ee:
    puVar28 = (undefined *)FUN_1008_6445();
    return puVar28;
  case (code)0x91:
  case (code)0xc1:
  case (code)0xf2:
    return (undefined *)((uint)unaff_SI | 0x19);
  case (code)0x92:
  case (code)0xf3:
    DAT_1628_190a = 1;
    uVar65 = GETVERSION();
    if ((int)((uVar65 >> 8) + uVar65 * 0x100) < 0x30a) {
      return (undefined *)((int)(undefined2 *)&DAT_1628_0003 + 1);
    }
    uVar65 = GETWINFLAGS();
    if ((uVar65 & 2) != 0) {
      return (undefined *)(undefined2 *)&DAT_1628_0003;
    }
    uVar34 = SETERRORMODE();
    _auStack_12 = CONCAT28(uVar34,_auStack_12);
    iVar41 = FUN_1008_7414();
    _pcStack_8 = (code *)(long)iVar41;
    if (iVar41 == 0) {
      iVar41 = FUN_1008_7490();
      puVar28 = param_2;
      _pcStack_8 = (code *)(long)iVar41;
      if (iVar41 == 0) {
        if (CONCAT11(param_3._1_1_,(undefined1)param_3) != 0 || param_2 != (undefined *)0x0) {
          uVar83 = FUN_1008_7536();
          *(int *)puVar28 = (int)uVar83;
          *(int *)(puVar28 + 2) = (int)((ulong)uVar83 >> 0x10);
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
      puVar28 = (undefined *)FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
      fcos(lVar79);
      return puVar28;
    }
    puVar31 = FUN_1008_54ac();
    return (undefined *)puVar31;
  case (code)0xa1:
    if (param_5 != (undefined *)0x0 || param_4 != (undefined *)0x0) {
      *(code *)CONCAT22(param_5,param_4) = *pcVar54;
      param_4[1] = pcVar46[1];
      param_4[2] = 0;
    }
    param_2 = pcVar46 + 2;
    _pcStack_8 = (code *)0x0;
    _pcStack_e = SUB106(Var21,4);
    _auStack_12 = (code *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),param_2);
    while( true ) {
      pcVar82 = _pcStack_8;
      uVar34 = (undefined2)((unkuint10)_auStack_12 >> 0x10);
      if (*_auStack_12 == (code)0x0) break;
      if ((*_auStack_12 == (code)0x2f) || (*_auStack_12 == (code)0x5c)) {
        _pcStack_8 = (code *)CONCAT22(uVar34,(code *)((int)_auStack_12 + 1));
      }
      else if (*_auStack_12 == (code)0x2e) {
        _auStack_12 = CONCAT26((int)_auStack_12,_auStack_12);
        _auStack_12 = CONCAT28(uVar34,_auStack_12);
      }
      _auStack_12 = CONCAT82(_puStack_10,(int)auStack_12 + 1);
    }
    uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
    pcStack_8 = (code *)pcVar82;
    if (uVar65 == 0 && pcStack_8 == (code *)0x0) {
      if (param_7 != 0 || param_6 != (undefined *)0x0) {
        *(undefined1 *)CONCAT22(param_7,param_6) = 0;
      }
    }
    else {
      if (param_7 != 0 || param_6 != (undefined *)0x0) {
        iVar41 = (int)pcStack_8 - (int)param_2;
        if (0xff < iVar41) {
          iVar41 = 0xff;
        }
        _pcStack_8 = pcVar82;
        FUN_1008_060e((char *)CONCAT22(param_7,param_6),
                      (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),param_2),iVar41);
        param_6[iVar41] = 0;
        pcVar82 = _pcStack_8;
      }
      _pcStack_8 = pcVar82;
      param_3._0_1_ = (undefined1)((ulong)_pcStack_8 >> 0x10);
      param_3._1_1_ = (undefined1)((ulong)_pcStack_8 >> 0x18);
      pcVar82 = _pcStack_8;
      param_2 = pcStack_8;
    }
    _pcStack_8 = pcVar82;
    Var21 = _auStack_12;
    pcVar86 = (code *)((unkuint10)_auStack_12 >> 0x40);
    uStack_c = SUB102(Var21,6);
    _auStack_12 = Var21;
    if ((pcVar86 == (code *)0x0 && uStack_c == (code *)0x0) || (uStack_c < param_2)) {
      if (param_9 != 0 || param_8 != (undefined *)0x0) {
        auStack_12 = SUB102(Var21,0);
        iVar41 = (int)auStack_12 - (int)param_2;
        if (0xff < iVar41) {
          iVar41 = 0xff;
        }
        FUN_1008_060e((char *)CONCAT22(param_9,param_8),
                      (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),param_2),iVar41);
        param_8[iVar41] = 0;
      }
      pcVar30 = (char *)(param_11 | (uint)param_10);
      if (pcVar30 != (char *)0x0) {
        *(char *)CONCAT22(param_11,param_10) = '\0';
      }
    }
    else {
      if (param_9 != 0 || param_8 != (undefined *)0x0) {
        iVar41 = (int)uStack_c - (int)param_2;
        if (0xff < iVar41) {
          iVar41 = 0xff;
        }
        FUN_1008_060e((char *)CONCAT22(param_9,param_8),
                      (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),param_2),iVar41);
        param_8[iVar41] = 0;
        Var21 = _auStack_12;
      }
      _auStack_12 = Var21;
      pcVar30 = (char *)0x0;
      if (param_11 != 0 || param_10 != (char *)0x0) {
        iVar41 = (int)auStack_12 - (int)uStack_c;
        if (0xff < iVar41) {
          iVar41 = 0xff;
        }
        pcVar30 = FUN_1008_060e((char *)CONCAT22(param_11,param_10),
                                (char *)((unkuint10)_auStack_12 >> 0x30),iVar41);
        param_10[iVar41] = '\0';
      }
    }
    return pcVar30;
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
      if (bVar76 != bVar75) {
LAB_1008_6176:
        if (bVar76 == bVar75) {
          pcVar82 = (code *)((int)&param_2 + (int)pcVar69);
          iVar41 = ((uint)pcVar69 & 3) - (*(uint *)pcVar82 & 3);
          *(uint *)pcVar82 = *(uint *)pcVar82 + (uint)(0 < iVar41) * iVar41;
          pcVar82 = (code *)swi(3);
          puVar28 = (undefined *)(*pcVar82)();
          return puVar28;
        }
        cVar22 = pcVar54[-0x26];
        pcVar54[-0x26] =
             (code)((char)cVar22 << 5 |
                   (byte)(CONCAT11(in_stack_0000be85 < &stack0xffba,cVar22) >> 4));
        if (CONCAT11((byte)((uint)pcVar25 >> 8) ^ (byte)((uint)pcVar64 >> 8),(char)pcVar25) != 2) {
          if ((in_stack_0000b5a0 & 0x32) == 0) {
            _pcStack_8 = (code *)CONCAT22(uVar65,0x62b0);
            pcVar82 = (code *)swi(0x3d);
            (*pcVar82)();
            puVar28 = (undefined *)(in_FPUControlWord | 0x38);
            _pcStack_8 = (code *)(CONCAT22(in_FPUControlWord,pcStack_8) | 0x380000);
            lVar79 = *(longdouble *)(CONCAT11(param_3._1_1_,(undefined1)param_3) + 2);
            pcVar82 = _pcStack_8;
          }
          do {
            _pcStack_8 = pcVar82;
            if (pcVar69 == (code *)0x0) {
              if (param_1 == (undefined *)0x0) {
                *(longdouble *)((undefined2 *)CONCAT11(param_3._1_1_,(undefined1)param_3) + 1) =
                     lVar79;
                *(undefined2 *)
                 CONCAT22(param_4,(undefined2 *)CONCAT11(param_3._1_1_,(undefined1)param_3)) = 0;
                pcVar82 = (code *)swi(0x3d);
                puVar28 = (undefined *)(*pcVar82)();
              }
              return puVar28;
            }
            uVar53 = (uint)pcVar69 & 7;
            puVar28 = (undefined *)0x0;
            pcVar69 = (code *)((uint)pcVar69 >> 3);
            pcVar82 = _pcStack_8;
          } while (uVar53 == 0);
          puVar28 = (undefined *)(*pcStack_8)();
          return puVar28;
        }
        bVar23 = in(0x2d);
        bVar23 = bVar23 ^ 0x4f;
        pcVar82 = (code *)swi(4);
        if (SBORROW1(bVar23,(char)pcVar69[2])) {
          bVar23 = (*pcVar82)();
        }
        puVar59 = (undefined2 *)(*(int *)(pcVar69 + 3) * -0x71);
        uVar34 = *puVar59;
        do {
        } while ('[' < (char)bVar23);
        *puVar59 = 0x61f8;
        uVar32 = func_0x100880be();
        out(0x88,uVar32);
        *puVar59 = pcVar69 + 3;
        puVar59[-1] = uVar34;
        *(uint *)(pcVar29 + (int)&stack0x0000) = *(uint *)(pcVar29 + (int)&stack0x0000) & 0x18;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pcVar25 = pcVar25 + -1;
      if (pcVar25 == (code *)0x0 || !bVar74) {
        out(0xc9,bVar40);
        in_AF = 9 < (bVar40 & 0xf) | in_AF;
        unaff_ES = (code *)((ulong)*(code **)(&stack0x0039 + (int)in_stack_00009592) >> 0x10);
        pcVar64 = (code *)*(code **)(&stack0x0039 + (int)in_stack_00009592);
        pcVar54 = unaff_DI;
        pcVar69 = in_stack_00009592;
        if (bVar74) {
          pcVar82 = (code *)swi(0x14);
          uVar34 = (*pcVar82)();
          in_AF = 9 < ((byte)uVar34 & 0xf) | in_AF;
          *(undefined2 *)
           ((CONCAT11((char)((uint)uVar34 >> 8) - in_AF,(byte)uVar34 + in_AF * -6) & 0xff0f) - 2) =
               (uint *)&UINT_1628_1628;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto LAB_1008_6176;
      }
      cVar58 = (char)((uint)unaff_DI >> 8);
      bVar76 = SBORROW1(cVar58,(char)*unaff_DI);
      cVar58 = cVar58 - (char)*unaff_DI;
      pcVar54 = (code *)CONCAT11(cVar58,(char)unaff_DI);
      bVar75 = cVar58 < '\0';
      bVar74 = cVar58 == '\0';
    } while( true );
  case (code)0xaa:
  case (code)0xc4:
    return (undefined *)((uint)unaff_SI | 0x19);
  case (code)0xb0:
  case (code)0xc8:
    uVar65 = (uint)(ZEXT24(param_4) * ZEXT24(unaff_SI) >> 0x10);
    uVar53 = uVar65 + (int)unaff_SI * (int)param_5;
    if (((CARRY2(uVar65,(int)unaff_SI * (int)param_5)) ||
        (CONCAT11(param_3._1_1_,(undefined1)param_3) < uVar53)) ||
       ((CONCAT11(param_3._1_1_,(undefined1)param_3) <= uVar53 &&
        (pcVar46 < (code *)(code *)(ZEXT24(param_4) * ZEXT24(unaff_SI)))))) {
      unaff_SI = unaff_SI + -1;
    }
    if (pcVar69 == (code *)0x1) {
      unaff_SI = (code *)-(int)unaff_SI;
    }
    return unaff_SI;
  case (code)0xb1:
  case (code)0xc9:
    goto switchD_1008_3878_caseD_b1;
  case (code)0xb5:
    bVar74 = CARRY2((uint)pcVar69,(uint)pcVar25);
    pcVar69 = pcVar69 + (int)pcVar25;
    if (bVar74) {
      unaff_ES = unaff_ES + 0xd4;
    }
    pcVar25 = pcVar25 + 1;
    while( true ) {
      pcVar64 = pcVar29 + ((int)(pcVar69 +
                                ((int)(pcVar25 + -1) - (int)pcVar69 &
                                -(uint)(pcVar25 + -1 < pcVar69))) - (int)pcVar29 &
                          -(uint)(pcVar69 + ((int)(pcVar25 + -1) - (int)pcVar69 &
                                            -(uint)(pcVar25 + -1 < pcVar69)) < pcVar29)) + 1;
      pcVar25 = pcVar25 + -(int)pcVar64;
      for (; pcVar64 != (code *)0x0; pcVar64 = pcVar64 + -1) {
        pcVar3 = pcVar69;
        pcVar69 = pcVar69 + -1;
        pcVar82 = pcVar29;
        pcVar29 = pcVar29 + -1;
        *pcVar3 = *pcVar82;
      }
      if (pcVar25 == (code *)0x0) break;
      if (pcVar29 == (code *)0xffff) {
        pcVar27 = pcVar27 + -0xd4;
      }
      if (pcVar69 == (code *)0xffff) {
switchD_1008_3878_caseD_d1:
        unaff_ES = unaff_ES + -0xd4;
      }
    }
    return pcVar46;
  case (code)0xb6:
    goto switchD_1008_3878_caseD_b6;
  case (code)0xb7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb8:
    if (DAT_1628_17b6 < 3) {
      puVar31 = FUN_1008_55c5();
      return (undefined *)puVar31;
    }
    FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
    puVar28 = (undefined *)FUN_1008_3d18(unaff_DI,unaff_SI);
    return puVar28;
  case (code)0xbf:
    uVar65 = 0;
    if ((byte)pcVar29[-1] <= (byte)pcVar25[0x1547]) {
      if (pcVar29[-1] == pcVar25[0x1547]) {
        return (undefined *)0x0;
      }
      uVar65 = 0xfffe;
    }
    return (undefined *)~uVar65;
  case (code)0xc2:
    uVar65 = in(pcVar64);
    *(uint *)pcVar69 = uVar65;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    DAT_1628_190e = 0x1008;
    DAT_1628_1910 = 0;
    return (undefined *)0x1;
  case (code)0xcd:
    if (pcVar54 < (code *)&DAT_1628_0003) {
      pcVar54 = DAT_1628_122c;
      param_2 = DAT_1628_122c;
    }
    if (DAT_1628_1230 <= pcVar54) {
LAB_1008_1818:
      puVar28 = (undefined *)FUN_1008_35ab();
      return puVar28;
    }
    if (((byte)pcVar54[0x1232] & 0x20) != 0) {
      bVar74 = false;
      pcVar82 = (code *)swi(0x21);
      (*pcVar82)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
      if (bVar74) goto LAB_1008_1818;
    }
    if (((byte)pcVar54[0x1232] & 0x80) == 0) {
LAB_1008_18c1:
      puVar28 = (undefined *)FUN_1008_194b();
      return puVar28;
    }
    pcVar30 = (char *)CONCAT11(param_3._1_1_,(undefined1)param_3);
    bVar74 = true;
    _pcStack_8 = (code *)0x0;
    _auStack_12 = CONCAT26(&stack0xffb4,_auStack_12);
    _auStack_12 = CONCAT28((uint *)&UINT_1628_1628,_auStack_12);
    puVar28 = param_5;
    pcVar68 = pcVar30;
    if (param_5 != (undefined *)0x0) {
      do {
        if (puVar28 == (undefined *)0x0) break;
        pcVar5 = pcVar68;
        pcVar68 = pcVar68 + 1;
        bVar74 = *pcVar5 == '\n';
        puVar28 = puVar28 + -1;
      } while (!bVar74);
      if (!bVar74) goto LAB_1008_18c1;
      pcVar48 = pcVar30;
      puVar28 = param_4;
      uVar53 = FUN_1008_3644();
      if (uVar53 < 0xa9) {
        FUN_1008_360a(puVar28,pcVar29,pcVar69);
        if ((int)pcVar68 - (int)pcVar48 == 0) {
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          return pcVar54;
        }
        uVar73 = param_2 < pcStack_e;
        if ((bool)uVar73) {
          uVar73 = 0;
          pcVar82 = (code *)swi(0x21);
          uVar53 = (*pcVar82)();
        }
        else {
          uStack_5a = 0x18e3;
          uVar53 = FUN_1008_0fc9((int)pcVar68 - (int)pcVar48,(uint *)&UINT_1628_1628);
        }
        pcVar82 = _pcStack_8;
        if (!(bool)uVar73) {
          uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
          pcStack_8 = (code *)pcVar82;
          _pcStack_8 = (code *)CONCAT22(uVar65 + uVar53,pcStack_8);
          if (uStack_5a <= uVar53) {
            return pcVar54;
          }
        }
        puVar28 = (undefined *)FUN_1008_35ab();
        return puVar28;
      }
      pcVar48 = &stack0xffb2;
      pcVar68 = &stack0xffb4;
      puVar42 = param_5;
      do {
        pcVar5 = pcVar30;
        pcVar30 = pcVar30 + 1;
        cVar58 = *pcVar5;
        if (cVar58 == '\n') {
          cVar58 = '\r';
          if (pcVar68 == pcVar48) {
            uVar34 = FUN_1008_18cb();
            cVar58 = (char)uVar34;
          }
          pcVar5 = pcVar68;
          pcVar68 = pcVar68 + 1;
          *pcVar5 = cVar58;
          cVar58 = '\n';
          uVar65 = (uint)((ulong)_pcStack_8 >> 0x10);
          _pcStack_8 = (code *)CONCAT22(uVar65,pcStack_8 + 1);
        }
        if (pcVar68 == pcVar48) {
          uVar34 = FUN_1008_18cb();
          cVar58 = (char)uVar34;
        }
        pcVar5 = pcVar68;
        pcVar68 = pcVar68 + 1;
        *pcVar5 = cVar58;
        puVar42 = puVar42 + -1;
      } while (puVar42 != (undefined *)0x0);
      FUN_1008_18cb();
    }
    puVar28 = (undefined *)FUN_1008_193a();
    return puVar28;
  case (code)0xce:
    goto switchD_1008_3878_caseD_ce;
  case (code)0xcf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd0:
    FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
    puVar28 = (undefined *)FUN_1008_3d18(unaff_DI,unaff_SI);
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return puVar28;
  case (code)0xd1:
    goto switchD_1008_3878_caseD_d1;
  case (code)0xd2:
    return unaff_SI;
  case (code)0xd3:
    FUN_1008_4bf2();
    FUN_1008_4bf2();
    Var21 = _auStack_12;
    pcVar46 = (code *)param_2;
switchD_1008_34ff_caseD_e3:
    _auStack_12 = Var21;
    Var15 = (unkuint10)Stack_36 >> 0x10;
    param_2 = pcVar46;
    puVar28 = FUN_1008_4ac8(unaff_SI,pcVar85,unaff_SS,(undefined *)in_stack_0000ffc0,
                            (uint *)((unkuint10)in_stack_0000ffc0 >> 0x10),
                            (undefined *)((unkuint10)in_stack_0000ffc0 >> 0x20),
                            (int)((unkuint10)in_stack_0000ffc0 >> 0x30),
                            (undefined *)((unkuint10)in_stack_0000ffc0 >> 0x40),iVar41,(char *)Var15
                           );
    return puVar28;
  case (code)0xd7:
    *(int *)((int)auVar16 + -0x74) =
         (int)(unaff_SI + (uint)(byte)uVar73 + *(int *)((int)auVar16 + -0x74));
    pcVar46 = (code *)-(int)pcVar64;
    uVar53 = -(uint)(pcVar64 != (code *)0x0) - (int)unaff_SI;
    if (-1 < (int)param_5) goto LAB_1008_0466;
    pcVar64 = (code *)-(int)param_4;
    unaff_SI = (code *)(-(uint)(param_4 != (undefined *)0x0) - (int)param_5);
  case (code)0xef:
    param_5 = (undefined *)((uint)unaff_SI | 0xb);
    pcVar25[0x1558] = (code)((char)pcVar25[0x1558] >> 0xb);
    param_4 = (undefined *)CONCAT11((byte)((uint)pcVar64 >> 8) | bVar57,(char)pcVar64);
LAB_1008_0466:
    pcVar64 = pcVar46;
    puVar28 = param_4;
    uVar65 = uVar53;
    puVar42 = param_5;
    if (param_5 == (undefined *)0x0) {
      pcVar64 = (code *)(code *)(((ulong)uVar53 % ZEXT24(param_4) << 0x10 | ZEXT24(pcVar46)) %
                                ZEXT24(param_4));
    }
    else {
      do {
        puVar52 = (undefined *)((uint)puVar42 >> 1);
        puVar28 = (undefined *)(CONCAT12(((uint)puVar42 & 1) != 0,puVar28) >> 1);
        uVar56 = uVar65 >> 1;
        pcVar64 = (code *)(CONCAT12((uVar65 & 1) != 0,pcVar64) >> 1);
        uVar65 = uVar56;
        puVar42 = puVar52;
      } while (puVar52 != (undefined *)0x0);
      uVar11 = (ulong)CONCAT22(uVar56,pcVar64) / ZEXT24(puVar28);
      uVar65 = (int)uVar11 * (int)param_5;
      pcVar82 = (code *)((uVar11 & 0xffff) * ZEXT24(param_4));
      uVar56 = (uint)((ulong)pcVar82 >> 0x10);
      pcVar64 = (code *)pcVar82;
      uVar50 = uVar56 + uVar65;
      if (((CARRY2(uVar56,uVar65)) || (uVar53 < uVar50)) ||
         ((uVar53 <= uVar50 && (pcVar46 < pcVar64)))) {
        pcVar64 = pcVar64 + -(int)param_4;
      }
      pcVar64 = pcVar64 + -(int)pcVar46;
      if (-1 < (int)(pcVar25 + 0x1547)) {
        return pcVar64;
      }
    }
    return (undefined *)-(int)pcVar64;
  case (code)0xd8:
  case (code)0xf0:
    in_AF = 9 < (bVar40 & 0xf) | in_AF;
    in_AF = 9 < (bVar40 + in_AF * '\x06' & 0xf) | in_AF;
    in(0xd5);
    return (undefined *)(CONCAT11('z' - in_AF,in_AF * -6 + 'B') & 0xff0f);
  case (code)0xd9:
    return (undefined *)CONCAT11(bVar38,bVar40 + 0x19 + uVar73);
  case (code)0xe5:
    if ((char)pcVar64 < *(char *)((int)auVar16 + -0x3b)) {
      pcVar64 = (code *)-(int)pcVar69;
      uVar65 = 0;
      pcVar72 = pcVar25;
      if (pcVar64 == (code *)0x0) goto LAB_1008_091a;
    }
    pcVar72 = pcVar25 + ((int)pcVar64 - (int)pcVar25 & -(uint)(pcVar64 < pcVar25));
    uVar65 = (int)pcVar25 - (int)pcVar72;
LAB_1008_091a:
    cVar22 = SUB21(param_4,0);
    for (uVar53 = (uint)pcVar72 >> 1; uVar53 != 0; uVar53 = uVar53 - 1) {
      pcVar82 = pcVar69;
      pcVar69 = pcVar69 + 2;
      *(uint *)pcVar82 = CONCAT11(cVar22,cVar22);
    }
    for (uVar53 = (uint)(((uint)pcVar72 & 1) != 0); uVar53 != 0; uVar53 = uVar53 - 1) {
      pcVar82 = pcVar69;
      pcVar69 = pcVar69 + 1;
      *pcVar82 = cVar22;
    }
    if (uVar65 != 0) {
      for (uVar53 = uVar65 >> 1; uVar53 != 0; uVar53 = uVar53 - 1) {
        pcVar82 = pcVar69;
        pcVar69 = pcVar69 + 2;
        *(uint *)pcVar82 = CONCAT11(cVar22,cVar22);
      }
      for (uVar65 = (uint)((uVar65 & 1) != 0); uVar65 != 0; uVar65 = uVar65 - 1) {
        pcVar82 = pcVar69;
        pcVar69 = pcVar69 + 1;
        *pcVar82 = cVar22;
      }
    }
    return pcVar46;
  case (code)0xe6:
    goto switchD_1008_3878_caseD_e6;
  case (code)0xe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe8:
    FUN_1008_3e0e();
    Var21 = _auStack_12;
    pcVar86 = (code *)((unkuint10)_auStack_12 >> 0x40);
    _auStack_12 = (int6)Var21;
    _auStack_12 = CONCAT26((uint)(lVar79 < lVar80) << 8 | (uint)(NAN(lVar79) || NAN(lVar80)) << 10 |
                           (uint)(lVar79 == lVar80) << 0xe,_auStack_12);
    pcVar82 = (code *)swi(0x3d);
    puVar28 = (undefined *)(*pcVar82)();
    lVar78 = lVar79;
    if ((uStack_c._1_1_ & 1) != 0) {
      lVar78 = lVar80;
      lVar80 = lVar79;
    }
    fpatan(lVar80,lVar78);
    return puVar28;
  case (code)0xe9:
    goto switchD_1008_3878_caseD_e9;
  case (code)0xed:
    goto code_r0x10083b54;
  case (code)0xf1:
    puVar62 = (undefined2 *)((int)&uStack_2 + 1);
    uVar65 = CONCAT11(bVar38,bVar40 + 0x26) | *(uint *)(pcVar25 + 0x154e);
    param_1 = pcVar69;
    goto code_r0x10086367;
  case (code)0xfd:
    puVar37 = &uStack_2;
code_r0x10080a03:
    pcVar47 = pcVar64 + *(uint *)(pcVar69 + 0x14);
    pcVar72 = pcVar25 + (-(uint)CARRY2((uint)pcVar64,*(uint *)(pcVar69 + 0x14)) & 0xd4);
    pcVar46 = pcVar29;
    puVar37[-3] = (uint)pcVar54;
    puVar37[-4] = (uint)pcVar29;
    pcVar25 = pcVar85;
    pcVar64 = unaff_SI;
    do {
      while( true ) {
        bVar74 = CARRY2((uint)pcVar29,*(uint *)(pcVar69 + 0x14));
        pcVar29 = pcVar29 + *(uint *)(pcVar69 + 0x14);
        pcVar54 = pcVar54 + (-(uint)bVar74 & 0xd4);
        if ((pcVar29 == (code *)puVar37[2]) && (pcVar54 == (code *)puVar37[3])) break;
        uStack_5a = 0x1008;
        uStack_5c = 0xa38;
        iVar41 = (**(code **)(pcVar69 + 0x16))();
        if (0 < iVar41) break;
        if (iVar41 != 0) {
          puVar37[-3] = (uint)pcVar54;
          puVar37[-4] = (uint)pcVar29;
        }
      }
      do {
        while( true ) {
          bVar74 = pcVar47 < *(code **)(pcVar69 + 0x14);
          pcVar47 = pcVar47 + -*(uint *)(pcVar69 + 0x14);
          pcVar72 = pcVar72 + -(-(uint)bVar74 & 0xd4);
          uStack_5a = 0x1008;
          uStack_5c = 0xa68;
          iVar41 = (**(code **)(pcVar69 + 0x16))();
          if (0 < iVar41) goto LAB_1008_0a84;
          if (iVar41 == 0) break;
          puVar37[-1] = (uint)pcVar72;
          puVar37[-2] = (uint)pcVar47;
        }
      } while ((pcVar47 != (code *)*puVar37) || (pcVar72 != (code *)puVar37[1]));
LAB_1008_0a84:
      if ((pcVar72 < pcVar54) || ((pcVar72 == pcVar54 && (pcVar47 <= pcVar29)))) goto LAB_1008_0ab2;
      FUN_1008_0b45();
      puVar37[-1] = (uint)pcVar72;
      puVar37[-2] = (uint)pcVar47;
      puVar37[-3] = (uint)pcVar54;
      puVar37[-4] = (uint)pcVar29;
      pcVar69 = extraout_DX;
    } while( true );
  case (code)0xfe:
    goto switchD_1008_3878_caseD_fe;
  case (code)0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  _auStack_12 = Var21;
  param_2 = pcVar46;
  iVar41 = FUN_1008_535c();
  if (iVar41 == 0) {
    cVar58 = '!';
    if (((byte)uStack_18 != '\0') || ((code *)0x2 < unaff_SI)) {
      cVar58 = '\"';
    }
    DAT_1628_121a = (int)cVar58;
    uVar65 = ((uint *)&UINT_1628_154e)[(int)pcVar29];
    if (uVar65 != 0) {
      FUN_1008_517c();
      FUN_1008_517c();
      FUN_1008_3eaf(uVar65);
    }
  }
LAB_1008_37f6:
  pcVar82 = (code *)swi(0x3d);
  puVar28 = (undefined *)(*pcVar82)();
  return puVar28;
LAB_1008_0ab2:
  pcVar54 = unaff_DI;
  FUN_1008_0b45();
  uVar65 = puVar37[2] - puVar37[-2];
  uVar53 = ((puVar37[3] - (-(uint)(puVar37[2] < puVar37[-2]) & 0xd4)) - puVar37[-1]) +
           (-(uint)CARRY2(uVar65,*puVar37) & 0xd4) + puVar37[1];
  uVar65 = -(uint)(uVar65 + *puVar37 < puVar37[-4]) & 0xd4;
  if ((uVar53 < uVar65) || (uVar53 - uVar65 < puVar37[-3])) {
    uVar65 = puVar37[3];
    uVar53 = puVar37[2];
    puVar37[3] = puVar37[-3];
    puVar37[2] = puVar37[-4];
    puVar37[-3] = puVar37[-1];
    puVar28 = (undefined *)puVar37[-2];
    puVar37[-4] = (uint)puVar28;
    puVar37[-1] = uVar65;
    puVar37[-2] = uVar53;
  }
  else {
    uVar65 = puVar37[1];
    uVar53 = *puVar37;
    puVar37[1] = puVar37[-1];
    *puVar37 = puVar37[-2];
    puVar37[-1] = puVar37[-3];
    puVar28 = (undefined *)puVar37[-4];
    puVar37[-2] = (uint)puVar28;
    puVar37[-3] = uVar65;
    puVar37[-4] = uVar53;
  }
  while( true ) {
    puVar37 = (uint *)&stack0xffb6;
    pcVar69 = extraout_DX_00;
    pcVar29 = pcVar46;
    pcVar85 = pcVar25;
    unaff_DI = pcVar54;
    unaff_SI = pcVar64;
    if ((pcVar54 < pcVar25) ||
       ((pcVar54 == pcVar25 && (puVar37 = (uint *)&stack0xffb6, pcVar46 < pcVar64)))) break;
    if (extraout_DX_00 <= &stack0xffb6) {
      return puVar28;
    }
  }
  goto code_r0x10080a03;
switchD_1008_34ff_caseD_88:
  SETHANDLECOUNT();
  pcVar82 = (code *)swi(0x21);
  (*pcVar82)();
  pcVar72 = pcVar27;
  pcVar46 = (code *)param_2;
LAB_1008_0038:
  *(code **)(undefined4 *)&DAT_1628_120c = pcVar54;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_120c + 2) = unaff_ES;
  pcVar82 = (code *)swi(0x21);
  param_2 = pcVar46;
  (*pcVar82)();
  Var21 = _auStack_12;
  pcVar46 = (code *)param_2;
switchD_1008_34ff_caseD_8c:
  param_2 = pcVar46;
  _auStack_12 = Var21;
  pcVar27 = unaff_SS;
  Var21 = _auStack_12;
  pcVar46 = (code *)param_2;
  if (*(int *)&DAT_1628_19cc != 0) {
switchD_1008_34ff_caseD_d3:
    _auStack_12 = Var21;
code_r0x10080072:
    uVar73 = 0;
    param_2 = pcVar46;
    (*(code *)*(undefined2 *)&DAT_1628_19ca)();
    Var21 = _auStack_12;
    pcVar46 = (code *)param_2;
switchD_1008_34ff_caseD_8:
    _auStack_12 = Var21;
    unaff_SS = pcVar27;
    Var21 = _auStack_12;
    if ((bool)uVar73) {
switchD_1008_34ff_caseD_10:
      _auStack_12 = Var21;
      param_2 = pcVar46;
      puVar28 = (undefined *)FUN_1008_0fd0(unaff_SI,pcVar85);
      return puVar28;
    }
LAB_1008_007d:
    param_2 = pcVar46;
    (*(code *)*(undefined2 *)&DAT_1628_19ca)();
  }
  pcVar25 = (code *)*(undefined2 *)&DAT_1628_002c;
  pcVar27 = unaff_SS;
  Var21 = _auStack_12;
  pcVar46 = (code *)param_2;
  if (pcVar25 != (code *)0x0) {
switchD_1008_34ff_caseD_aa:
    _auStack_12 = Var21;
    pcVar69 = (code *)0x0;
    unaff_ES = pcVar25;
LAB_1008_009a:
    do {
      Var21 = _auStack_12;
      if (*pcVar69 == (code)0x0) break;
      iVar41 = 0xd;
      pcVar64 = (code *)s__C_FILE_INFO__1628_11fe;
      bVar74 = false;
      do {
        if (iVar41 == 0) break;
        iVar41 = iVar41 + -1;
        pcVar3 = pcVar69;
        pcVar69 = pcVar69 + 1;
        pcVar82 = pcVar64;
        pcVar64 = pcVar64 + 1;
        bVar74 = *pcVar82 == *pcVar3;
      } while (bVar74);
      if (bVar74) goto switchD_1008_34ff_caseD_92;
      iVar41 = 0x7fff;
      bVar74 = true;
      do {
        if (iVar41 == 0) break;
        iVar41 = iVar41 + -1;
        pcVar82 = pcVar69;
        pcVar69 = pcVar69 + 1;
        bVar74 = *pcVar82 == (code)0x0;
      } while (!bVar74);
    } while (bVar74);
  }
switchD_1008_34ff_caseD_94:
  _auStack_12 = Var21;
  param_2 = pcVar46;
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


