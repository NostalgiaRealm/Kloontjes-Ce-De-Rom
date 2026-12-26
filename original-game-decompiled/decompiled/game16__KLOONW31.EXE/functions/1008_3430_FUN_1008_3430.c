
/* ==== FUN_1008_3430 @ 1008:3430 ==== 
 * signature: undefined * __stdcall16near FUN_1008_3430(undefined * param_1, undefined * param_2, undefined2 param_3, undefined * param_4, undefined * param_5, undefined * param_6, undefined2 param_7, undefined * param_8, int param_9, char * param_10)
 * body: 1008:3430-1008:3449
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10080008) overlaps instruction at (ram,0x10080007)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10080182) */
/* WARNING: Removing unreachable block (ram,0x1008122f) */
/* WARNING: Removing unreachable block (ram,0x10081243) */
/* WARNING: Removing unreachable block (ram,0x1008006d) */
/* WARNING: Removing unreachable block (ram,0x10081832) */
/* WARNING: Removing unreachable block (ram,0x1008163c) */
/* WARNING: Removing unreachable block (ram,0x10081623) */
/* WARNING: Removing unreachable block (ram,0x10080051) */
/* WARNING: Removing unreachable block (ram,0x1008002f) */
/* WARNING: Removing unreachable block (ram,0x1008400d) */
/* WARNING: Removing unreachable block (ram,0x10081261) */
/* WARNING: Removing unreachable block (ram,0x100818f0) */
/* WARNING: Removing unreachable block (ram,0x1008127e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined *
FUN_1008_3430(undefined *param_1,undefined *param_2,undefined2 param_3,undefined *param_4,
             undefined *param_5,undefined *param_6,uint *param_7,undefined *param_8,int param_9,
             char *param_10)

{
  uint *puVar1;
  code *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  code cVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  bool bVar12;
  bool bVar13;
  unkbyte10 Var14;
  unkbyte10 Var15;
  undefined8 uVar16;
  byte bVar17;
  char cVar18;
  code cVar19;
  byte bVar20;
  code *pcVar21;
  int iVar22;
  undefined1 extraout_AH;
  char *pcVar23;
  code *pcVar24;
  undefined *puVar25;
  code *pcVar26;
  undefined8 *puVar27;
  code cVar33;
  byte *pbVar28;
  uint uVar29;
  uint uVar30;
  undefined2 *puVar31;
  undefined4 *puVar32;
  char cVar34;
  uint *puVar35;
  uint uVar37;
  uint *puVar38;
  uint *puVar39;
  int iVar40;
  uint uVar41;
  char *pcVar42;
  uint extraout_DX;
  uint extraout_DX_00;
  byte bVar46;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  undefined2 extraout_DX_01;
  code *pcVar47;
  uint uVar48;
  uint uVar49;
  undefined2 *puVar50;
  undefined1 *puVar51;
  int unaff_BP;
  undefined1 *puVar52;
  undefined1 *puVar53;
  code *unaff_SI;
  uint uVar54;
  code *pcVar55;
  byte *pbVar56;
  char *pcVar57;
  uint *unaff_DI;
  byte *pbVar58;
  uint *puVar59;
  uint uVar60;
  undefined2 uVar61;
  uint *unaff_ES;
  code *unaff_SS;
  code *pcVar62;
  undefined1 uVar63;
  bool bVar64;
  byte in_AF;
  bool bVar65;
  undefined2 in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined4 in_FPUDataPointer;
  longdouble lVar66;
  longdouble lVar67;
  long lVar68;
  undefined4 uVar69;
  code *pcVar70;
  undefined4 uVar71;
  uint *puVar72;
  uint *in_stack_000025ab;
  int in_stack_000025ad;
  undefined4 in_stack_000025af;
  code *pcStack_132;
  uint *puStack_130;
  undefined *puStack_12e;
  char acStack_108 [135];
  code *pcStack_81;
  uint uStack_46;
  undefined1 *puStack_40;
  undefined2 uStack_38;
  undefined2 uStack_36;
  int iStack_2e;
  undefined4 uStack_2c;
  undefined6 uVar73;
  undefined *puVar74;
  uint in_stack_0000ffe6;
  code *pcVar75;
  uint in_stack_0000ffec;
  char *pcVar76;
  qword qVar77;
  unkbyte10 Var78;
  unkint10 Var79;
  unkint10 Var80;
  unkbyte10 in_stack_0000ffee;
  uint6 uVar81;
  char *pcVar82;
  undefined1 *puVar83;
  byte *in_stack_0000fff8;
  undefined *puVar84;
  uint *puVar36;
  
  bVar20 = (byte)((uint)in_FPUStatusWord >> 8);
  pcVar24 = (code *)&UINT_1628_1628;
  puVar31 = (undefined2 *)&stack0xfffe;
  puVar53 = &stack0xfffe;
  puVar52 = &stack0xfffe;
  puVar72 = (uint *)CONCAT22(unaff_BP + 1,(uint *)&UINT_1628_1628);
  pcVar62 = (code *)&UINT_1628_1628;
  lVar66 = (longdouble)
           (double)CONCAT26(param_5,CONCAT24(param_4,CONCAT13(param_3._1_1_,
                                                              CONCAT12((undefined1)param_3,param_2))
                                            ));
  lVar67 = (longdouble)
           (double)CONCAT26(param_9,CONCAT24(param_8,(undefined *)CONCAT22(param_7,param_6)));
  FUN_1008_50a4();
                    /* WARNING (jumptable): Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
  UINT_1628_1508._0_1_ = 0;
  bVar17 = (byte)(in_stack_0000ffec >> 8);
  if (((char)bVar17 < '\x01') || (uVar30 = extraout_DX, bVar17 == 6)) {
    DAT_1628_1210 = (double)lVar67;
    in_stack_0000ffee =
         CONCAT28((int)((unkuint10)in_stack_0000ffee >> 0x40),
                  CONCAT26((bVar20 & 0x7f) << 8,(int6)in_stack_0000ffee));
    pcVar70 = (code *)swi(0x3d);
    bVar17 = (*pcVar70)();
    uVar30 = extraout_DX_00;
    if (((uint)((unkuint10)in_stack_0000ffee >> 0x30) & 8) == 0) {
      if (bVar17 != 6) goto LAB_1008_3483;
    }
    else {
      bVar17 = 3;
    }
  }
  Var78 = _uStack_2c;
  qVar77 = (qword)in_stack_0000ffee;
  uVar16 = _uStack_2c;
  pcVar26 = (code *)(int)(char)bVar17;
  DAT_1628_14d2 = pcVar26;
  pcVar75 = (code *)in_stack_0000ffee;
  pcVar47 = pcVar75 + 1;
  DAT_1628_14d4 = pcVar47;
  DAT_1628_14d6 = (uint *)&UINT_1628_1628;
                    /* WARNING (jumptable): Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281507) is written */
  UINT_1628_1506._1_1_ = 0;
  if (((*(int *)pcVar47 == 0x6f6c) && (pcVar75[3] == (code)0x67)) && (bVar17 == 2)) {
                    /* WARNING (jumptable): Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281507) is written */
    UINT_1628_1506._1_1_ = 1;
  }
  DAT_1628_14d8 =
       CONCAT26(param_5,CONCAT24(param_4,CONCAT13(param_3._1_1_,
                                                  CONCAT12((undefined1)param_3,param_2))));
  if (pcVar75[0xd] != (code)0x1) {
    DAT_1628_14e0 = CONCAT26(param_9,CONCAT24(param_8,(undefined *)CONCAT22(param_7,param_6)));
  }
  cVar19 = (pcVar47 + (int)pcVar26)[5];
  puVar39 = (uint *)(uint)(byte)cVar19;
  uVar63 = (uint *)0xeb0f < puVar39;
  pcVar55 = (code *)(puVar39 + 0xa78);
  bVar65 = pcVar55 == (code *)0x0;
  puVar25 = (undefined *)0x1008;
  cVar33 = SUB21(unaff_SI,0);
  bVar20 = (byte)((uint)unaff_SI >> 8);
  bVar46 = (byte)(uVar30 >> 8);
  puVar38 = (uint *)((unkuint10)in_stack_0000ffee >> 0x10);
  puVar59 = (uint *)((unkuint10)in_stack_0000ffee >> 0x20);
  iVar22 = (int)((unkuint10)in_stack_0000ffee >> 0x40);
  pbVar56 = (byte *)in_stack_0000fff8;
  iVar40 = (int)((ulong)in_stack_0000fff8 >> 0x10);
  pcVar21 = unaff_SI;
  puVar51 = &stack0xfffe;
  _uStack_2c = uVar16;
  switch(cVar19) {
  case (code)0x0:
    break;
  case (code)0x1:
    goto code_r0x10080135;
  case (code)0x2:
  case (code)0xbd:
    lVar67 = lVar66;
    break;
  case (code)0x3:
    for (; puVar39 != (uint *)0x0; puVar39 = (uint *)((int)puVar39 + -1)) {
      pcVar70 = pcVar55;
      pcVar55 = pcVar55 + 2;
      *(code **)pcVar70 = unaff_SI;
    }
    for (uVar30 = (uint)(byte)uVar63; uVar30 != 0; uVar30 = uVar30 - 1) {
      pcVar70 = pcVar55;
      pcVar55 = pcVar55 + 1;
      *pcVar70 = cVar33;
    }
    return param_2;
  case (code)0x4:
    Var80 = (unkuint10)CONCAT21(iVar22,lVar67 < (longdouble)0) << 0x38;
    pcVar70 = (code *)swi(0x3d);
    (*pcVar70)();
    if (((byte)((unkuint10)Var80 >> 0x38) & 1) != 0) goto code_r0x10083523;
    lVar67 = (longdouble)DAT_1628_1756;
    break;
  case (code)0x5:
    if ((s_button_1628_02cc._2_2_ & 1) == 0) {
      pcVar70 = (code *)swi(0x21);
      (*pcVar70)();
    }
    else {
      DOS3CALL();
    }
    puVar25 = (undefined *)FUN_1008_358c();
    return puVar25;
  case (code)0x6:
code_r0x10083523:
    lVar67 = -(longdouble)DAT_1628_1756;
    break;
  case (code)0x7:
    pcVar47 = pcStack_81;
  case (code)0x5f:
    *(int *)(&stack0x7476 + (int)pcVar26) = *(int *)(&stack0x7476 + (int)pcVar26) + 1;
    do {
      do {
        FUN_1008_78fe();
        uVar61 = extraout_DX_01;
        if (!(bool)uVar63) {
LAB_1008_7849:
          puVar39 = FUN_1008_7882();
          puVar72 = (uint *)CONCAT22(uVar61,puVar39);
LAB_1008_784c:
          *(undefined2 *)((int)(undefined4 *)&DAT_1628_19be + 2) = (int)((ulong)puVar72 >> 0x10);
          *(code **)(undefined4 *)&DAT_1628_19be = pcVar47;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          return (undefined *)(uint *)puVar72;
        }
        do {
          if (*(int *)&DAT_1628_19b8 == 0 && *(int *)&DAT_1628_19b6 == 0) {
            return (undefined *)0x0;
          }
          iVar22 = (*(code *)*(undefined2 *)&DAT_1628_19b6)();
          if (iVar22 == 0) {
            return (undefined *)0x0;
          }
        } while ((undefined *)0xffe6 < param_2);
        uVar63 = false;
      } while (*(int *)((int)(undefined4 *)&DAT_1628_19ba + 2) == 0);
      pcVar55 = (code *)0x7882;
      while( true ) {
        pcVar24 = (code *)*(undefined2 *)&DAT_1628_19c4;
        pcVar62 = (code *)((ulong)*(undefined4 *)&DAT_1628_19be >> 0x10);
        pcVar47 = (code *)(code *)*(undefined4 *)&DAT_1628_19be;
LAB_1008_7803:
        do {
          do {
            pcVar26 = (code *)0x7807;
            pcVar75 = pcVar24;
            puVar72 = (uint *)(*pcVar55)();
            pcVar24 = pcVar55;
            pcVar55 = pcVar26;
            uVar61 = (undefined2)((ulong)puVar72 >> 0x10);
            if (!(bool)uVar63) {
              if (pcVar55 == (code *)0x7882) goto LAB_1008_784c;
              goto LAB_1008_7849;
            }
            pcVar26 = pcVar47 + 0xe;
            pcVar47 = (code *)*(code **)pcVar26;
            uVar63 = pcVar62 < pcVar24;
            bVar65 = pcVar62 != pcVar24;
            pcVar62 = (code *)((ulong)*(code **)pcVar26 >> 0x10);
          } while (bVar65);
          pcVar24 = (code *)*(undefined2 *)((int)*(undefined4 *)&DAT_1628_19be + 0x14);
          pcVar62 = (code *)((ulong)*(undefined4 *)&DAT_1628_19ba >> 0x10);
          pcVar47 = (code *)(code *)*(undefined4 *)&DAT_1628_19ba;
          uVar63 = pcVar62 < pcVar75;
        } while (pcVar62 != pcVar75);
        uVar63 = pcVar55 < (code *)0x5b80;
        if (pcVar55 == (code *)0x5b80) break;
        pcVar55 = (code *)0x5b80;
      }
    } while( true );
  case (code)0x8:
  case (code)0x60:
  case (code)0x8e:
    goto switchD_1008_34ff_caseD_8;
  case (code)0x9:
  case (code)0x61:
    uVar44 = uVar30 + 0x1019 & 0xf000;
    uVar49 = (uint)(uVar44 == 0);
    uVar61 = 0x10c;
    uVar30 = 0;
    _uStack_2c = CONCAT26(0x1008,_uStack_2c);
    _uStack_2c = (longdouble)CONCAT28(uVar44,_uStack_2c);
    uVar69 = (undefined4)((unkuint10)_uStack_2c >> 0x30);
    uStack_2c = (undefined4)Var78;
    _uStack_2c = CONCAT24(0x7931,uStack_2c);
    uVar44 = GLOBALALLOC();
    if (uVar44 == 0) {
      puVar25 = (undefined *)0x0;
    }
    else {
      uVar45 = uVar44;
      if ((uVar30 & 1) != 0) {
        _uStack_2c = CONCAT26(0x7943,_uStack_2c);
        _uStack_2c = (longdouble)CONCAT28(0x1778,_uStack_2c);
        uVar49 = uVar44;
        uVar71 = GLOBALLOCK();
        uVar44 = (uint)((ulong)uVar71 >> 0x10);
        if (((int)uVar71 != 0) || (uVar44 == 0)) goto LAB_1008_7975;
      }
      uVar71 = uStack_2c;
      _uStack_2c = (longdouble)CONCAT28(uVar44,0x1778000000000000);
      uVar69 = (undefined4)((unkuint10)_uStack_2c >> 0x30);
      _uStack_2c = CONCAT24(0x7955,uVar71);
      lVar68 = GLOBALSIZE();
      if (lVar68 == 0) {
LAB_1008_7975:
        puVar25 = (undefined *)FUN_1008_0fe0(uVar45,uVar61);
        return puVar25;
      }
      *(uint *)((int)(undefined2 *)&DAT_1628_0005 + 1) = uVar49;
      *(uint *)0x2 = puVar39[0xa7e];
      FUN_1008_7980();
      puVar25 = (undefined *)FUN_1008_79b4();
    }
    return puVar25;
  case (code)0xa:
  case (code)0x62:
    bVar17 = ((byte)cVar19 & 0x1f) % 9;
    cVar19 = pcVar47[(int)pcVar55];
    pcVar47[(int)pcVar55] =
         (code)((byte)(CONCAT11(CARRY2((uint)&stack0xfffe,(uint)puVar39),cVar19) >> bVar17) |
               (char)cVar19 << 9 - bVar17);
    unaff_SS = pcVar24;
    goto LAB_1008_007d;
  default:
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
  case (code)0xdb:
  case (code)0xf3:
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
switchD_1008_34ff_caseD_de:
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
    pcVar21 = pcVar24;
  case (code)0xf6:
switchD_1008_34ff_caseD_f6:
    cVar34 = (char)pcVar21;
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + cVar34);
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + cVar34);
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + cVar34);
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + cVar34);
    pcVar26[-0x6f28] = (code)((char)pcVar26[-0x6f28] + (char)cVar19);
    pcVar47 = (code *)0x40;
    pcVar24 = pcVar21;
switchD_1008_34ff_caseD_88:
    SETHANDLECOUNT();
    pcVar70 = (code *)swi(0x21);
    (*pcVar70)();
    pcVar62 = pcVar24;
LAB_1008_0038:
    *(code **)(undefined4 *)&DAT_1628_120c = pcVar47;
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_120c + 2) = unaff_ES;
    pcVar70 = (code *)swi(0x21);
    (*pcVar70)();
switchD_1008_34ff_caseD_8c:
    pcVar24 = unaff_SS;
    if (*(int *)&DAT_1628_19cc != 0) {
switchD_1008_34ff_caseD_d3:
code_r0x10080072:
      uVar63 = 0;
      (*(code *)*(undefined2 *)&DAT_1628_19ca)();
switchD_1008_34ff_caseD_8:
      unaff_SS = pcVar24;
      if ((bool)uVar63) {
switchD_1008_34ff_caseD_10:
        puVar25 = (undefined *)FUN_1008_0fd0(unaff_SI,in_stack_0000ffec);
        return puVar25;
      }
LAB_1008_007d:
      (*(code *)*(undefined2 *)&DAT_1628_19ca)();
    }
    puVar39 = (uint *)*(undefined2 *)&DAT_1628_002c;
    pcVar24 = unaff_SS;
    if (puVar39 != (uint *)0x0) {
switchD_1008_34ff_caseD_aa:
      pcVar55 = (code *)0x0;
      unaff_ES = puVar39;
LAB_1008_009a:
      do {
        if (*pcVar55 == (code)0x0) break;
        iVar22 = 0xd;
        pcVar62 = (code *)s__C_FILE_INFO__1628_11fe;
        bVar65 = false;
        do {
          if (iVar22 == 0) break;
          iVar22 = iVar22 + -1;
          pcVar2 = pcVar55;
          pcVar55 = pcVar55 + 1;
          pcVar70 = pcVar62;
          pcVar62 = pcVar62 + 1;
          bVar65 = *pcVar70 == *pcVar2;
        } while (bVar65);
        if (bVar65) goto switchD_1008_34ff_caseD_92;
        iVar22 = 0x7fff;
        bVar65 = true;
        do {
          if (iVar22 == 0) break;
          iVar22 = iVar22 + -1;
          pcVar70 = pcVar55;
          pcVar55 = pcVar55 + 1;
          bVar65 = *pcVar70 == (code)0x0;
        } while (!bVar65);
      } while (bVar65);
    }
switchD_1008_34ff_caseD_94:
    FUN_1008_01bf();
    FUN_1008_01bf();
    unaff_SI = (code *)FUN_1008_01bf();
switchD_1008_34ff_caseD_b0:
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return unaff_SI;
  case (code)0xf:
  case (code)0x67:
    puVar25 = (undefined *)
              FUN_1100_0312(DAT_1628_12a2,DAT_1628_129e,unaff_DI,(int)unaff_SI,in_stack_0000ffec);
    return puVar25;
  case (code)0x10:
  case (code)0x68:
    goto switchD_1008_34ff_caseD_10;
  case (code)0x13:
  case (code)0x6b:
  case (code)0xda:
  case (code)0xf2:
    return unaff_SI;
  case (code)0x14:
  case (code)0x6c:
    puVar39 = in_stack_000025ab;
    goto code_r0x10083a06;
  case (code)0x15:
  case (code)0x6d:
    pbVar3 = &stack0xfffe + (int)pcVar55;
    bVar17 = *pbVar3;
    *pbVar3 = *pbVar3 + (char)cVar33;
    cVar5 = (pcVar47 + (int)pcVar26)[-0x4f];
    (pcVar47 + (int)pcVar26)[-0x4f] =
         (code)((char)cVar5 << 5 | (byte)(CONCAT11(CARRY1(bVar17,(byte)cVar33),cVar5) >> 4));
    uVar49 = (in_stack_0000ffe6 & 0x7e0) >> ((byte)cVar19 & 0x1f);
    _uStack_2c = (longdouble)CONCAT28(0x2071,uVar16);
    iVar22 = FUN_1008_3972(uVar49 >> 9,(uVar49 & 0x1e0) >> 5,uVar49 & 0x1f,in_stack_0000ffe6 >> 0xb,
                           uVar49,(int)unaff_SI);
    *(int *)(param_4 + 0x1a) = iVar22;
    *(uint *)(param_4 + 0x1c) = uVar30;
    *(int *)(param_4 + 0x16) = iVar22;
    *(uint *)(param_4 + 0x18) = uVar30;
    *(int *)(param_4 + 0x12) = iVar22;
    *(uint *)(param_4 + 0x14) = uVar30;
    return (undefined *)0x0;
  case (code)0x16:
  case (code)0x6e:
    *(code **)(pcVar47 + (int)pcVar26 + 0x17) = pcVar55 + *(int *)(pcVar47 + (int)pcVar26 + 0x17);
    pcVar24 = pcVar62;
    goto switchD_1008_34ff_caseD_88;
  case (code)0x1a:
    *(int *)(pcVar47 + (int)pcVar26 + 0x4202) = *(int *)(pcVar47 + (int)pcVar26 + 0x4202) >> 1;
    pcVar70 = (code *)swi(0x21);
    (*pcVar70)();
  case (code)0x26:
switchD_1008_34ff_caseD_26:
    pcVar70 = (code *)swi(0x21);
    (*pcVar70)();
LAB_1008_162c:
    pcVar70 = (code *)swi(0x21);
    (*pcVar70)();
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    puVar25 = (undefined *)FUN_1008_16f5();
    return puVar25;
  case (code)0x1b:
    goto switchD_1008_34ff_caseD_1b;
  case (code)0x1c:
    pcVar47[(int)pcVar26] = (code)((byte)pcVar47[(int)pcVar26] | (byte)cVar33);
    puVar51 = &stack0xffe6;
    uVar30 = in_stack_0000ffec;
    unaff_SI = pcVar75;
    puVar36 = puVar59;
    puVar39 = puVar38;
    pcVar62 = pcVar75;
    if (puVar59 != (uint *)0x0) {
      do {
        puVar35 = (uint *)((uint)puVar36 >> 1);
        puVar39 = (uint *)(CONCAT12(((uint)puVar36 & 1) != 0,puVar39) >> 1);
        pcVar24 = (code *)((uint)pcVar62 >> 1);
        uVar30 = (uint)(CONCAT12(((uint)pcVar62 & 1) != 0,uVar30) >> 1);
        puVar36 = puVar35;
        pcVar62 = pcVar24;
      } while (puVar35 != (uint *)0x0);
      puVar84 = (undefined *)(CONCAT22(pcVar24,uVar30) / ZEXT24(puVar39));
      puVar25 = (undefined *)puVar84;
      lVar68 = ZEXT24(puVar38) * ((ulong)puVar84 & 0xffff);
      uVar30 = (uint)((ulong)lVar68 >> 0x10);
      pcVar62 = (code *)(uVar30 + (int)puVar25 * (int)puVar59);
      if ((!CARRY2(uVar30,(int)puVar25 * (int)puVar59)) && (pcVar62 <= pcVar75)) {
        if (pcVar62 < pcVar75) {
          return puVar25;
        }
        if ((uint)lVar68 <= in_stack_0000ffec) {
          return puVar25;
        }
      }
      return puVar25 + -1;
    }
    goto switchD_1008_34ff_caseD_1b;
  case (code)0x1d:
    (&stack0xfffe)[(int)pcVar26] = (&stack0xfffe)[(int)pcVar26] ^ (byte)uVar30;
    if (pcVar47 < (code *)&DAT_1628_0003) {
      pcVar47 = DAT_1628_122c;
      param_2 = DAT_1628_122c;
    }
    if (unaff_SI <= pcVar47) {
LAB_1008_1818:
      puVar25 = (undefined *)FUN_1008_35ab();
      return puVar25;
    }
    if (((byte)pcVar47[0x1232] & 0x20) != 0) {
      bVar65 = false;
      pcVar70 = (code *)swi(0x21);
      (*pcVar70)();
      qVar77 = (qword)in_stack_0000ffee;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
      if (bVar65) goto LAB_1008_1818;
    }
    if (((byte)pcVar47[0x1232] & 0x80) != 0) {
      pcVar23 = (char *)CONCAT11(param_3._1_1_,(undefined1)param_3);
      bVar65 = true;
      Var78 = CONCAT28((uint *)&UINT_1628_1628,qVar77 & 0xffffffffffff);
      puVar25 = param_5;
      pcVar57 = pcVar23;
      if (param_5 != (undefined *)0x0) {
        do {
          if (puVar25 == (undefined *)0x0) break;
          puVar25 = puVar25 + -1;
          pcVar82 = pcVar57;
          pcVar57 = pcVar57 + 1;
          bVar65 = *pcVar82 == '\n';
        } while (!bVar65);
        if (!bVar65) goto LAB_1008_18c1;
        pcVar42 = pcVar23;
        puVar74 = param_4;
        uVar30 = FUN_1008_3644();
        if (uVar30 < 0xa9) {
          FUN_1008_360a(puVar74,pcVar26,pcVar55);
          Var14 = _uStack_2c;
          _uStack_2c = (longdouble)CONCAT28(puVar25,0x1628000000000000);
          uVar69 = (undefined4)((unkuint10)_uStack_2c >> 0x30);
          iVar22 = (int)pcVar57 - (int)pcVar42;
          if (iVar22 != 0) {
            _uStack_2c = (longdouble)CONCAT46(uVar69,CONCAT24(iVar22,(long)Var14));
            Var15 = _uStack_2c;
            uVar63 = param_2 < (code *)((unkuint10)Var78 >> 0x20);
            uVar73 = (undefined6)((unkuint10)_uStack_2c >> 0x20);
            if ((bool)uVar63) {
              uVar63 = 0;
              pcVar70 = (code *)swi(0x21);
              _uStack_2c = (longdouble)Var15;
              uVar30 = (*pcVar70)();
            }
            else {
              uStack_2c = CONCAT22(0x18e3,(int)Var14);
              uVar30 = FUN_1008_0fc9(iVar22,(uint *)&UINT_1628_1628);
            }
            if (((bool)uVar63) || (uVar30 < uStack_2c._2_2_)) {
              puVar25 = (undefined *)FUN_1008_35ab();
              return puVar25;
            }
          }
          return pcVar47;
        }
        pcVar42 = &stack0xffe2;
        pcVar57 = &stack0xffe4;
        puVar25 = param_5;
        do {
          pcVar82 = pcVar23;
          pcVar23 = pcVar23 + 1;
          cVar34 = *pcVar82;
          if (cVar34 == '\n') {
            cVar34 = '\r';
            if (pcVar57 == pcVar42) {
              uVar61 = FUN_1008_18cb();
              cVar34 = (char)uVar61;
            }
            pcVar82 = pcVar57;
            pcVar57 = pcVar57 + 1;
            *pcVar82 = cVar34;
            cVar34 = '\n';
          }
          if (pcVar57 == pcVar42) {
            uVar61 = FUN_1008_18cb();
            cVar34 = (char)uVar61;
          }
          pcVar82 = pcVar57;
          pcVar57 = pcVar57 + 1;
          *pcVar82 = cVar34;
          puVar25 = puVar25 + -1;
        } while (puVar25 != (undefined *)0x0);
        FUN_1008_18cb();
      }
      puVar25 = (undefined *)FUN_1008_193a();
      return puVar25;
    }
LAB_1008_18c1:
    puVar25 = (undefined *)FUN_1008_194b();
    return puVar25;
  case (code)0x1e:
    goto switchD_1008_34ff_caseD_1e;
  case (code)0x1f:
    *(uint *)(&stack0xfffe + (int)pcVar55) = *(uint *)(&stack0xfffe + (int)pcVar55) >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x20:
    iVar22 = *(int *)pcVar47;
    goto code_r0x10080c0f;
  case (code)0x21:
  case (code)0x22:
    iVar22 = *(int *)pcVar47;
code_r0x10080c0f:
    *(uint *)CONCAT22(param_8,param_7) = (uint)(iVar22 == 0x2d);
    *(undefined2 *)CONCAT22(param_6,param_5) = *(undefined2 *)(param_2 + 2);
    return (undefined *)0x288a;
  case (code)0x23:
    while( true ) {
      pcVar62 = unaff_SI + uVar30 + 1;
      puVar39 = (uint *)((int)puVar39 - (int)pcVar62);
      for (uVar30 = (uint)pcVar62 >> 1; uVar30 != 0; uVar30 = uVar30 - 1) {
        pcVar2 = pcVar55;
        pcVar55 = pcVar55 + 2;
        pcVar70 = pcVar26;
        pcVar26 = pcVar26 + 2;
        *(undefined2 *)pcVar2 = *(undefined2 *)pcVar70;
      }
      for (uVar30 = (uint)(((uint)pcVar62 & 1) != 0); uVar30 != 0; uVar30 = uVar30 - 1) {
        pcVar2 = pcVar55;
        pcVar55 = pcVar55 + 1;
        pcVar70 = pcVar26;
        pcVar26 = pcVar26 + 1;
        *pcVar2 = *pcVar70;
      }
      if (puVar39 == (uint *)0x0) break;
      if (pcVar26 == (code *)0x0) {
        pcVar24 = pcVar24 + 0xd4;
      }
      if (pcVar55 == (code *)0x0) {
        unaff_ES = unaff_ES + 0x6a;
      }
      uVar49 = ~(uint)pcVar55;
      uVar49 = (((int)puVar39 - 1U) - uVar49 & -(uint)((int)puVar39 - 1U < uVar49)) + uVar49;
      uVar30 = ~(uint)pcVar26;
      unaff_SI = (code *)(uVar49 - uVar30 & -(uint)(uVar49 < uVar30));
    }
    return param_2;
  case (code)0x24:
    pcVar62 = unaff_SI + 0xd4;
    iVar22 = (int)puVar39 + 1;
    while( true ) {
      pcVar47 = pcVar26 + ((int)(pcVar55 +
                                ((iVar22 + -1) - (int)pcVar55 &
                                -(uint)((code *)(iVar22 + -1) < pcVar55))) - (int)pcVar26 &
                          -(uint)(pcVar55 + ((iVar22 + -1) - (int)pcVar55 &
                                            -(uint)((code *)(iVar22 + -1) < pcVar55)) < pcVar26)) +
                          1;
      iVar22 = iVar22 - (int)pcVar47;
      for (; pcVar47 != (code *)0x0; pcVar47 = pcVar47 + -1) {
        pcVar2 = pcVar55;
        pcVar55 = pcVar55 + -1;
        pcVar70 = pcVar26;
        pcVar26 = pcVar26 + -1;
        *pcVar2 = *pcVar70;
      }
      if (iVar22 == 0) break;
      if (pcVar26 == (code *)0xffff) {
        pcVar24 = pcVar24 + -0xd4;
      }
      if (pcVar55 == (code *)0xffff) {
        pcVar62 = pcVar62 + -0xd4;
      }
    }
    return param_2;
  case (code)0x25:
    pcVar26[7] = (code)((char)pcVar26[7] + bVar46);
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    DOS3CALL();
    goto switchD_1008_34ff_caseD_26;
  case (code)0x27:
  case (code)0x85:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x28:
    uRam1628b812 = uRam16288912;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x29:
    puVar25 = (undefined *)0x1778;
    __FPMATH();
switchD_1008_34ff_caseD_1e:
    __FPMATH();
    return puVar25;
  case (code)0x2a:
    pcVar70 = (code *)swi(0x21);
    (*pcVar70)();
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    pcVar70 = (code *)swi(0x21);
    (*pcVar70)();
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    pcVar70 = (code *)swi(0x21);
    (*pcVar70)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    pcVar70 = (code *)swi(0x21);
    (*pcVar70)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    uVar63 = FUN_1008_3599();
    return (undefined *)CONCAT11(extraout_AH,uVar63);
  case (code)0x2b:
    puVar39 = (uint *)(uint)((byte)cVar19 | (&stack0x0844)[(int)pcVar55]);
    puVar51 = &stack0xfffe;
switchD_1008_34ff_caseD_1b:
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)
           (undefined *)
           ((ZEXT24(unaff_SI) % ZEXT24(puVar39) << 0x10 | (ulong)*(uint *)(puVar51 + 6)) /
           ZEXT24(puVar39));
  case (code)0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2d:
  case (code)0x2e:
  case (code)0x2f:
  case (code)0x30:
  case (code)0x86:
  case (code)0xa0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x31:
  case (code)0x73:
  case (code)0xdc:
  case (code)0xf4:
    puVar25 = (undefined *)switchD_1008:34ff::caseD_1();
    return puVar25;
  case (code)0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x58:
    goto code_r0x100838a7;
  case (code)0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x5a:
    lVar67 = (longdouble)0;
    goto code_r0x100838a7;
  case (code)0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x5c:
    Var80 = (unkuint10)CONCAT21(iVar22,lVar67 < (longdouble)0) << 0x38;
    pcVar70 = (code *)swi(0x3d);
    (*pcVar70)();
    lVar67 = _DAT_1628_17aa;
    if (((byte)((unkuint10)Var80 >> 0x38) & 1) == 0) goto code_r0x100838a7;
  case (code)0x5e:
    lVar67 = -_DAT_1628_17aa;
code_r0x100838a7:
    cVar34 = (char)unaff_DI;
    _uStack_2c = lVar67;
    iVar22 = FUN_1008_535c();
    if (iVar22 == 0) {
      cVar18 = '!';
      if ((cVar34 != '\0') || (2 < uStack_46)) {
        cVar18 = '\"';
      }
      DAT_1628_121a = (int)cVar18;
      uVar30 = ((uint *)&UINT_1628_154e)[(int)pcVar26];
      if (uVar30 != 0) {
        FUN_1008_517c();
        FUN_1008_517c();
        FUN_1008_3eaf(uVar30);
      }
    }
    pcVar70 = (code *)swi(0x3d);
    puVar25 = (undefined *)(*pcVar70)();
    return puVar25;
  case (code)0x5d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x70:
    return unaff_SI;
  case (code)0x71:
    pcVar47[(int)pcVar55] = SUB21(CONCAT11(uVar63,pcVar47[(int)pcVar55]) >> 1,0);
    goto code_r0x10080072;
  case (code)0x74:
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
    pcVar47[(int)pcVar26] = (code)((char)pcVar47[(int)pcVar26] + (char)cVar33);
    goto switchD_1008_34ff_caseD_f6;
  case (code)0x75:
  case (code)0x79:
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case (code)0x76:
    DAT_1628_176c = cVar19;
    return (undefined *)0x1;
  case (code)0x77:
    goto switchD_1008_34ff_caseD_77;
  case (code)0x78:
  case (code)0x7c:
    DAT_1628_14d6 = (uint *)&UINT_1628_1628;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    goto switchD_1008_34ff_caseD_8c;
  case (code)0x7a:
    while( true ) {
      cVar33 = SUB21((uint)unaff_SI >> 8,0);
      cVar19 = (code)((char)unaff_SI + (-uVar63 & 0x20) + 'A');
      if (cVar19 != cVar33) break;
      do {
        cVar34 = '\0';
        if (cVar19 == (code)0x0) goto LAB_1008_4461;
        pcVar70 = pcVar26;
        pcVar26 = pcVar26 + 1;
        cVar19 = *pcVar70;
        pcVar70 = pcVar47;
        pcVar47 = pcVar47 + 1;
      } while (*pcVar70 == cVar19);
      bVar17 = (char)*pcVar70 + 0xbf;
      unaff_SI = (code *)CONCAT11((char)cVar19 + 0xbfU +
                                  (-((byte)((char)cVar19 + 0xbfU) < 0x1a) & 0x20U) + 'A',bVar17);
      uVar63 = bVar17 < 0x1a;
    }
    cVar34 = ((byte)cVar19 < (byte)cVar33) * -2 + '\x01';
LAB_1008_4461:
    return (undefined *)(int)cVar34;
  case (code)0x7b:
    in_FPUTagWord = 0xffff;
    in_FPUDataPointer = 0;
    in_FPULastInstructionOpcode = 0;
    lVar66 = (longdouble)1;
    lVar67 = (longdouble)0;
switchD_1008_34ff_caseD_77:
    lVar66 = lVar66 / lVar67;
    lVar67 = -lVar66;
    puVar31 = (undefined2 *)
              ((uint)(lVar67 < lVar66) << 8 | (uint)(NAN(lVar67) || NAN(lVar66)) << 10 |
              (uint)(lVar67 == lVar66) << 0xe);
    DAT_1628_17b6 = 3;
    if ((lVar67 == lVar66) != 0) {
      puVar83 = &stack0xffe2;
      *(undefined2 **)(puVar83 + 4) = puVar31;
      *(undefined2 *)(puVar83 + 8) = in_FPUTagWord;
      *(undefined4 *)(puVar83 + 0x14) = in_FPUDataPointer;
      *(undefined4 *)(puVar83 + 0xc) = 0x10085477;
      *(undefined2 *)(puVar83 + 0x12) = in_FPULastInstructionOpcode;
      puVar31 = (undefined2 *)((uint)unaff_DI & 0xf);
      DAT_1628_17b6 = 2;
      if (puVar31 != (undefined2 *)&DAT_1628_0007) {
        DAT_1628_17b6 = 1;
      }
    }
    return (undefined *)puVar31;
  case (code)0x7d:
    return unaff_SI;
  case (code)0x7e:
    uVar30 = s_button_1628_02cc._2_2_ & 1;
    goto code_r0x1008156c;
  case (code)0x7f:
  case (code)0x83:
    while (((*pcVar47 != (code)0x0 && (*pcVar47 != (code)0x65)) && (*pcVar47 != (code)0x45))) {
      pcVar47 = (code *)(param_2 + 1);
      param_2 = pcVar47;
    }
    do {
      pcVar62 = (code *)param_2;
      param_2 = pcVar62 + -1;
    } while ((code)*param_2 == (code)0x30);
    pcVar70 = (code *)CONCAT22(unaff_ES,pcVar47);
    if ((code)*param_2 == (code)0x2e) {
      param_2 = pcVar62 + -2;
    }
    do {
      cVar19 = *pcVar70;
      param_2 = param_2 + 1;
      *(code *)CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,param_2)) = cVar19;
      unaff_SI = (code *)CONCAT11((char)((uint)unaff_SI >> 8),cVar19);
      pcVar70 = (code *)CONCAT22((int)((ulong)pcVar70 >> 0x10),(code *)pcVar70 + 1);
    } while (cVar19 != (code)0x0);
    return unaff_SI;
  case (code)0x80:
  case (code)0x84:
    DAT_1628_14d6 = (uint *)&UINT_1628_1628;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    goto LAB_1008_162c;
  case (code)0x81:
    *(int *)(pcVar47 + (int)pcVar55 + -0xf) = *(int *)(pcVar47 + (int)pcVar55 + -0xf) + 1;
    *(code **)(param_1 + 10) = pcVar26;
    *(code **)(param_1 + 8) = pcVar55;
    *(code **)(param_1 + 6) = unaff_SI;
    *(code **)(param_1 + 4) = pcVar47;
    *(uint **)(param_1 + 2) = puVar39;
    *(uint *)param_1 = uVar30;
    return param_1;
  case (code)0x82:
    pcVar70 = pcVar47 + (int)pcVar26;
    *(code **)pcVar70 = unaff_SI + *(int *)pcVar70;
    uVar30 = *(uint *)pcVar70;
code_r0x1008156c:
    if (uVar30 == 0) {
      pcVar70 = (code *)swi(0x21);
      (*pcVar70)();
    }
    else {
      DOS3CALL();
    }
    puVar25 = (undefined *)FUN_1008_16f5();
    return puVar25;
  case (code)0x87:
  case (code)0xa1:
    (&stack0xfffe)[(int)pcVar55] = (&stack0xfffe)[(int)pcVar55] | (byte)cVar19;
    pcVar26[0xc] = (code)((char)pcVar26[0xc] << 1);
    DAT_1628_121a = 2;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)0xffff;
  case (code)0x88:
  case (code)0xa2:
    goto switchD_1008_34ff_caseD_88;
  case (code)0x89:
    while( true ) {
      uVar61 = (undefined2)((ulong)in_stack_0000fff8 >> 0x10);
      if ((*in_stack_0000fff8 != 0x2b) &&
         (((char)*in_stack_0000fff8 < '0' || ('9' < (char)*in_stack_0000fff8)))) break;
      in_stack_0000fff8 = (byte *)CONCAT22(uVar61,(byte *)in_stack_0000fff8 + 1);
    }
    UINT_1628_1560 = (uint)unaff_SI;
    UINT_1628_1562 = uVar30;
    if (*in_stack_0000fff8 == 0x3a) {
      iVar22 = 0;
      iVar40 = 0;
      uVar49 = 0x3c;
      pbVar56 = (byte *)in_stack_0000fff8 + 1;
      in_stack_0000fff8 = (byte *)CONCAT22(uVar61,pbVar56);
      _uStack_2c = (longdouble)CONCAT28(0x3b3a,uVar16);
      uVar30 = thunk_FUN_1008_662e((byte *)CONCAT22(uVar61,pbVar56));
      _uStack_2c = (longdouble)CONCAT28(0x3b44,_uStack_2c);
      lVar68 = FUN_1008_01d2(uVar30,iVar22,uVar49,iVar40);
      iVar22 = (int)((ulong)lVar68 >> 0x10);
                    /* WARNING: Read-only address (ram,0x16281560) is written */
      UINT_1628_1560 = (uint)(lVar68 + 0x7080);
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      UINT_1628_1562 = (uint)((ulong)(lVar68 + 0x7080) >> 0x10);
      while( true ) {
        uVar61 = (undefined2)((ulong)in_stack_0000fff8 >> 0x10);
        if (((char)*in_stack_0000fff8 < '0') || ('9' < (char)*in_stack_0000fff8)) break;
        in_stack_0000fff8 = (byte *)CONCAT22(uVar61,(byte *)in_stack_0000fff8 + 1);
      }
      if (*in_stack_0000fff8 == 0x3a) {
        pbVar56 = (byte *)in_stack_0000fff8 + 1;
        in_stack_0000fff8 = (byte *)CONCAT22(uVar61,pbVar56);
        uVar30 = thunk_FUN_1008_662e((byte *)CONCAT22(uVar61,pbVar56));
                    /* WARNING: Read-only address (ram,0x16281560) is written */
        UINT_1628_1560 = uVar30 + 0x7080;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        UINT_1628_1562 = iVar22 + (uint)(0x8f7f < uVar30);
        for (; ('/' < (char)*in_stack_0000fff8 && ((char)*in_stack_0000fff8 < ':'));
            in_stack_0000fff8 =
                 (byte *)CONCAT22((int)((ulong)in_stack_0000fff8 >> 0x10),
                                  (byte *)in_stack_0000fff8 + 1)) {
        }
      }
    }
    if (pcVar26 != (code *)0x0) {
                    /* WARNING: Read-only address (ram,0x16281560) is written */
      UINT_1628_1560 = 0x8f80;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      UINT_1628_1562 = 0;
    }
    UINT_1628_1564 = (uint)(char)*in_stack_0000fff8;
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    if (UINT_1628_1564 == 0) {
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
      UINT_1628_156a._0_1_ = 0;
      pcVar23 = (char *)0x0;
    }
    else {
      _uStack_2c = CONCAT26(0x3bc4,_uStack_2c);
      _uStack_2c = (longdouble)CONCAT28(0x1008,_uStack_2c);
      pcVar23 = FUN_1008_060e((char *)&UINT_1628_156a,(char *)in_stack_0000fff8,3);
    }
    return pcVar23;
  case (code)0x8a:
  case (code)0xc7:
    *pcVar55 = (code)((char)*pcVar55 + bVar20);
    goto LAB_1008_0038;
  case (code)0x8b:
    pcVar62 = pcVar26 + 1;
    pbVar58 = pbVar56 + -0x3380;
    iVar40 = (iVar40 + -0x1e1) - (uint)(pbVar56 < (byte *)0x3380);
    in_stack_0000fff8 = (byte *)CONCAT22(iVar40,pbVar58);
    if ((0x1e0 < iVar40) && ((0x1e1 < iVar40 || ((byte *)0x337f < pbVar58)))) {
      pcVar62 = pcVar26 + 2;
      pbVar28 = pbVar56 + -0x6700;
      iVar40 = (iVar40 + -0x1e1) - (uint)(pbVar58 < (byte *)0x3380);
      in_stack_0000fff8 = (byte *)CONCAT22(iVar40,pbVar28);
      if ((iVar40 < 0x1e2) || ((iVar40 < 0x1e3 && (pbVar28 < (byte *)0x8500)))) {
        in_stack_0000ffee = CONCAT28(iVar22 + 1,qVar77);
      }
      else {
        pcVar62 = pcVar26 + 3;
        in_stack_0000fff8 =
             (byte *)CONCAT22((iVar40 + -0x1e2) - (uint)(pbVar28 < (byte *)0x8500),pbVar56 + 0x1400)
        ;
      }
    }
    puVar39[0xa7d] = (uint)pcVar62;
    unaff_SI = (code *)0x5180;
    goto code_r0x10085a55;
  case (code)0x8c:
  case (code)0xbb:
    goto switchD_1008_34ff_caseD_8c;
  case (code)0x8d:
    pcVar24 = (code *)((int)(undefined2 *)&DAT_1628_1e18 + 1);
    goto LAB_1008_7803;
  case (code)0x8f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x90:
    *(undefined2 *)(&stack0xfffe + (int)pcVar55) = 0;
    goto LAB_1008_009a;
  case (code)0x91:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x92:
switchD_1008_34ff_caseD_92:
    unaff_DI = unaff_ES;
    goto code_r0x100800b6;
  case (code)0x93:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x94:
    goto switchD_1008_34ff_caseD_94;
  case (code)0x95:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x96:
    puVar25 = (undefined *)in(0x1f);
    DAT_1628_14d2 = pcVar26;
    DAT_1628_14d4 = pcVar47;
    return puVar25;
  case (code)0x97:
    puVar25 = (undefined *)(uVar30 | CONCAT11(bVar17 / 0xfe,bVar17 % 0xfe));
    if (puVar25 == (undefined *)0x0) {
      if ((int)unaff_SI < (int)pcStack_132) {
        unaff_SI = pcStack_132;
      }
      puStack_130 = FUN_1008_77db((uint)unaff_SI);
      if (puVar25 == (undefined *)0x0 && puStack_130 == (uint *)0x0) {
        DAT_1628_121a = 0xc;
        return (undefined *)puStack_130;
      }
      param_3._0_1_ = SUB21(puStack_130,0);
      param_3._1_1_ = (undefined1)((uint)puStack_130 >> 8);
      param_4 = puVar25;
      puStack_12e = puVar25;
    }
    if ((int)unaff_SI < (int)pcStack_132) {
      DAT_1628_121a = 0x22;
      puVar25 = (undefined *)0x0;
    }
    else {
      _uStack_2c = (longdouble)CONCAT28(0x115d,_uStack_2c);
      puVar25 = (undefined *)
                FUN_1008_3f7a((char *)CONCAT22(puStack_12e,puStack_130),
                              (char *)CONCAT22(unaff_SS,acStack_108));
    }
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return puVar25;
  case (code)0x98:
    *(code **)(pcVar47 + (int)pcVar26) = unaff_SI + *(int *)(pcVar47 + (int)pcVar26);
  case (code)0xb2:
    puVar25 = (undefined *)switchD_1008:34ff::caseD_1();
    return puVar25;
  case (code)0x99:
    piVar11 = (int *)CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,param_2));
    iVar22 = *piVar11;
    uVar81 = CONCAT24(unaff_SS,CONCAT22(param_2 + 4,iVar22));
    Var80 = (unkuint10)uVar81 << 0x20;
    puVar25 = param_4;
    if (param_2[2] == '-') {
      *param_4 = 0x2d;
      puVar25 = param_4 + 1;
    }
    if (iVar22 < 1) {
      puVar83 = (undefined1 *)CONCAT22(param_5,puVar25 + 1);
      *(undefined1 *)CONCAT22(param_5,puVar25) = 0x30;
    }
    else {
      uVar61 = (undefined2)(CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,param_2)) >> 0x10);
      iVar40 = (int)(char)param_2[3];
      if (iVar22 < (char)param_2[3]) {
        iVar40 = iVar22;
      }
      param_2[3] = param_2[3] - (char)iVar40;
      puVar83 = (undefined1 *)CONCAT22(param_5,puVar25);
      for (Var79 = (unkuint10)CONCAT44((long)(uVar81 >> 0x10),CONCAT22(iVar22 - iVar40,iVar40)) <<
                   0x10; iVar22 = (int)((unkuint10)Var79 >> 0x10),
          Var80 = (unkuint10)CONCAT62((int6)((unkuint10)Var79 >> 0x20),iVar22 + -1) << 0x10,
          iVar22 != 0;
          Var79 = CONCAT28((int)((unkuint10)Var79 >> 0x40),
                           CONCAT26((int)((unkuint10)Var79 >> 0x30) + 1,(int6)Var80))) {
        *puVar83 = *(undefined1 *)((unkuint10)Var79 >> 0x30);
        puVar83 = (undefined1 *)CONCAT22((int)((ulong)puVar83 >> 0x10),(undefined1 *)puVar83 + 1);
      }
      for (; iVar22 = (int)((unkuint10)Var80 >> 0x20), iVar22 != 0;
          Var80 = (unkuint10)CONCAT42((long)((unkuint10)Var80 >> 0x30),iVar22 + -1) << 0x20) {
        *puVar83 = 0x30;
        puVar83 = (undefined1 *)CONCAT22((int)((ulong)puVar83 >> 0x10),(undefined1 *)puVar83 + 1);
      }
    }
    if (0 < (int)param_6) {
      *puVar83 = 0x2e;
      param_6 = param_6 + -((int)(char)param_2[3] - (int)((unkuint10)Var80 >> 0x20));
      puVar83 = (undefined1 *)CONCAT22((int)((ulong)puVar83 >> 0x10),(undefined1 *)puVar83 + 1);
      while( true ) {
        iVar22 = (int)((unkuint10)Var80 >> 0x20);
        uVar81 = CONCAT42((long)((unkuint10)Var80 >> 0x30),iVar22 + 1);
        Var80 = (unkuint10)uVar81 << 0x20;
        if (-1 < iVar22) break;
        *puVar83 = 0x30;
        puVar83 = (undefined1 *)CONCAT22((int)((ulong)puVar83 >> 0x10),(undefined1 *)puVar83 + 1);
      }
      for (Var80 = (unkuint10)CONCAT62(uVar81,(int)(char)param_2[3]) << 0x10;
          iVar22 = (int)((unkuint10)Var80 >> 0x10), iVar22 != 0;
          Var80 = CONCAT28((int)((unkuint10)Var80 >> 0x40),
                           CONCAT26((int)((unkuint10)Var80 >> 0x30) + 1,(uint6)(iVar22 - 1) << 0x10)
                          )) {
        *puVar83 = *(undefined1 *)((unkuint10)Var80 >> 0x30);
        puVar83 = (undefined1 *)CONCAT22((int)((ulong)puVar83 >> 0x10),(undefined1 *)puVar83 + 1);
      }
      while (0 < (int)param_6) {
        *puVar83 = 0x30;
        param_6 = param_6 + -1;
        puVar83 = (undefined1 *)CONCAT22((int)((ulong)puVar83 >> 0x10),(undefined1 *)puVar83 + 1);
      }
    }
    *puVar83 = 0;
    return param_4;
  case (code)0x9a:
  case (code)0xb4:
    puVar39 = (uint *)0x101;
code_r0x10080135:
    DAT_1628_1297 = (undefined1)((uint)puVar39 >> 8);
    unaff_DI = puVar39;
    if ((char)puVar39 == '\0') {
      FUN_1008_01bf();
      unaff_DI = puVar39;
switchD_1008_34ff_caseD_b6:
      FUN_1008_01bf();
code_r0x10080153:
      FUN_1008_0fc4();
    }
    FUN_1008_01bf();
    FUN_1008_01bf();
switchD_1008_34ff_caseD_b8:
    FUN_1008_0196();
    if ((char)((uint)unaff_DI >> 8) == '\0') {
code_r0x10080174:
      pcVar70 = (code *)swi(0x21);
      unaff_DI = (uint *)(*pcVar70)();
    }
    return (undefined *)unaff_DI;
  case (code)0x9b:
    if (bVar65) {
      puVar39 = (uint *)((int)puVar39 + -1);
    }
    return (undefined *)puVar39;
  case (code)0x9c:
    out(*(undefined2 *)pcVar26,uVar30);
    (&stack0x0674)[(int)pcVar55] = (&stack0x0674)[(int)pcVar55] + (char)cVar19;
    goto code_r0x10080153;
  case (code)0x9d:
    if (!bVar65 && -0x14f1 < (int)puVar39) {
      pbVar56 = FUN_1008_6d9f();
      return pbVar56;
    }
    if ((bool)uVar63 || bVar65) {
      *(uint *)(pcVar26 + 0x26) = *(uint *)(pcVar26 + 0x26) ^ 0xffa8;
      pcVar26[0x22] = (code)((byte)pcVar26[0x22] | bVar46);
    }
    else {
      cVar19 = pcVar26[10];
      if (((byte)cVar19 & 0x83) == 0) {
        DAT_1628_14d2 = pcVar26;
        DAT_1628_14d4 = pcVar47;
        return (undefined *)CONCAT11(bVar20,cVar19);
      }
      if (((byte)cVar19 & 8) == 0) {
        DAT_1628_14d2 = pcVar26;
        DAT_1628_14d4 = pcVar47;
        return (undefined *)CONCAT11(bVar20,cVar19);
      }
    }
    FUN_1008_77ba(CONCAT22(*(undefined2 *)(pcVar26 + 8),*(undefined2 *)(pcVar26 + 6)));
    pcVar26[10] = (code)((byte)pcVar26[10] & 0xf7);
    *(undefined2 *)(pcVar26 + 6) = 0;
    *(undefined2 *)(pcVar26 + 8) = 0;
    *(undefined2 *)pcVar26 = 0;
    *(undefined2 *)(pcVar26 + 2) = 0;
    *(undefined2 *)(pcVar26 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)0x0;
  case (code)0x9e:
    (pcVar47 + (int)pcVar26)[10] = (code)((char)(pcVar47 + (int)pcVar26)[10] + (char)pcVar47);
    in(0x75);
    goto code_r0x10080174;
  case (code)0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa3:
    puStack_40 = &stack0xffe6;
    puVar50 = (undefined2 *)&stack0xffe6;
    puVar52 = &stack0xffe6;
    cVar34 = '\x12';
    do {
      puVar31 = puVar31 + -1;
      puVar50 = puVar50 + -1;
      *puVar50 = *puVar31;
      cVar34 = cVar34 + -1;
    } while ('\0' < cVar34);
code_r0x10083a06:
    lVar68 = FUN_1008_01d2((uint)puVar39,in_stack_000025ad,(uint)in_stack_000025af,
                           (int)((ulong)in_stack_000025af >> 0x10));
    lVar68 = lVar68 + *(int *)(puVar52 + 0x10) + 0x7080;
    *(int *)(puVar52 + -0x18) = (int)lVar68;
    *(int *)(puVar52 + -0x16) = (int)((ulong)lVar68 >> 0x10);
    *(code **)(puVar52 + -6) = pcVar55 + *(int *)(puVar52 + 10);
    *(code **)(puVar52 + -10) = pcVar26 + 0x50;
    *(int *)(puVar52 + -0xc) = *(int *)(puVar52 + 8) + -1;
    *(undefined2 *)(puVar52 + -0x10) = *(undefined2 *)(puVar52 + 0xc);
    iVar22 = FUN_1008_3bda((undefined1 *)CONCAT22(unaff_SS,puVar52 + -0x14));
    if (iVar22 != 0) {
      puVar72 = (uint *)(puVar52 + -0x18);
      uVar30 = *puVar72;
      *puVar72 = *puVar72 - 0xe10;
      *(uint *)(puVar52 + -0x16) = *(int *)(puVar52 + -0x16) - (uint)(uVar30 < 0xe10);
    }
    return *(undefined **)(puVar52 + -0x18);
  case (code)0xa4:
    goto LAB_1008_0038;
  case (code)0xa5:
    pcVar70 = pcVar47 + (int)pcVar26;
    *(uint *)pcVar70 = *(uint *)pcVar70 << 1 | (uint)((int)*(uint *)pcVar70 < 0);
    puVar38 = puVar39;
    if (puVar39[0xa7a] != 0) {
      lVar68 = (ulong)*(uint *)(pcVar26 + 6) * (ulong)puVar39[0xa7a];
      uVar49 = (uint)((ulong)lVar68 >> 0x10);
      uVar30 = (uint)lVar68;
      bVar65 = CARRY2((uint)pcVar47,uVar30);
      pcVar47 = pcVar47 + uVar30;
      uVar30 = (uint)bVar65;
      puVar53 = &stack0xfffe + uVar49 + uVar30;
      puVar38 = (uint *)((int)puVar39 +
                        (uint)(CARRY2((uint)&stack0xfffe,uVar49) ||
                              CARRY2((uint)(&stack0xfffe + uVar49),uVar30)));
    }
    puVar84 = (undefined1 *)CONCAT22(puVar38,puVar53) +
              (ulong)*(uint *)(pcVar26 + 6) * (ulong)puVar39[0xa7b];
    if (-1 < (long)puVar84) {
      DAT_1628_18c2 = DAT_1628_18c2 + -1;
      bVar65 = DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar10 = (ulong)CONCAT12(bVar65,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar10 | (uint)bVar65;
      bVar65 = (uVar10 & 0x10000) != 0;
      uVar10 = (ulong)CONCAT12(bVar65,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar10 | (uint)bVar65;
      bVar65 = (uVar10 & 0x10000) != 0;
      uVar10 = (ulong)CONCAT12(bVar65,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar10 | (uint)bVar65;
      bVar65 = (uVar10 & 0x10000) != 0;
      uVar10 = (ulong)CONCAT12(bVar65,DAT_1628_18ba) << 1;
      DAT_1628_18ba = (uint)uVar10 | (uint)bVar65;
      bVar65 = (uVar10 & 0x10000) != 0;
      uVar10 = (ulong)CONCAT12(bVar65,pcVar47) << 1;
      pcVar47 = (code *)((uint)uVar10 | (uint)bVar65);
      puVar84 = (undefined *)
                CONCAT22((int)((ulong)puVar84 >> 0x10) << 1 | (uint)(((ulong)puVar84 & 0x8000) != 0)
                         ,(undefined *)
                          (undefined *)
                          (((ulong)puVar84 & 0xffff) << 1 | (ulong)((uVar10 & 0x10000) != 0)));
    }
    DAT_1628_18bc = pcVar47;
    DAT_1628_18be = (undefined *)puVar84;
    DAT_1628_18c0 = (int)((ulong)puVar84 >> 0x10);
    return (undefined *)puVar84;
  case (code)0xa6:
    uRam16288b1f = uRam16288b1f & uVar30;
    pcVar70 = (code *)swi(3);
    puVar25 = (undefined *)(*pcVar70)();
    return puVar25;
  case (code)0xa7:
    iVar22 = GETMODULEHANDLE();
    if (iVar22 == 0) {
      puVar32 = (undefined4 *)0x0;
    }
    else {
      puVar32 = (undefined4 *)LOADLIBRARY();
      if ((undefined4 *)&DAT_1628_0020 < puVar32) {
        _uStack_2c = (longdouble)CONCAT28(0x772c,_uStack_2c);
        pcVar70 = (code *)GETPROCADDRESS();
        _uStack_2c = CONCAT26(0x773d,_uStack_2c);
        _uStack_2c = (longdouble)CONCAT28(0x1778,_uStack_2c);
        lVar68 = GETPROCADDRESS();
        if ((pcVar70 != (code *)0x0) && (lVar68 != 0)) {
          uVar81 = CONCAT42((long)pcVar70 << 0x10,(int)lVar68);
          uStack_38 = 0x28;
          uStack_36 = 0;
          _uStack_2c = CONCAT26(0x7765,_uStack_2c);
          _uStack_2c = (longdouble)CONCAT28(0x1778,_uStack_2c);
          iVar40 = (*(code *)pcVar70)();
          if (iVar40 != 0) {
            Var80 = (unkuint10)uVar81 << 0x20;
            do {
              if (iStack_2e == iVar22) {
                DIRECTEDYIELD();
                break;
              }
              iVar40 = (*(code *)((unkuint10)Var80 >> 0x20))();
            } while (iVar40 != 0);
          }
        }
        _uStack_2c = (longdouble)CONCAT28(0x7790,_uStack_2c);
        puVar32 = (undefined4 *)FREELIBRARY();
      }
    }
    return (undefined *)puVar32;
  case (code)0xa8:
    *(uint *)(&stack0x0001 + (int)pcVar55) =
         (*(int *)(&stack0x0001 + (int)pcVar55) - (int)pcVar26) - (uint)(byte)uVar63;
    goto switchD_1008_34ff_caseD_10;
  case (code)0xa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xaa:
    goto switchD_1008_34ff_caseD_aa;
  case (code)0xab:
  case (code)0xf7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xac:
    in(6);
code_r0x100800b6:
    pbVar56 = (byte *)0x1232;
    while( true ) {
      pcVar70 = pcVar55;
      pcVar62 = pcVar55 + 1;
      if ((byte)*pcVar70 < 0x41) break;
      pcVar55 = pcVar55 + 2;
      if ((byte)*pcVar62 < 0x41) break;
      pbVar3 = pbVar56;
      pbVar56 = pbVar56 + 1;
      *pbVar3 = (char)*pcVar62 + 0xbfU | ((char)*pcVar70 + 0xbfU) * '\x10';
    }
switchD_1008_34ff_caseD_ae:
    goto switchD_1008_34ff_caseD_94;
  case (code)0xad:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xae:
    goto switchD_1008_34ff_caseD_ae;
  case (code)0xaf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb0:
    goto switchD_1008_34ff_caseD_b0;
  case (code)0xb1:
    (&stack0xfffe)[(int)pcVar55] = (&stack0xfffe)[(int)pcVar55] + (char)cVar33;
    pcVar24 = unaff_SI;
LAB_1008_1001:
    pcVar55 = pcVar55 + (int)unaff_SI;
    iVar22 = 0x22;
    do {
      if (iVar22 == 0) break;
      iVar22 = iVar22 + -1;
      pcVar70 = pcVar55;
      pcVar55 = pcVar55 + 1;
    } while (*pcVar70 != (code)0xd);
    pcVar55[-1] = SUB21(pcVar47,0);
    goto LAB_1008_1011;
  case (code)0xb3:
    iVar22 = *(int *)pcVar47 + -1;
    if (iVar22 < 0) {
      iVar22 = -iVar22;
      *in_stack_0000fff8 = 0x2d;
    }
    else {
      *in_stack_0000fff8 = 0x2b;
    }
    pbVar58 = pbVar56 + 1;
    if (999 < iVar22) {
      pbVar58 = pbVar56 + 2;
      pbVar56[1] = (char)(iVar22 / 1000) + 0x30;
      iVar22 = iVar22 % 1000;
    }
    *pbVar58 = (char)(iVar22 / 100) + 0x30;
    pbVar58[1] = (char)((iVar22 % 100) / 10) + 0x30;
    pbVar58[2] = (char)((iVar22 % 100) % 10) + 0x30;
    pbVar58[3] = 0;
    return param_4;
  case (code)0xb5:
    pcVar26[-0x1d] = (code)((byte)pcVar26[-0x1d] & bVar46 << 7);
    goto code_r0x10084d09;
  case (code)0xb6:
    goto switchD_1008_34ff_caseD_b6;
  case (code)0xb7:
    return (undefined *)((int)puVar39 + 0x14f1);
  case (code)0xb8:
    goto switchD_1008_34ff_caseD_b8;
  case (code)0xb9:
    return (undefined *)((int)unaff_DI + *(int *)pcVar47 + 1);
  case (code)0xba:
code_r0x10085a55:
    _uStack_2c = CONCAT26(0x5a65,_uStack_2c);
    _uStack_2c = (longdouble)CONCAT28(0x1008,_uStack_2c);
    uVar71 = FUN_1008_0396((uint)(byte *)in_stack_0000fff8,(uint)((ulong)in_stack_0000fff8 >> 0x10),
                           (uint)unaff_SI,1);
    uVar30 = (uint)uVar71;
    puVar39[0xa7f] = uVar30;
    _uStack_2c = CONCAT26(0x5a78,_uStack_2c);
    _uStack_2c = (longdouble)CONCAT28(0x1008,_uStack_2c);
    lVar68 = FUN_1008_01d2(uVar30,(int)uVar30 >> 0xf,0xae80,-2);
    in_stack_0000fff8 = in_stack_0000fff8 + lVar68;
    if ((int)((unkuint10)in_stack_0000ffee >> 0x40) == 0) {
      puVar38 = (uint *)&UINT_1628_1590;
    }
    else {
      puVar38 = (uint *)&UINT_1628_1576;
    }
    for (iVar22 = 1; uVar30 = puVar39[0xa7f], (int)puVar38[iVar22] < (int)uVar30;
        iVar22 = iVar22 + 1) {
    }
    puVar39[0xa7c] = iVar22 - 1U;
    puVar39[0xa7b] = uVar30 - puVar38[iVar22 - 1U];
    puVar72 = (uint *)CONCAT13(param_3._1_1_,CONCAT12((undefined1)param_3,param_2));
    _uStack_2c = CONCAT26(0x5ad5,_uStack_2c);
    _uStack_2c = (longdouble)CONCAT28(0x1008,_uStack_2c);
    uVar71 = FUN_1008_0396(*puVar72,*(uint *)(param_2 + 2),0x5180,1);
    puVar39[0xa7e] = ((int)uVar71 + 4) % 7;
    _uStack_2c = CONCAT26(0x5af2,_uStack_2c);
    _uStack_2c = (longdouble)CONCAT28(0x1008,_uStack_2c);
    uVar71 = FUN_1008_0396((uint)(byte *)in_stack_0000fff8,(uint)((ulong)in_stack_0000fff8 >> 0x10),
                           0xe10,0);
    puVar39[0xa7a] = (uint)uVar71;
    lVar68 = (long)(int)(uint)uVar71 * -0xe10;
    pbVar56 = (byte *)in_stack_0000fff8 + (int)lVar68;
    _uStack_2c = CONCAT26(0x5b14,_uStack_2c);
    _uStack_2c = (longdouble)CONCAT28(0x1008,_uStack_2c);
    uVar69 = FUN_1008_0396((uint)(byte *)(in_stack_0000fff8 + lVar68),
                           (uint)((ulong)(in_stack_0000fff8 + lVar68) >> 0x10),0x3c,0);
    puVar39[0xa79] = (uint)uVar69;
    *(byte **)pcVar55 = pbVar56 + (uint)uVar69 * -0x3c;
    puVar39[0xa80] = 0;
    return pcVar55;
  case (code)0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xbf:
    puVar1 = (uint *)(&stack0xfffe + (int)pcVar55);
    bVar17 = CARRY2(*puVar1,uVar30);
    uVar49 = *puVar1;
    *puVar1 = *puVar1 + uVar30;
    pcVar70 = (code *)swi(4);
    if (SCARRY2(uVar49,uVar30)) {
      pcVar70 = (code *)(*pcVar70)();
      uVar30 = (uint)((ulong)pcVar70 >> 0x10);
      unaff_SI = (code *)pcVar70;
    }
    uVar49 = (uint)((ulong)in_stack_0000fff8 >> 0x10);
    pcVar62 = pcVar47 + (int)pcVar26 + bVar17;
    pcVar24 = unaff_SI + (int)pcVar26 +
              (CARRY2((uint)pcVar47,(uint)pcVar26) ||
              CARRY2((uint)(pcVar47 + (int)pcVar26),(uint)bVar17));
    if ((int)pcVar24 < 0) {
LAB_1008_685d:
      *unaff_DI = uVar30;
      unaff_DI[1] = (uint)puVar39;
      unaff_DI[2] = (uint)pcVar62;
      unaff_DI[3] = (uint)pcVar24;
      puVar25 = (undefined *)CONCAT11((byte)(uVar49 >> 8) | (byte)puVar72,(char)uVar49);
      unaff_DI[4] = (uint)puVar25;
    }
    else {
      if ((pcVar24 != (code *)0x0) ||
         ((uVar30 != 0 || puVar39 != (uint *)0x0) || pcVar62 != (code *)0x0)) {
        if ((char)((uint)pcVar24 >> 8) == '\0') {
          do {
            cVar34 = (char)pcVar24;
            uVar44 = (uint)pcVar62 >> 8;
            pcVar62 = (code *)CONCAT11((char)pcVar62,(char)((uint)puVar39 >> 8));
            puVar39 = (uint *)CONCAT11((char)puVar39,(char)(uVar30 >> 8));
            uVar30 = uVar30 << 8;
            bVar65 = uVar49 < 8;
            uVar49 = uVar49 - 8;
            if (bVar65 || uVar49 == 0) goto LAB_1008_689b;
            pcVar24 = (code *)CONCAT11(cVar34,(char)uVar44);
          } while (cVar34 != '\0');
        }
        if (uVar49 != 0) {
          for (; -1 < (int)pcVar24;
              pcVar24 = (code *)((int)pcVar24 << 1 | (uint)((uVar10 & 0x10000) != 0))) {
            uVar49 = uVar49 - 1;
            if (uVar49 == 0) goto LAB_1008_689b;
            bVar65 = (int)uVar30 < 0;
            uVar30 = uVar30 << 1;
            uVar10 = (ulong)CONCAT12(bVar65,puVar39) << 1;
            puVar39 = (uint *)((uint)uVar10 | (uint)bVar65);
            bVar65 = (uVar10 & 0x10000) != 0;
            uVar10 = (ulong)CONCAT12(bVar65,pcVar62) << 1;
            pcVar62 = (code *)((uint)uVar10 | (uint)bVar65);
          }
          goto LAB_1008_685d;
        }
      }
LAB_1008_689b:
      puVar25 = (undefined *)0x0;
      *unaff_DI = 0;
      unaff_DI[1] = 0;
      unaff_DI[2] = 0;
      unaff_DI[3] = 0;
      unaff_DI[4] = 0;
    }
    return puVar25;
  case (code)0xc0:
    if (puVar39 == (uint *)0x1) {
      return unaff_SI;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc3:
    pcVar62 = (code *)CONCAT11(bVar20,(char)cVar33 + (9 < ((byte)cVar33 & 0xf) | in_AF) * -6 +
                                      (0x99 < (byte)cVar33 || (bool)uVar63) * -0x60);
    iVar40 = 3;
    iVar22 = 3;
    FUN_1008_24d8();
    FUN_1008_3eaf(iVar22);
    pcVar24 = unaff_SI;
    pcVar55 = (code *)FUN_1008_3e78(iVar40);
    pcVar47 = (code *)0x0;
    if (pcVar55 != (code *)0x0) {
      unaff_SI = (code *)&DAT_1628_0009;
      if (*pcVar55 == (code)0x4d) {
        unaff_SI = (code *)0xf;
      }
      goto LAB_1008_1001;
    }
LAB_1008_1011:
    FATALAPPEXIT();
    FATALEXIT();
    _uStack_2c = (longdouble)(ZEXT410((uint *)CONCAT22(pcVar24,unaff_DI)) << 0x30);
    uVar73 = (undefined6)((unkuint10)_uStack_2c >> 0x20);
    _uStack_2c = (longdouble)CONCAT64(uVar73,FATALEXIT);
    _uStack_2c = (longdouble)CONCAT82(stack0xffd6,0x1038);
    unaff_SI = (code *)FUN_1008_1040(0,unaff_DI,(uint)pcVar24,in_stack_0000ffec);
switchD_1008_34ff_caseD_e1:
    return unaff_SI;
  case (code)0xc4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc6:
    pcVar70 = (code *)swi(0x21);
    cVar34 = (*pcVar70)();
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    puVar25 = (undefined *)0xffff;
    if ((char)(cVar34 + '\x01') == (char)param_2) {
      puVar25 = (undefined *)0x0;
    }
    return puVar25;
  case (code)0xca:
    unaff_SI = (code *)0x0;
    if (((byte)pcVar75[0x1233] & 0x20) == 0) goto LAB_1008_4cec;
code_r0x10084d09:
    _uStack_2c = (longdouble)CONCAT28(0x4d14,uVar16);
    FUN_1008_199e(0x1008,(uint)pcVar47,(uint)unaff_SI,(uint)unaff_SI,2);
    puVar39 = (uint *)0x0;
LAB_1008_4cec:
    **(char **)(pcVar26 + 6) = (char)param_2;
    if (puVar39 == (uint *)0x0) {
      puVar25 = (undefined *)((uint)param_2 & 0xff);
    }
    else {
      puVar25 = (undefined *)0xffff;
      pcVar26[10] = (code)((byte)pcVar26[10] | 0x20);
    }
    return puVar25;
  case (code)0xcb:
    *(code **)(pcVar47 + (int)pcVar26) = unaff_SI + *(int *)(pcVar47 + (int)pcVar26);
    pcVar62 = pcVar24;
    goto LAB_1008_0038;
  case (code)0xce:
    bVar17 = (char)cVar19 + (&stack0xbac6)[(int)pcVar55];
    cVar34 = bVar17 + uVar63;
    *(char *)((int)puVar39 + 0x14e7) =
         *(char *)((int)puVar39 + 0x14e7) + cVar34 +
         (CARRY1((byte)cVar19,(&stack0xbac6)[(int)pcVar55]) || CARRY1(bVar17,uVar63));
    if (cVar34 != '\x01') {
      if (((pcVar26 != (code *)0xfffc) ||
          ((pbVar56 = (byte *)&DAT_1628_1724, param_7 != (uint *)0x8000 &&
           ((param_7 != (uint *)0xc000 ||
            (pbVar56 = (byte *)&DAT_1628_172a, (char)puVar39[0xa79] != '-')))))) &&
         (pbVar56 = (byte *)&DAT_1628_1716, ((uint)param_7 & 0x4000) != 0)) {
        pbVar56 = (byte *)&DAT_1628_171d;
      }
      *(undefined2 *)pcVar55 = 1;
      pbVar58 = (byte *)((int)puVar39 + 0x14f3);
      for (iVar22 = *pbVar56 + 1; iVar22 != 0; iVar22 = iVar22 + -1) {
        pbVar4 = pbVar58;
        pbVar58 = pbVar58 + 1;
        pbVar3 = pbVar56;
        pbVar56 = pbVar56 + 1;
        *pbVar4 = *pbVar3;
      }
      return (undefined *)0x0;
    }
    uVar49 = ((uint)pcVar47 >> 8) * 0x9a;
    iVar22 = (uVar30 + (int)pcVar55 * 2 + (uint)CARRY2((uint)bVar20 * 0x4d,uVar49) + -0x1343) -
             (uint)((uint)bVar20 * 0x4d + uVar49 < 0x12f4);
    _uStack_2c = (longdouble)CONCAT28(0x4f32,uVar16);
    FUN_1008_621c(1,-iVar22,(undefined2 *)CONCAT22(unaff_SS,&param_3));
    while ((undefined *)0x3ffe < param_8) {
      iVar22 = iVar22 + 1;
      FUN_1008_62f1((int *)&UNK_1008_4e48,(uint *)CONCAT22(unaff_SS,&param_3));
    }
    *(int *)param_1 = iVar22;
    puVar39 = (uint *)puVar72;
    if ((((uint)param_2 & 1) == 0) || (puVar39 = (uint *)((int)puVar39 + iVar22), -1 < (int)puVar39)
       ) {
      if ((uint *)0x15 < puVar39) {
        puVar39 = (uint *)0x15;
      }
      iVar22 = (int)puVar39 + 1;
      bVar17 = 0;
      uVar30 = CONCAT11(param_3._1_1_,(undefined1)param_3);
      for (cVar34 = -((char)param_8 + '\x02'); cVar34 != '\0'; cVar34 = cVar34 + -1) {
        uVar49 = (uint)param_7 & 1;
        param_7 = (uint *)((uint)param_7 >> 1);
        bVar17 = (byte)(CONCAT11((uVar30 & 1) != 0,bVar17) >> 1);
        uVar30 = (uint)(CONCAT12(((uint)param_4 & 1) != 0,uVar30) >> 1);
        param_4 = (undefined *)(CONCAT12(((uint)param_5 & 1) != 0,param_4) >> 1);
        param_5 = (undefined *)(CONCAT12(((uint)param_6 & 1) != 0,param_5) >> 1);
        param_6 = (undefined *)(CONCAT12(uVar49 != 0,param_6) >> 1);
      }
      LOCK();
      UNLOCK();
      pbVar56 = param_1 + 4;
      do {
        pbVar58 = pbVar56;
        uVar10 = (ulong)CONCAT12((char)bVar17 < '\0',uVar30) << 1;
        bVar65 = (uVar10 & 0x10000) != 0;
        uVar6 = (ulong)CONCAT12(bVar65,param_4) << 1;
        bVar64 = (uVar6 & 0x10000) != 0;
        uVar7 = (ulong)CONCAT12(bVar64,param_5) << 1;
        bVar12 = (uVar7 & 0x10000) != 0;
        uVar8 = (ulong)CONCAT12(bVar12,param_6) << 1;
        bVar13 = (uVar8 & 0x10000) != 0;
        uVar9 = (ulong)CONCAT12(bVar13,param_7) << 1;
        uVar44 = (uint)((uVar10 & 0xffff | (ulong)((char)bVar17 < '\0')) << 1) |
                 (uint)((char)(bVar17 * '\x02') < '\0');
        uVar54 = (uint)((uVar6 & 0xffff | (ulong)bVar65) << 1) | (uint)((uVar10 & 0x8000) != 0);
        uVar43 = (uint)((uVar7 & 0xffff | (ulong)bVar64) << 1) | (uint)((uVar6 & 0x8000) != 0);
        uVar37 = (uint)((uVar8 & 0xffff | (ulong)bVar12) << 1) | (uint)((uVar7 & 0x8000) != 0);
        uVar48 = (uint)((uVar9 & 0xffff | (ulong)bVar13) << 1) | (uint)((uVar8 & 0x8000) != 0);
        uVar49 = (uint)CARRY1(bVar17 * '\x04',bVar17);
        uVar41 = uVar44 + uVar30;
        uVar44 = (uint)(CARRY2(uVar44,uVar30) || CARRY2(uVar41,uVar49));
        uVar45 = (uint)(CARRY2(uVar54,(uint)param_4) || CARRY2((uint)(param_4 + uVar54),uVar44));
        uVar60 = (uint)(CARRY2(uVar43,(uint)param_5) || CARRY2((uint)(param_5 + uVar43),uVar45));
        uVar29 = (uint)(CARRY2(uVar37,(uint)param_6) || CARRY2((uint)(param_6 + uVar37),uVar60));
        bVar64 = CARRY2(uVar48,(uint)param_7);
        uVar48 = uVar48 + (int)param_7;
        bVar65 = (char)(bVar17 * '\x05') < '\0';
        bVar17 = bVar17 * '\n';
        uVar10 = (ulong)CONCAT12(bVar65,uVar41 + uVar49) << 1;
        uVar30 = (uint)uVar10 | (uint)bVar65;
        bVar65 = (uVar10 & 0x10000) != 0;
        uVar10 = (ulong)CONCAT12(bVar65,param_4 + uVar54 + uVar44) << 1;
        param_4 = (undefined *)((uint)uVar10 | (uint)bVar65);
        bVar65 = (uVar10 & 0x10000) != 0;
        uVar10 = (ulong)CONCAT12(bVar65,param_5 + uVar43 + uVar45) << 1;
        param_5 = (undefined *)((uint)uVar10 | (uint)bVar65);
        bVar65 = (uVar10 & 0x10000) != 0;
        uVar10 = (ulong)CONCAT12(bVar65,param_6 + uVar37 + uVar60) << 1;
        param_6 = (undefined *)((uint)uVar10 | (uint)bVar65);
        bVar65 = (uVar10 & 0x10000) != 0;
        uVar10 = (ulong)CONCAT12(bVar65,uVar48 + uVar29) << 1;
        param_7 = (uint *)((uint)uVar10 | (uint)bVar65);
        bVar20 = (((((uVar9 & 0x10000) != 0) << 1 | (uVar9 & 0x8000) != 0) +
                  (bVar64 || CARRY2(uVar48,uVar29))) * '\x02' | (uVar10 & 0x10000) != 0) + 0x30;
        LOCK();
        UNLOCK();
        *pbVar58 = bVar20;
        LOCK();
        UNLOCK();
        iVar22 = iVar22 + -1;
        pbVar56 = pbVar58 + 1;
      } while (iVar22 != 0);
      pbVar58 = pbVar58 + -1;
      bVar65 = bVar20 == 0x35;
      if (0x34 < bVar20) {
        for (; param_1 + 4 <= pbVar58; pbVar58 = pbVar58 + -1) {
          if (*pbVar58 != 0x39) goto LAB_1008_5033;
          *pbVar58 = 0x30;
        }
        pbVar58 = pbVar58 + 1;
        *pbVar58 = 0x30;
        *(int *)param_1 = *(int *)param_1 + 1;
LAB_1008_5033:
        *pbVar58 = *pbVar58 + 1;
        param_1[3] = ((char)pbVar58 - (char)(param_1 + 4)) + '\x01';
        return (undefined *)0x1;
      }
      if (puVar39 != (uint *)0x0) {
        do {
          if (puVar39 == (uint *)0x0) break;
          puVar39 = (uint *)((int)puVar39 + -1);
          pbVar3 = pbVar58;
          pbVar58 = pbVar58 + -1;
          bVar65 = *pbVar3 == 0x30;
        } while (bVar65);
        if (!bVar65) {
          param_1[3] = (char)puVar39 + '\x01';
          return (undefined *)0x1;
        }
      }
    }
    *(undefined2 *)param_1 = 0;
    param_1[2] = 0x20;
    param_1[3] = 0;
    param_1[4] = 0;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281508) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)0x1;
  case (code)0xcf:
    goto switchD_1008_34ff_caseD_cf;
  case (code)0xd0:
    puVar25 = (undefined *)(*DAT_1628_1914)();
    return puVar25;
  case (code)0xd1:
    if (((bVar65) && (unaff_SI = (code *)0x0, ((uint)puVar59 & 0x18) != 0)) &&
       (unaff_SI = (code *)0x2, ((uint)puVar59 & 8) == 0)) {
      unaff_SI = (code *)0x1;
    }
    return unaff_SI;
  case (code)0xd2:
    return (undefined *)((uint)unaff_SI | 0x19);
  case (code)0xd3:
    goto switchD_1008_34ff_caseD_d3;
  case (code)0xdd:
    do {
      do {
        uVar30 = ~(uint)pcVar55;
        uVar30 = (((int)puVar39 - 1U) - uVar30 & -(uint)((int)puVar39 - 1U < uVar30)) + uVar30;
        uVar49 = ~(uint)pcVar26;
        uVar30 = (uVar30 - uVar49 & -(uint)(uVar30 < uVar49)) + uVar49 + 1;
        puVar39 = (uint *)((int)puVar39 - uVar30);
        for (uVar49 = uVar30 >> 1; uVar49 != 0; uVar49 = uVar49 - 1) {
          pcVar2 = pcVar55;
          pcVar55 = pcVar55 + 2;
          pcVar70 = pcVar26;
          pcVar26 = pcVar26 + 2;
          *(undefined2 *)pcVar2 = *(undefined2 *)pcVar70;
        }
        for (uVar30 = (uint)((uVar30 & 1) != 0); uVar30 != 0; uVar30 = uVar30 - 1) {
          pcVar2 = pcVar55;
          pcVar55 = pcVar55 + 1;
          pcVar70 = pcVar26;
          pcVar26 = pcVar26 + 1;
          *pcVar2 = *pcVar70;
        }
        if (puVar39 == (uint *)0x0) {
          return param_2;
        }
        if (pcVar26 == (code *)0x0) {
          pcVar24 = pcVar24 + 0xd4;
        }
      } while (pcVar55 != (code *)0x0);
      unaff_ES = unaff_ES + 0x6a;
    } while( true );
  case (code)0xde:
    goto switchD_1008_34ff_caseD_de;
  case (code)0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe0:
    if (DAT_1628_17b6 < 3) {
      puVar27 = FUN_1008_54c3();
      return (undefined *)puVar27;
    }
    puVar25 = (undefined *)FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
    fsin(lVar67);
    return puVar25;
  case (code)0xe1:
    goto switchD_1008_34ff_caseD_e1;
  case (code)0xe2:
    return unaff_SI;
  case (code)0xe3:
  case (code)0xfb:
    puVar25 = FUN_1008_4ac8(unaff_SI,in_stack_0000ffec,pcVar75,(undefined *)puVar38,puVar59,
                            (undefined *)((unkuint10)in_stack_0000ffee >> 0x30),iVar22,pbVar56,
                            iVar40,(char *)puVar72);
    return puVar25;
  case (code)0xe4:
  case (code)0xfc:
    DAT_1628_14d2 = pcVar26;
    DAT_1628_14d4 = pcVar47;
    return unaff_SI;
  case (code)0xe5:
  case (code)0xfd:
    return unaff_SI;
  case (code)0xe6:
  case (code)0xfe:
    return unaff_SI;
  case (code)0xe7:
  case (code)0xff:
    DAT_1628_1229 = (char)cVar33 + -0x50;
    WAITEVENT();
switchD_1008_34ff_caseD_cf:
    iVar22 = INITAPP();
    if (iVar22 == 0) {
      puVar25 = (undefined *)FUN_1008_02d0();
      return puVar25;
    }
    FUN_1008_0010();
    FUN_1008_25b6(0x1778);
    FUN_1008_24fc();
    FUN_1008_0fc4();
    _uStack_2c = CONCAT26(0x386,_uStack_2c);
    _uStack_2c = (longdouble)CONCAT28(0x1778,_uStack_2c);
    FUN_1008_79ea();
    FUN_1008_00f8();
    puVar25 = (undefined *)FUN_1008_0fe0(unaff_DI,unaff_SI);
    return puVar25;
  case (code)0xe8:
    for (; puVar39 != (uint *)0x0; puVar39 = (uint *)((int)puVar39 + -1)) {
      pcVar70 = pcVar55;
      pcVar55 = pcVar55 + 2;
      *(undefined2 *)pcVar70 = 0;
    }
    puVar39 = (uint *)CONCAT11(param_3._1_1_,(undefined1)param_3);
    piVar11 = (int *)CONCAT13(param_2._1_1_,CONCAT12((char)param_2,param_1));
    uVar61 = (undefined2)((ulong)piVar11 >> 0x10);
    puVar84 = (undefined *)((ulong)(puVar39[5] ^ *(uint *)(param_1 + 10)) & 0xffff8000);
    uVar30 = puVar39[5] & 0x7fff;
    if (((uVar30 == 0x7fff) || (uVar49 = *(uint *)(param_1 + 10) & 0x7fff, uVar49 == 0x7fff)) ||
       (uVar44 = uVar30 + uVar49, 0xbffd < uVar44)) {
      puVar25 = (undefined *)FUN_1008_645a();
      return puVar25;
    }
    if (((uVar44 < 0x3fc0) ||
        ((uVar30 == 0 &&
         (uVar44 = uVar44 + 1,
         (((*(uint *)CONCAT22(param_4,puVar39) == 0 && puVar39[1] == 0) && puVar39[2] == 0) &&
         puVar39[3] == 0) && puVar39[4] == 0)))) ||
       ((uVar49 == 0 &&
        (uVar44 = uVar44 + 1,
        (((*piVar11 == 0 && *(int *)(param_1 + 2) == 0) && *(int *)(param_1 + 4) == 0) &&
        *(int *)(param_1 + 6) == 0) && *(int *)(param_1 + 8) == 0)))) {
      puVar25 = (undefined *)FUN_1008_6445();
      return puVar25;
    }
    puVar39[5] = uVar44 + 0xc002;
    iVar40 = 5;
    puVar38 = (uint *)&stack0xffec;
    puVar59 = (uint *)(param_1 + 8);
    puVar36 = puVar39;
    iVar22 = iVar40;
    do {
      do {
        uVar45 = (uint)((ulong)*puVar59 * (ulong)*puVar39 >> 0x10);
        uVar49 = (uint)((ulong)*puVar59 * (ulong)*puVar39);
        puVar72 = puVar38;
        uVar30 = *puVar72;
        *puVar72 = *puVar72 + uVar49;
        puVar72 = puVar38 + 1;
        uVar49 = (uint)CARRY2(uVar30,uVar49);
        uVar30 = *puVar72;
        uVar44 = *puVar72 + uVar45;
        *puVar72 = uVar44 + uVar49;
        puVar38[2] = puVar38[2] + (uint)(CARRY2(uVar30,uVar45) || CARRY2(uVar44,uVar49));
        puVar39 = puVar39 + 1;
        iVar40 = iVar40 + -1;
        puVar59 = puVar59 + -1;
      } while (iVar40 != 0);
      puVar38 = puVar38 + 1;
      puVar39 = puVar36 + 1;
      iVar40 = iVar22 + -1;
      puVar59 = (uint *)(param_1 + 8);
      puVar36 = puVar39;
      iVar22 = iVar40;
    } while (iVar40 != 0);
    puVar39 = (uint *)CONCAT11(param_3._1_1_,(undefined1)param_3);
    uVar45 = (uint)in_stack_0000ffee;
    uVar44 = (uint)((unkuint10)in_stack_0000ffee >> 0x10);
    uVar49 = (uint)((unkuint10)in_stack_0000ffee >> 0x20);
    uVar30 = (uint)((unkuint10)in_stack_0000ffee >> 0x30);
    uVar60 = (uint)((unkuint10)in_stack_0000ffee >> 0x40);
    if (0 < (int)puVar39[5]) {
      do {
        if ((int)uVar60 < 0) goto LAB_1008_63d7;
        bVar65 = (int)in_stack_0000ffec < 0;
        in_stack_0000ffec = in_stack_0000ffec << 1;
        uVar10 = (ulong)CONCAT12(bVar65,uVar45) << 1;
        uVar45 = (uint)uVar10 | (uint)bVar65;
        bVar65 = (uVar10 & 0x10000) != 0;
        uVar10 = (ulong)CONCAT12(bVar65,uVar44) << 1;
        uVar44 = (uint)uVar10 | (uint)bVar65;
        bVar65 = (uVar10 & 0x10000) != 0;
        uVar10 = (ulong)CONCAT12(bVar65,uVar49) << 1;
        uVar49 = (uint)uVar10 | (uint)bVar65;
        bVar65 = (uVar10 & 0x10000) != 0;
        uVar10 = (ulong)CONCAT12(bVar65,uVar30) << 1;
        uVar30 = (uint)uVar10 | (uint)bVar65;
        uVar60 = uVar60 << 1 | (uint)((uVar10 & 0x10000) != 0);
        puVar72 = puVar39 + 5;
        *puVar72 = *puVar72 - 1;
      } while (*puVar72 != 0);
    }
    puVar39[5] = puVar39[5] - 1;
    uVar29 = uVar30;
    uVar41 = uVar44;
    uVar48 = uVar45;
    uVar37 = uVar49;
    uVar43 = in_stack_0000ffec;
    do {
      uVar30 = uVar60 & 1;
      uVar60 = uVar60 >> 1;
      uVar30 = (uint)(CONCAT12(uVar30 != 0,uVar29) >> 1);
      uVar49 = (uint)(CONCAT12((uVar29 & 1) != 0,uVar37) >> 1);
      uVar44 = (uint)(CONCAT12((uVar37 & 1) != 0,uVar41) >> 1);
      uVar45 = (uint)(CONCAT12((uVar41 & 1) != 0,uVar48) >> 1);
      in_stack_0000ffec = (uint)(CONCAT12((uVar48 & 1) != 0,uVar43) >> 1);
      uVar54 = (int)((ulong)in_stack_0000fff8 >> 0x10) + (uint)((uVar43 & 1) != 0);
      in_stack_0000fff8 = (byte *)((ulong)uVar54 << 0x10);
      puVar72 = puVar39 + 5;
      *puVar72 = *puVar72 + 1;
      uVar29 = uVar30;
      uVar41 = uVar44;
      uVar48 = uVar45;
      uVar37 = uVar49;
      uVar43 = in_stack_0000ffec;
    } while (*puVar72 != 0);
    if (uVar54 != 0) {
      in_stack_0000ffec = in_stack_0000ffec | 1;
    }
LAB_1008_63d7:
    if ((0x7fff < in_stack_0000ffec) && ((0x8000 < in_stack_0000ffec || ((uVar45 & 1) != 0)))) {
      bVar64 = 0xfffe < uVar45;
      uVar45 = uVar45 + 1;
      bVar65 = CARRY2(uVar44,(uint)bVar64);
      uVar44 = uVar44 + bVar64;
      uVar29 = (uint)bVar65;
      bVar65 = CARRY2(uVar49,uVar29);
      uVar49 = uVar49 + uVar29;
      uVar29 = (uint)bVar65;
      bVar65 = CARRY2(uVar30,uVar29);
      uVar30 = uVar30 + uVar29;
      uVar29 = (uint)bVar65;
      bVar65 = CARRY2(uVar60,uVar29);
      uVar60 = uVar60 + uVar29;
      if (bVar65) {
        uVar60 = 0x8000;
        puVar39[5] = puVar39[5] + 1;
      }
    }
    puVar25 = (undefined *)puVar84;
    if (puVar39[5] < 0x7fff) {
      puVar39[4] = uVar60;
      puVar39[3] = uVar30;
      puVar39[2] = uVar49;
      puVar39[1] = uVar44;
      *puVar39 = uVar45;
      puVar39[5] = puVar39[5] | (uint)puVar25;
    }
    else {
      puVar39[5] = (uint)puVar25 | 0x7fff;
      puVar25 = (undefined *)0x0;
      puVar39[4] = 0;
      puVar39[3] = 0;
      puVar39[2] = 0;
      puVar39[1] = 0;
      *puVar39 = 0;
    }
    return puVar25;
  case (code)0xe9:
    return (undefined *)((uint)unaff_SI | 0x19);
  case (code)0xea:
    DAT_1628_190a = 1;
    uVar30 = GETVERSION();
    if ((int)((uVar30 >> 8) + uVar30 * 0x100) < 0x30a) {
      puVar31 = (undefined2 *)((int)(undefined2 *)&DAT_1628_0003 + 1);
    }
    else {
      uVar30 = GETWINFLAGS();
      if ((uVar30 & 2) == 0) {
        SETERRORMODE();
        puVar31 = (undefined2 *)FUN_1008_7414();
        if (puVar31 == (undefined2 *)0x0) {
          puVar31 = (undefined2 *)FUN_1008_7490();
          if (puVar31 == (undefined2 *)0x0) {
            if (CONCAT11(param_3._1_1_,(undefined1)param_3) != 0 || param_2 != (undefined *)0x0) {
              uVar71 = FUN_1008_7536();
              *(int *)param_2 = (int)uVar71;
              *(int *)(param_2 + 2) = (int)((ulong)uVar71 >> 0x10);
            }
            if (DAT_1628_1912 == 1) {
              FUN_1008_7050();
            }
            puVar31 = (undefined2 *)0x0;
          }
          else {
            FUN_1008_766a();
          }
        }
        _uStack_2c = (longdouble)CONCAT28(0x7405,_uStack_2c);
        SETERRORMODE();
      }
      else {
        puVar31 = (undefined2 *)&DAT_1628_0003;
      }
    }
    return (undefined *)puVar31;
  case (code)0xeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf5:
    return unaff_SI;
  case (code)0xf8:
    if (DAT_1628_17b6 < 3) {
      puVar27 = FUN_1008_54ac();
      return (undefined *)puVar27;
    }
    puVar25 = (undefined *)FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
    fcos(lVar67);
    return puVar25;
  case (code)0xf9:
    if (param_5 != (undefined *)0x0 || param_4 != (undefined *)0x0) {
      *(code *)CONCAT22(param_5,param_4) = *pcVar47;
      param_4[1] = param_2[1];
      param_4[2] = 0;
    }
    pcVar23 = param_2 + 2;
    pcVar82 = (char *)0x0;
    Var78 = CONCAT64((int6)((unkuint10)in_stack_0000ffee >> 0x20),
                     (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),pcVar23));
    while( true ) {
      pcVar76 = (char *)Var78;
      uVar61 = (undefined2)((unkuint10)Var78 >> 0x10);
      if (*pcVar76 == '\0') break;
      if ((*pcVar76 == '/') || (*pcVar76 == '\\')) {
        pcVar82 = (char *)CONCAT22(uVar61,(char *)((int)Var78 + 1));
      }
      else if (*pcVar76 == '.') {
        Var78 = CONCAT28(uVar61,CONCAT26((int)Var78,(int6)Var78));
      }
      Var78 = CONCAT82((sqword)((unkuint10)Var78 >> 0x10),(int)Var78 + 1);
    }
    if ((int)((ulong)pcVar82 >> 0x10) == 0 && (char *)pcVar82 == (char *)0x0) {
      if (param_7 != (uint *)0x0 || param_6 != (undefined *)0x0) {
        *(undefined1 *)CONCAT22(param_7,param_6) = 0;
      }
    }
    else {
      if (param_7 != (uint *)0x0 || param_6 != (undefined *)0x0) {
        iVar22 = (int)(char *)pcVar82 - (int)pcVar23;
        if (0xff < iVar22) {
          iVar22 = 0xff;
        }
        _uStack_2c = CONCAT26((char *)s_M6111__MATH___floating_point_err_1628_23c3 + 0x2b,_uStack_2c
                             );
        _uStack_2c = (longdouble)CONCAT28(0x1008,_uStack_2c);
        FUN_1008_060e((char *)CONCAT22(param_7,param_6),
                      (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),pcVar23),iVar22);
        param_6[iVar22] = 0;
        uVar16 = _uStack_2c;
      }
      _uStack_2c = uVar16;
      pcVar23 = (char *)pcVar82;
      param_3._0_1_ = (undefined1)((ulong)pcVar82 >> 0x10);
      param_3._1_1_ = (undefined1)((ulong)pcVar82 >> 0x18);
    }
    pcVar57 = (char *)((unkuint10)Var78 >> 0x30);
    if (((int)((unkuint10)Var78 >> 0x40) == 0 && pcVar57 == (char *)0x0) || (pcVar57 < pcVar23)) {
      if (param_9 != 0 || param_8 != (undefined *)0x0) {
        iVar22 = (int)Var78 - (int)pcVar23;
        if (0xff < iVar22) {
          iVar22 = 0xff;
        }
        _uStack_2c = CONCAT26(0x24b6,_uStack_2c);
        _uStack_2c = (longdouble)CONCAT28(0x1008,_uStack_2c);
        FUN_1008_060e((char *)CONCAT22(param_9,param_8),
                      (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),pcVar23),iVar22);
        param_8[iVar22] = 0;
      }
      pcVar23 = (char *)(param_10._2_2_ | (uint)(char *)param_10);
      if (pcVar23 != (char *)0x0) {
        *param_10 = '\0';
      }
    }
    else {
      if (param_9 != 0 || param_8 != (undefined *)0x0) {
        iVar22 = (int)pcVar57 - (int)pcVar23;
        if (0xff < iVar22) {
          iVar22 = 0xff;
        }
        _uStack_2c = CONCAT26(0x244b,_uStack_2c);
        _uStack_2c = (longdouble)CONCAT28(0x1008,_uStack_2c);
        FUN_1008_060e((char *)CONCAT22(param_9,param_8),
                      (char *)CONCAT22(CONCAT11(param_3._1_1_,(undefined1)param_3),pcVar23),iVar22);
        param_8[iVar22] = 0;
      }
      pcVar23 = (char *)0x0;
      if (param_10._2_2_ != 0 || (char *)param_10 != (char *)0x0) {
        iVar22 = (int)Var78 - (int)((unkuint10)Var78 >> 0x30);
        if (0xff < iVar22) {
          iVar22 = 0xff;
        }
        _uStack_2c = CONCAT26((char *)s__SING_error_1628_247f,_uStack_2c);
        _uStack_2c = (longdouble)CONCAT28(0x1008,_uStack_2c);
        pcVar23 = FUN_1008_060e(param_10,(char *)((unkuint10)Var78 >> 0x30),iVar22);
        ((char *)param_10)[iVar22] = '\0';
      }
    }
    return pcVar23;
  case (code)0xfa:
    return unaff_SI;
  }
  DAT_1628_14e8 = (double)lVar67;
  iVar22 = FUN_1008_5162();
  if (iVar22 == 0) {
    cVar34 = '!';
    if ((code *)0x2 < DAT_1628_14d2) {
      cVar34 = '\"';
    }
    DAT_1628_121a = (int)cVar34;
    uVar30 = ((uint *)&UINT_1628_14f6)[(int)pcVar26];
    if (uVar30 != 0) {
      FUN_1008_517c();
      FUN_1008_517c();
      FUN_1008_3eaf(uVar30);
    }
  }
  lVar67 = (longdouble)DAT_1628_14e8;
LAB_1008_3483:
  DAT_1628_1210 = (double)lVar67;
  pcVar70 = (code *)swi(0x3d);
  puVar25 = (undefined *)(*pcVar70)();
  return puVar25;
}


