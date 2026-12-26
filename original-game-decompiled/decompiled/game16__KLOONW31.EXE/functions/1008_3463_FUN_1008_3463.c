
/* ==== FUN_1008_3463 @ 1008:3463 ==== 
 * signature: undefined * __cdecl16far FUN_1008_3463(undefined * param_1, uint param_2)
 * body: 1008:0000-1008:000f;1008:012f-1008:0134;1008:3463-1008:358a
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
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

undefined * __cdecl16far FUN_1008_3463(undefined *param_1,uint param_2)

{
  code cVar1;
  code *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  code cVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  int *piVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  bool bVar18;
  bool bVar19;
  byte bVar20;
  code cVar21;
  char cVar22;
  int iVar23;
  code *pcVar24;
  code *pcVar25;
  undefined1 extraout_AH;
  char *pcVar26;
  undefined *puVar27;
  code *pcVar28;
  byte bVar33;
  undefined8 *puVar29;
  code cVar34;
  uint uVar30;
  undefined2 *puVar31;
  undefined4 *puVar32;
  char cVar35;
  uint uVar36;
  uint *puVar37;
  uint *puVar38;
  int iVar39;
  uint uVar40;
  char *pcVar41;
  uint in_DX;
  uint extraout_DX;
  byte bVar45;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  undefined2 extraout_DX_00;
  code *pcVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  undefined2 *unaff_BP;
  undefined2 *puVar50;
  code *unaff_SI;
  uint *puVar51;
  code *pcVar52;
  byte *pbVar53;
  char *pcVar54;
  uint *unaff_DI;
  byte *pbVar55;
  int *piVar56;
  int *piVar57;
  uint *puVar58;
  uint uVar59;
  undefined2 uVar60;
  uint *unaff_ES;
  code *unaff_SS;
  undefined2 uVar61;
  undefined1 uVar62;
  bool bVar63;
  byte in_AF;
  bool bVar64;
  undefined2 in_FPUControlWord;
  uint in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined4 in_FPUDataPointer;
  longdouble in_ST0;
  longdouble lVar65;
  longdouble in_ST1;
  longdouble lVar66;
  long lVar67;
  code *pcVar68;
  undefined4 uVar69;
  uint *puVar70;
  uint in_stack_00000000;
  code *in_stack_00000002;
  undefined *in_stack_00000008;
  int in_stack_0000000a;
  undefined *in_stack_0000000c;
  int in_stack_0000000e;
  char *in_stack_00000010;
  uint *in_stack_000025bf;
  int in_stack_000025c1;
  undefined4 in_stack_000025c3;
  uint uStack_16;
  code *pcVar71;
  
  pcVar24 = (code *)&UINT_1628_1628;
  bVar20 = *(byte *)((int)unaff_BP + -0x11);
  if (((char)bVar20 < '\x01') || (bVar20 == 6)) {
    DAT_1628_1210 = (double)in_ST0;
    unaff_BP[-5] = (in_FPUStatusWord >> 8 & 0x7f) << 8;
    pcVar68 = (code *)swi(0x3d);
    bVar20 = (*pcVar68)();
    in_DX = extraout_DX;
    if ((unaff_BP[-5] & 8) == 0) {
      if (bVar20 != 6) goto LAB_1008_3483;
    }
    else {
      bVar20 = 3;
    }
  }
  pcVar28 = (code *)(int)(char)bVar20;
  DAT_1628_14d2 = pcVar28;
  iVar23 = unaff_BP[-8];
  pcVar46 = (code *)(iVar23 + 1);
  DAT_1628_14d4 = pcVar46;
  DAT_1628_14d6 = (uint *)&UINT_1628_1628;
                    /* WARNING (jumptable): Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281507) is written */
  UINT_1628_1506._1_1_ = 0;
  if (((*(int *)pcVar46 == 0x6f6c) && (*(char *)(iVar23 + 3) == 'g')) && (bVar20 == 2)) {
                    /* WARNING (jumptable): Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281507) is written */
    UINT_1628_1506._1_1_ = 1;
  }
  DAT_1628_14d8 = *(undefined8 *)(unaff_BP + 3);
  if (*(char *)(iVar23 + 0xd) != '\x01') {
    DAT_1628_14e0 = *(undefined8 *)(unaff_BP + 7);
  }
  cVar21 = (pcVar46 + (int)pcVar28)[5];
  puVar38 = (uint *)(uint)(byte)cVar21;
  uVar62 = (uint *)0xeb0f < puVar38;
  pcVar52 = (code *)(puVar38 + 0xa78);
  bVar64 = pcVar52 == (code *)0x0;
  puVar27 = (undefined *)0x1008;
  cVar34 = SUB21(unaff_SI,0);
  bVar33 = (byte)((uint)unaff_SI >> 8);
  bVar45 = (byte)(in_DX >> 8);
  pcVar25 = unaff_SI;
  switch(cVar21) {
  case (code)0x0:
    break;
  case (code)0x1:
    goto code_r0x10080135;
  case (code)0x2:
  case (code)0xbd:
    in_ST0 = in_ST1;
    break;
  case (code)0x3:
    for (; puVar38 != (uint *)0x0; puVar38 = (uint *)((int)puVar38 + -1)) {
      pcVar68 = pcVar52;
      pcVar52 = pcVar52 + 2;
      *(code **)pcVar68 = unaff_SI;
    }
    for (uVar30 = (uint)(byte)uVar62; uVar30 != 0; uVar30 = uVar30 - 1) {
      pcVar68 = pcVar52;
      pcVar52 = pcVar52 + 1;
      *pcVar68 = cVar34;
    }
    return (undefined *)unaff_BP[3];
  case (code)0x4:
    lVar65 = (longdouble)0;
    unaff_BP[-5] = (uint)(in_ST0 < lVar65) << 8 | (uint)(NAN(in_ST0) || NAN(lVar65)) << 10 |
                   (uint)(in_ST0 == lVar65) << 0xe;
    pcVar68 = (code *)swi(0x3d);
    (*pcVar68)();
    if ((*(byte *)((int)unaff_BP + -9) & 1) != 0) goto code_r0x10083523;
    in_ST0 = (longdouble)DAT_1628_1756;
    break;
  case (code)0x5:
    if ((s_button_1628_02cc._2_2_ & 1) == 0) {
      pcVar68 = (code *)swi(0x21);
      (*pcVar68)();
    }
    else {
      DOS3CALL();
    }
    puVar27 = (undefined *)FUN_1008_358c();
    return puVar27;
  case (code)0x6:
code_r0x10083523:
    in_ST0 = -(longdouble)DAT_1628_1756;
    break;
  case (code)0x7:
    pcVar46 = (code *)(code *)*(undefined4 *)((int)unaff_BP + -0x7f);
  case (code)0x5f:
    *(int *)((code *)((int)unaff_BP + (int)pcVar28) + 0x7478) =
         *(int *)((code *)((int)unaff_BP + (int)pcVar28) + 0x7478) + 1;
    do {
      do {
        FUN_1008_78fe();
        uVar60 = extraout_DX_00;
        if (!(bool)uVar62) {
LAB_1008_7849:
          puVar38 = FUN_1008_7882();
          puVar70 = (uint *)CONCAT22(uVar60,puVar38);
LAB_1008_784c:
          *(undefined2 *)((int)(undefined4 *)&DAT_1628_19be + 2) = (int)((ulong)puVar70 >> 0x10);
          *(code **)(undefined4 *)&DAT_1628_19be = pcVar46;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          return (undefined *)(uint *)puVar70;
        }
        do {
          if (*(int *)&DAT_1628_19b8 == 0 && *(int *)&DAT_1628_19b6 == 0) {
            return (undefined *)0x0;
          }
          iVar23 = (*(code *)*(undefined2 *)&DAT_1628_19b6)();
          if (iVar23 == 0) {
            return (undefined *)0x0;
          }
        } while (0xffe6 < (uint)unaff_BP[3]);
        uVar62 = false;
      } while (*(int *)((int)(undefined4 *)&DAT_1628_19ba + 2) == 0);
      pcVar52 = (code *)0x7882;
      while( true ) {
        pcVar28 = (code *)*(undefined2 *)&DAT_1628_19c4;
        pcVar24 = (code *)((ulong)*(undefined4 *)&DAT_1628_19be >> 0x10);
        pcVar46 = (code *)(code *)*(undefined4 *)&DAT_1628_19be;
LAB_1008_7803:
        do {
          do {
            pcVar25 = (code *)0x7807;
            pcVar71 = pcVar28;
            puVar70 = (uint *)(*pcVar52)();
            pcVar28 = pcVar52;
            pcVar52 = pcVar25;
            uVar60 = (undefined2)((ulong)puVar70 >> 0x10);
            if (!(bool)uVar62) {
              if (pcVar52 == (code *)0x7882) goto LAB_1008_784c;
              goto LAB_1008_7849;
            }
            pcVar25 = pcVar46 + 0xe;
            pcVar46 = (code *)*(code **)pcVar25;
            uVar62 = pcVar24 < pcVar28;
            bVar64 = pcVar24 != pcVar28;
            pcVar24 = (code *)((ulong)*(code **)pcVar25 >> 0x10);
          } while (bVar64);
          pcVar28 = (code *)*(undefined2 *)((int)*(undefined4 *)&DAT_1628_19be + 0x14);
          pcVar24 = (code *)((ulong)*(undefined4 *)&DAT_1628_19ba >> 0x10);
          pcVar46 = (code *)(code *)*(undefined4 *)&DAT_1628_19ba;
          uVar62 = pcVar24 < pcVar71;
        } while (pcVar24 != pcVar71);
        uVar62 = pcVar52 < (code *)0x5b80;
        if (pcVar52 == (code *)0x5b80) break;
        pcVar52 = (code *)0x5b80;
      }
    } while( true );
  case (code)0x8:
  case (code)0x60:
  case (code)0x8e:
    goto switchD_1008_34ff_caseD_8;
  case (code)0x9:
  case (code)0x61:
    uVar42 = in_DX + 0x1019 & 0xf000;
    uVar48 = (uint)(uVar42 == 0);
    uVar60 = 0x10c;
    uVar30 = 0;
    uVar42 = GLOBALALLOC(0x1008,uVar42,uVar48);
    if (uVar42 == 0) {
      puVar27 = (undefined *)0x0;
    }
    else {
      uVar43 = uVar42;
      if ((uVar30 & 1) != 0) {
        uVar48 = uVar42;
        uVar69 = GLOBALLOCK(0x1778);
        uVar42 = (uint)((ulong)uVar69 >> 0x10);
        if (((int)uVar69 != 0) || (uVar42 == 0)) goto LAB_1008_7975;
      }
      lVar67 = GLOBALSIZE(0x1778,uVar42);
      if (lVar67 == 0) {
LAB_1008_7975:
        puVar27 = (undefined *)FUN_1008_0fe0(uVar43,uVar60);
        return puVar27;
      }
      *(uint *)((int)(undefined2 *)&DAT_1628_0005 + 1) = uVar48;
      *(uint *)0x2 = puVar38[0xa7e];
      FUN_1008_7980();
      puVar27 = (undefined *)FUN_1008_79b4();
    }
    return puVar27;
  case (code)0xa:
  case (code)0x62:
    bVar20 = ((byte)cVar21 & 0x1f) % 9;
    cVar21 = pcVar46[(int)pcVar52];
    pcVar46[(int)pcVar52] =
         (code)((byte)(CONCAT11(CARRY2((uint)unaff_BP,(uint)puVar38),cVar21) >> bVar20) |
               (char)cVar21 << 9 - bVar20);
    unaff_SS = pcVar24;
    goto LAB_1008_007d;
  default:
                    /* Segment:    2
                       Offset:     000d9e80
                       Length:     7a16
                       Min Alloc:  7a16
                       Flags:      0d50
                           Code
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
  case (code)0xdb:
  case (code)0xf3:
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
switchD_1008_34ff_caseD_de:
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
    pcVar25 = (code *)&UINT_1628_1628;
  case (code)0xf6:
switchD_1008_34ff_caseD_f6:
    cVar35 = (char)pcVar25;
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + cVar35);
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + cVar35);
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + cVar35);
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + cVar35);
    pcVar28[-0x6f28] = (code)((char)pcVar28[-0x6f28] + (char)cVar21);
    pcVar46 = (code *)0x40;
    pcVar24 = pcVar25;
switchD_1008_34ff_caseD_88:
    SETHANDLECOUNT();
    pcVar68 = (code *)swi(0x21);
    (*pcVar68)();
LAB_1008_0038:
    *(code **)(undefined4 *)&DAT_1628_120c = pcVar46;
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_120c + 2) = unaff_ES;
    pcVar68 = (code *)swi(0x21);
    (*pcVar68)();
switchD_1008_34ff_caseD_8c:
    pcVar24 = unaff_SS;
    if (*(int *)&DAT_1628_19cc != 0) {
switchD_1008_34ff_caseD_d3:
code_r0x10080072:
      uVar62 = 0;
      (*(code *)*(undefined2 *)&DAT_1628_19ca)();
switchD_1008_34ff_caseD_8:
      unaff_SS = pcVar24;
      if ((bool)uVar62) {
switchD_1008_34ff_caseD_10:
        puVar27 = (undefined *)FUN_1008_0fd0(unaff_SI,in_stack_00000000);
        return puVar27;
      }
LAB_1008_007d:
      (*(code *)*(undefined2 *)&DAT_1628_19ca)();
    }
    puVar38 = (uint *)*(undefined2 *)&DAT_1628_002c;
    pcVar24 = unaff_SS;
    if (puVar38 != (uint *)0x0) {
switchD_1008_34ff_caseD_aa:
      pcVar52 = (code *)0x0;
      unaff_ES = puVar38;
LAB_1008_009a:
      do {
        if (*pcVar52 == (code)0x0) break;
        iVar23 = 0xd;
        pcVar28 = (code *)s__C_FILE_INFO__1628_11fe;
        bVar64 = false;
        do {
          if (iVar23 == 0) break;
          iVar23 = iVar23 + -1;
          pcVar2 = pcVar52;
          pcVar52 = pcVar52 + 1;
          pcVar68 = pcVar28;
          pcVar28 = pcVar28 + 1;
          bVar64 = *pcVar68 == *pcVar2;
        } while (bVar64);
        if (bVar64) goto switchD_1008_34ff_caseD_92;
        iVar23 = 0x7fff;
        bVar64 = true;
        do {
          if (iVar23 == 0) break;
          iVar23 = iVar23 + -1;
          pcVar68 = pcVar52;
          pcVar52 = pcVar52 + 1;
          bVar64 = *pcVar68 == (code)0x0;
        } while (!bVar64);
      } while (bVar64);
    }
switchD_1008_34ff_caseD_94:
    FUN_1008_01bf();
    FUN_1008_01bf();
    unaff_SI = (code *)FUN_1008_01bf();
switchD_1008_34ff_caseD_b0:
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return unaff_SI;
  case (code)0xf:
  case (code)0x67:
    puVar27 = (undefined *)
              FUN_1100_0312(DAT_1628_12a2,DAT_1628_129e,unaff_DI,(int)unaff_SI,in_stack_00000000);
    return puVar27;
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
    puVar50 = unaff_BP;
    puVar38 = in_stack_000025bf;
    goto code_r0x10083a06;
  case (code)0x15:
  case (code)0x6d:
    pcVar68 = (code *)((int)unaff_BP + (int)pcVar52);
    cVar1 = *pcVar68;
    *pcVar68 = (code)((char)*pcVar68 + (char)cVar34);
    cVar5 = (pcVar46 + (int)pcVar28)[-0x4f];
    (pcVar46 + (int)pcVar28)[-0x4f] =
         (code)((char)cVar5 << 5 | (byte)(CONCAT11(CARRY1((byte)cVar1,(byte)cVar34),cVar5) >> 4));
    iVar23 = FUN_1008_3972((uint)unaff_BP[-0xb] >> 9,(unaff_BP[-0xb] & 0x1e0) >> 5,
                           *(byte *)(unaff_BP + -0xb) & 0x1f,(uint)unaff_BP[-0xc] >> 0xb,
                           (unaff_BP[-0xc] & 0x7e0) >> ((byte)cVar21 & 0x1f),(int)unaff_SI);
    uVar60 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
    iVar39 = (int)*(undefined4 *)(unaff_BP + 5);
    *(int *)(iVar39 + 0x1a) = iVar23;
    *(uint *)(iVar39 + 0x1c) = in_DX;
    *(int *)(iVar39 + 0x16) = iVar23;
    *(uint *)(iVar39 + 0x18) = in_DX;
    *(int *)(iVar39 + 0x12) = iVar23;
    *(uint *)(iVar39 + 0x14) = in_DX;
    return (undefined *)0x0;
  case (code)0x16:
  case (code)0x6e:
    *(code **)(pcVar46 + (int)pcVar28 + 0x17) = pcVar52 + *(int *)(pcVar46 + (int)pcVar28 + 0x17);
    goto switchD_1008_34ff_caseD_88;
  case (code)0x1a:
    *(int *)(pcVar46 + (int)pcVar28 + 0x4202) = *(int *)(pcVar46 + (int)pcVar28 + 0x4202) >> 1;
    pcVar68 = (code *)swi(0x21);
    (*pcVar68)();
  case (code)0x26:
switchD_1008_34ff_caseD_26:
    pcVar68 = (code *)swi(0x21);
    (*pcVar68)();
LAB_1008_162c:
    pcVar68 = (code *)swi(0x21);
    (*pcVar68)();
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    puVar27 = (undefined *)FUN_1008_16f5();
    return puVar27;
  case (code)0x1b:
    goto switchD_1008_34ff_caseD_1b;
  case (code)0x1c:
    pcVar46[(int)pcVar28] = (code)((byte)pcVar46[(int)pcVar28] | (byte)cVar34);
    unaff_BP = (undefined2 *)&stack0xfffa;
    uVar30 = in_stack_00000000;
    unaff_SI = in_stack_00000002;
    uVar48 = param_2;
    puVar38 = (uint *)param_1;
    pcVar24 = in_stack_00000002;
    puVar27 = param_1;
    if (param_2 != 0) {
      do {
        uVar42 = uVar48 >> 1;
        puVar27 = (undefined *)(CONCAT12((uVar48 & 1) != 0,puVar27) >> 1);
        pcVar28 = (code *)((uint)pcVar24 >> 1);
        uVar30 = (uint)(CONCAT12(((uint)pcVar24 & 1) != 0,uVar30) >> 1);
        uVar48 = uVar42;
        pcVar24 = pcVar28;
      } while (uVar42 != 0);
      puVar8 = (undefined *)(CONCAT22(pcVar28,uVar30) / ZEXT24(puVar27));
      puVar27 = (undefined *)puVar8;
      lVar67 = ZEXT24(param_1) * ((ulong)puVar8 & 0xffff);
      uVar30 = (uint)((ulong)lVar67 >> 0x10);
      pcVar24 = (code *)(uVar30 + (int)puVar27 * param_2);
      if ((!CARRY2(uVar30,(int)puVar27 * param_2)) && (pcVar24 <= in_stack_00000002)) {
        if (pcVar24 < in_stack_00000002) {
          return puVar27;
        }
        if ((uint)lVar67 <= in_stack_00000000) {
          return puVar27;
        }
      }
      return puVar27 + -1;
    }
    goto switchD_1008_34ff_caseD_1b;
  case (code)0x1d:
    *(code *)((int)unaff_BP + (int)pcVar28) =
         (code)((byte)*(code *)((int)unaff_BP + (int)pcVar28) ^ (byte)in_DX);
    pcVar24 = DAT_1628_122c;
    if (pcVar46 < (code *)&DAT_1628_0003) {
      unaff_BP[3] = DAT_1628_122c;
      pcVar46 = pcVar24;
    }
    if (unaff_SI <= pcVar46) {
LAB_1008_1818:
      puVar27 = (undefined *)FUN_1008_35ab();
      return puVar27;
    }
    if (((byte)pcVar46[0x1232] & 0x20) != 0) {
      bVar64 = false;
      pcVar68 = (code *)swi(0x21);
      (*pcVar68)();
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
      if (bVar64) goto LAB_1008_1818;
    }
    if (((byte)pcVar46[0x1232] & 0x80) != 0) {
      unaff_BP[-4] = (uint *)&UINT_1628_1628;
      uVar60 = unaff_BP[5];
      uVar61 = (undefined2)((ulong)*(char **)(unaff_BP + 4) >> 0x10);
      pcVar26 = (char *)*(char **)(unaff_BP + 4);
      bVar64 = true;
      unaff_BP[-2] = 0;
      unaff_BP[-3] = 0;
      unaff_BP[-5] = &stack0xfff8;
      iVar23 = unaff_BP[6];
      pcVar54 = pcVar26;
      if (iVar23 != 0) {
        do {
          if (iVar23 == 0) break;
          iVar23 = iVar23 + -1;
          pcVar9 = pcVar54;
          pcVar54 = pcVar54 + 1;
          bVar64 = *pcVar9 == '\n';
        } while (!bVar64);
        if (!bVar64) goto LAB_1008_18c1;
        uVar60 = unaff_BP[-4];
        pcVar41 = pcVar26;
        uVar30 = FUN_1008_3644();
        if (uVar30 < 0xa9) {
          uVar61 = FUN_1008_360a(uVar61,pcVar28,pcVar52);
          if ((int)pcVar54 - (int)pcVar41 != 0) {
            uVar62 = (uint)unaff_BP[3] < (uint)unaff_BP[-6];
            if ((bool)uVar62) {
              uVar62 = 0;
              pcVar68 = (code *)swi(0x21);
              uVar30 = (*pcVar68)(uVar60,iVar23,pcVar46,uVar61);
            }
            else {
              uStack_16 = 0x18e3;
              uVar30 = FUN_1008_0fc9((int)pcVar54 - (int)pcVar41,uVar60);
            }
            if (((bool)uVar62) || (unaff_BP[-2] = unaff_BP[-2] + uVar30, uVar30 < uStack_16)) {
              puVar27 = (undefined *)FUN_1008_35ab();
              return puVar27;
            }
          }
          return pcVar46;
        }
        pcVar41 = &stack0xfff6;
        pcVar54 = &stack0xfff8;
        iVar23 = unaff_BP[6];
        do {
          pcVar9 = pcVar26;
          pcVar26 = pcVar26 + 1;
          cVar35 = *pcVar9;
          if (cVar35 == '\n') {
            cVar35 = '\r';
            if (pcVar54 == pcVar41) {
              uVar60 = FUN_1008_18cb();
              cVar35 = (char)uVar60;
            }
            pcVar9 = pcVar54;
            pcVar54 = pcVar54 + 1;
            *pcVar9 = cVar35;
            cVar35 = '\n';
            unaff_BP[-3] = unaff_BP[-3] + 1;
          }
          if (pcVar54 == pcVar41) {
            uVar60 = FUN_1008_18cb();
            cVar35 = (char)uVar60;
          }
          pcVar9 = pcVar54;
          pcVar54 = pcVar54 + 1;
          *pcVar9 = cVar35;
          iVar23 = iVar23 + -1;
        } while (iVar23 != 0);
        FUN_1008_18cb();
      }
      puVar27 = (undefined *)FUN_1008_193a();
      return puVar27;
    }
LAB_1008_18c1:
    puVar27 = (undefined *)FUN_1008_194b();
    return puVar27;
  case (code)0x1e:
    goto switchD_1008_34ff_caseD_1e;
  case (code)0x1f:
    *(uint *)(code *)((int)unaff_BP + (int)pcVar52) =
         *(uint *)(code *)((int)unaff_BP + (int)pcVar52) >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x20:
    iVar23 = *(int *)pcVar46;
    goto code_r0x10080c0f;
  case (code)0x21:
  case (code)0x22:
    iVar23 = *(int *)pcVar46;
code_r0x10080c0f:
    **(uint **)(unaff_BP + 8) = (uint)(iVar23 == 0x2d);
    **(undefined2 **)(unaff_BP + 6) = *(undefined2 *)((int)*(undefined4 *)(unaff_BP + 3) + 2);
    return (undefined *)0x288a;
  case (code)0x23:
    while( true ) {
      pcVar46 = unaff_SI + in_DX + 1;
      puVar38 = (uint *)((int)puVar38 - (int)pcVar46);
      for (uVar30 = (uint)pcVar46 >> 1; uVar30 != 0; uVar30 = uVar30 - 1) {
        pcVar2 = pcVar52;
        pcVar52 = pcVar52 + 2;
        pcVar68 = pcVar28;
        pcVar28 = pcVar28 + 2;
        *(undefined2 *)pcVar2 = *(undefined2 *)pcVar68;
      }
      for (uVar30 = (uint)(((uint)pcVar46 & 1) != 0); uVar30 != 0; uVar30 = uVar30 - 1) {
        pcVar2 = pcVar52;
        pcVar52 = pcVar52 + 1;
        pcVar68 = pcVar28;
        pcVar28 = pcVar28 + 1;
        *pcVar2 = *pcVar68;
      }
      if (puVar38 == (uint *)0x0) break;
      if (pcVar28 == (code *)0x0) {
        pcVar24 = pcVar24 + 0xd4;
      }
      if (pcVar52 == (code *)0x0) {
        unaff_ES = unaff_ES + 0x6a;
      }
      uVar30 = ~(uint)pcVar52;
      uVar30 = (((int)puVar38 - 1U) - uVar30 & -(uint)((int)puVar38 - 1U < uVar30)) + uVar30;
      in_DX = ~(uint)pcVar28;
      unaff_SI = (code *)(uVar30 - in_DX & -(uint)(uVar30 < in_DX));
    }
    return (undefined *)unaff_BP[3];
  case (code)0x24:
    pcVar46 = unaff_SI + 0xd4;
    iVar23 = (int)puVar38 + 1;
    while( true ) {
      pcVar25 = pcVar28 + ((int)(pcVar52 +
                                ((iVar23 + -1) - (int)pcVar52 &
                                -(uint)((code *)(iVar23 + -1) < pcVar52))) - (int)pcVar28 &
                          -(uint)(pcVar52 + ((iVar23 + -1) - (int)pcVar52 &
                                            -(uint)((code *)(iVar23 + -1) < pcVar52)) < pcVar28)) +
                          1;
      iVar23 = iVar23 - (int)pcVar25;
      for (; pcVar25 != (code *)0x0; pcVar25 = pcVar25 + -1) {
        pcVar2 = pcVar52;
        pcVar52 = pcVar52 + -1;
        pcVar68 = pcVar28;
        pcVar28 = pcVar28 + -1;
        *pcVar2 = *pcVar68;
      }
      if (iVar23 == 0) break;
      if (pcVar28 == (code *)0xffff) {
        pcVar24 = pcVar24 + -0xd4;
      }
      if (pcVar52 == (code *)0xffff) {
        pcVar46 = pcVar46 + -0xd4;
      }
    }
    return (undefined *)unaff_BP[3];
  case (code)0x25:
    pcVar28[7] = (code)((char)pcVar28[7] + bVar45);
                    /* WARNING: Read-only address (ram,0x16281507) is written */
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
    puVar27 = (undefined *)0x1778;
    __FPMATH();
switchD_1008_34ff_caseD_1e:
    __FPMATH();
    return puVar27;
  case (code)0x2a:
    pcVar68 = (code *)swi(0x21);
    (*pcVar68)();
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    pcVar68 = (code *)swi(0x21);
    (*pcVar68)();
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    pcVar68 = (code *)swi(0x21);
    uVar60 = (*pcVar68)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    pcVar68 = (code *)swi(0x21);
    (*pcVar68)(uVar60);
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    uVar62 = FUN_1008_3599();
    return (undefined *)CONCAT11(extraout_AH,uVar62);
  case (code)0x2b:
    puVar38 = (uint *)(uint)((byte)cVar21 | (byte)((code *)((int)unaff_BP + (int)pcVar52))[0x846]);
switchD_1008_34ff_caseD_1b:
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)
           (undefined *)
           ((ZEXT24(unaff_SI) % ZEXT24(puVar38) << 0x10 | (ulong)(uint)unaff_BP[3]) /
           ZEXT24(puVar38));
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
    puVar27 = (undefined *)switchD_1008:34ff::caseD_1();
    return puVar27;
  case (code)0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x58:
    goto code_r0x100838a7;
  case (code)0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x5a:
    in_ST0 = (longdouble)0;
    goto code_r0x100838a7;
  case (code)0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x5c:
    lVar65 = (longdouble)0;
    unaff_BP[-5] = (uint)(in_ST0 < lVar65) << 8 | (uint)(NAN(in_ST0) || NAN(lVar65)) << 10 |
                   (uint)(in_ST0 == lVar65) << 0xe;
    pcVar68 = (code *)swi(0x3d);
    (*pcVar68)();
    in_ST0 = _DAT_1628_17aa;
    if ((*(byte *)((int)unaff_BP + -9) & 1) == 0) goto code_r0x100838a7;
  case (code)0x5e:
    in_ST0 = -_DAT_1628_17aa;
code_r0x100838a7:
    *(longdouble *)(unaff_BP + -0x15) = in_ST0;
    iVar23 = FUN_1008_535c();
    if (iVar23 == 0) {
      cVar35 = '!';
      if ((*(char *)(unaff_BP + -0xb) != '\0') || (2 < (uint)unaff_BP[-0x22])) {
        cVar35 = '\"';
      }
      DAT_1628_121a = (int)cVar35;
      uVar30 = ((uint *)&UINT_1628_154e)[(int)pcVar28];
      if (uVar30 != 0) {
        FUN_1008_517c();
        FUN_1008_517c();
        FUN_1008_3eaf(uVar30);
      }
    }
    pcVar68 = (code *)swi(0x3d);
    puVar27 = (undefined *)(*pcVar68)();
    return puVar27;
  case (code)0x5d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x70:
    return unaff_SI;
  case (code)0x71:
    pcVar46[(int)pcVar52] = SUB21(CONCAT11(uVar62,pcVar46[(int)pcVar52]) >> 1,0);
    goto code_r0x10080072;
  case (code)0x74:
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
    pcVar46[(int)pcVar28] = (code)((char)pcVar46[(int)pcVar28] + (char)cVar34);
    goto switchD_1008_34ff_caseD_f6;
  case (code)0x75:
  case (code)0x79:
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case (code)0x76:
    DAT_1628_176c = cVar21;
    return (undefined *)0x1;
  case (code)0x77:
    goto switchD_1008_34ff_caseD_77;
  case (code)0x78:
  case (code)0x7c:
    DAT_1628_14d6 = (uint *)&UINT_1628_1628;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    goto switchD_1008_34ff_caseD_8c;
  case (code)0x7a:
    while( true ) {
      cVar34 = SUB21((uint)unaff_SI >> 8,0);
      cVar21 = (code)((char)unaff_SI + (-uVar62 & 0x20) + 'A');
      if (cVar21 != cVar34) break;
      do {
        cVar35 = '\0';
        if (cVar21 == (code)0x0) goto LAB_1008_4461;
        pcVar68 = pcVar28;
        pcVar28 = pcVar28 + 1;
        cVar21 = *pcVar68;
        pcVar68 = pcVar46;
        pcVar46 = pcVar46 + 1;
      } while (*pcVar68 == cVar21);
      bVar20 = (char)*pcVar68 + 0xbf;
      unaff_SI = (code *)CONCAT11((char)cVar21 + 0xbfU +
                                  (-((byte)((char)cVar21 + 0xbfU) < 0x1a) & 0x20U) + 'A',bVar20);
      uVar62 = bVar20 < 0x1a;
    }
    cVar35 = ((byte)cVar21 < (byte)cVar34) * -2 + '\x01';
LAB_1008_4461:
    return (undefined *)(int)cVar35;
  case (code)0x7b:
    unaff_BP[-3] = in_FPUControlWord;
    in_FPUControlWord = 0x37f;
    in_FPUTagWord = 0xffff;
    in_FPUDataPointer = 0;
    in_FPULastInstructionOpcode = 0;
    in_ST1 = (longdouble)1;
    in_ST0 = (longdouble)0;
switchD_1008_34ff_caseD_77:
    lVar66 = in_ST1 / in_ST0;
    lVar65 = -lVar66;
    uVar30 = (uint)(lVar65 < lVar66) << 8 | (uint)(NAN(lVar65) || NAN(lVar66)) << 10 |
             (uint)(lVar65 == lVar66) << 0xe;
    unaff_BP[-2] = uVar30;
    puVar31 = (undefined2 *)unaff_BP[-2];
    DAT_1628_17b6 = 3;
    if (((uint)puVar31 & 0x4000) != 0) {
      *(longdouble *)(unaff_BP + -8) = (longdouble)1;
      puVar11 = unaff_BP + -0xe;
      *puVar11 = in_FPUControlWord;
      puVar11[2] = uVar30;
      puVar11[4] = in_FPUTagWord;
      *(undefined4 *)(puVar11 + 10) = in_FPUDataPointer;
      *(undefined4 *)(puVar11 + 6) = 0x10085477;
      puVar11[9] = in_FPULastInstructionOpcode;
      puVar31 = (undefined2 *)(unaff_BP[-0xb] & 0xf);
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
    while (((*pcVar46 != (code)0x0 && (*pcVar46 != (code)0x65)) && (*pcVar46 != (code)0x45))) {
      unaff_BP[3] = unaff_BP[3] + 1;
      pcVar46 = (code *)unaff_BP[3];
    }
    unaff_BP[3] = unaff_BP[3] + -1;
    unaff_BP[-3] = pcVar46;
    unaff_BP[-2] = unaff_ES;
    while (*(char *)unaff_BP[3] == '0') {
      unaff_BP[3] = unaff_BP[3] + -1;
    }
    if (*(char *)unaff_BP[3] == '.') {
      unaff_BP[3] = unaff_BP[3] + -1;
    }
    do {
      pcVar9 = *(char **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      cVar35 = *pcVar9;
      unaff_BP[3] = unaff_BP[3] + 1;
      **(char **)(unaff_BP + 3) = cVar35;
      unaff_SI = (code *)CONCAT11((char)((uint)unaff_SI >> 8),cVar35);
    } while (cVar35 != '\0');
    return unaff_SI;
  case (code)0x80:
  case (code)0x84:
    DAT_1628_14d6 = (uint *)&UINT_1628_1628;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    goto LAB_1008_162c;
  case (code)0x81:
    *(int *)(pcVar46 + (int)pcVar52 + -0xf) = *(int *)(pcVar46 + (int)pcVar52 + -0xf) + 1;
    puVar37 = (uint *)unaff_BP[2];
    puVar37[5] = (uint)pcVar28;
    puVar37[4] = (uint)pcVar52;
    puVar37[3] = (uint)unaff_SI;
    puVar37[2] = (uint)pcVar46;
    puVar37[1] = (uint)puVar38;
    *puVar37 = in_DX;
    return (undefined *)puVar37;
  case (code)0x82:
    pcVar68 = pcVar46 + (int)pcVar28;
    *(code **)pcVar68 = unaff_SI + *(int *)pcVar68;
    uVar30 = *(uint *)pcVar68;
code_r0x1008156c:
    if (uVar30 == 0) {
      pcVar68 = (code *)swi(0x21);
      (*pcVar68)();
    }
    else {
      DOS3CALL();
    }
    puVar27 = (undefined *)FUN_1008_16f5();
    return puVar27;
  case (code)0x87:
  case (code)0xa1:
    *(code *)((int)unaff_BP + (int)pcVar52) =
         (code)((byte)*(code *)((int)unaff_BP + (int)pcVar52) | (byte)cVar21);
    pcVar28[0xc] = (code)((char)pcVar28[0xc] << 1);
    DAT_1628_121a = 2;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)0xffff;
  case (code)0x88:
  case (code)0xa2:
    goto switchD_1008_34ff_caseD_88;
  case (code)0x89:
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
    UINT_1628_1560 = (uint)unaff_SI;
    UINT_1628_1562 = in_DX;
    while( true ) {
      pcVar9 = *(char **)(unaff_BP + -3);
      if ((*pcVar9 != '+') && ((*pcVar9 < '0' || ('9' < *pcVar9)))) break;
      unaff_BP[-3] = unaff_BP[-3] + 1;
    }
    lVar67 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
    if (*pcVar9 == ':') {
      iVar23 = 0;
      iVar39 = 0;
      uVar48 = 0x3c;
      unaff_BP[-3] = unaff_BP[-3] + 1;
      uVar30 = thunk_FUN_1008_662e((byte *)CONCAT22((int)((ulong)pcVar9 >> 0x10),
                                                    (byte *)unaff_BP[-3]));
      lVar67 = FUN_1008_01d2(uVar30,iVar23,uVar48,iVar39);
      iVar23 = (int)((ulong)lVar67 >> 0x10);
                    /* WARNING: Read-only address (ram,0x16281560) is written */
      lVar67 = lVar67 + 0x7080;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      while( true ) {
        UINT_1628_1562 = (uint)((ulong)lVar67 >> 0x10);
        UINT_1628_1560 = (uint)lVar67;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        pcVar9 = *(char **)(unaff_BP + -3);
        if ((*pcVar9 < '0') || ('9' < *pcVar9)) break;
        unaff_BP[-3] = unaff_BP[-3] + 1;
        lVar67 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
      }
      if (*pcVar9 == ':') {
        unaff_BP[-3] = unaff_BP[-3] + 1;
        uVar30 = thunk_FUN_1008_662e((byte *)CONCAT22((int)((ulong)pcVar9 >> 0x10),
                                                      (byte *)unaff_BP[-3]));
                    /* WARNING: Read-only address (ram,0x16281560) is written */
        UINT_1628_1560 = uVar30 + 0x7080;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        UINT_1628_1562 = iVar23 + (uint)(0x8f7f < uVar30);
        while( true ) {
          lVar67 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
          if ((**(char **)(unaff_BP + -3) < '0') ||
             (lVar67 = CONCAT22(UINT_1628_1562,UINT_1628_1560), '9' < **(char **)(unaff_BP + -3)))
          break;
          unaff_BP[-3] = unaff_BP[-3] + 1;
        }
      }
    }
    if (pcVar28 != (code *)0x0) {
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      lVar67 = 0x8f80;
    }
    UINT_1628_1562 = (uint)((ulong)lVar67 >> 0x10);
    UINT_1628_1560 = (uint)lVar67;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
    UINT_1628_1564 = (uint)**(char **)(unaff_BP + -3);
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    if (UINT_1628_1564 == 0) {
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
      UINT_1628_156a._0_1_ = 0;
      pcVar26 = (char *)0x0;
    }
    else {
      pcVar26 = FUN_1008_060e((char *)&UINT_1628_156a,*(char **)(unaff_BP + -3),3);
      lVar67 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
    }
    UINT_1628_1562 = (uint)((ulong)lVar67 >> 0x10);
    UINT_1628_1560 = (uint)lVar67;
    return pcVar26;
  case (code)0x8a:
  case (code)0xc7:
    *pcVar52 = (code)((char)*pcVar52 + bVar33);
    goto LAB_1008_0038;
  case (code)0x8b:
    pcVar24 = pcVar28 + 1;
    puVar70 = unaff_BP + -3;
    uVar30 = *puVar70;
    *puVar70 = *puVar70 + 0xcc80;
    unaff_BP[-2] = (unaff_BP[-2] + -0x1e1) - (uint)(uVar30 < 0x3380);
    if ((0x1e0 < (int)unaff_BP[-2]) &&
       ((0x1e1 < (int)unaff_BP[-2] || (0x337f < (uint)unaff_BP[-3])))) {
      pcVar24 = pcVar28 + 2;
      uVar30 = unaff_BP[-3];
      uVar48 = uVar30 + 0xcc80;
      iVar23 = (unaff_BP[-2] + -0x1e1) - (uint)(uVar30 < 0x3380);
      unaff_BP[-3] = uVar48;
      unaff_BP[-2] = iVar23;
      if ((iVar23 < 0x1e2) || ((iVar23 < 0x1e3 && (uVar48 < 0x8500)))) {
        unaff_BP[-4] = unaff_BP[-4] + 1;
      }
      else {
        pcVar24 = pcVar28 + 3;
        unaff_BP[-3] = uVar30 + 0x4780;
        unaff_BP[-2] = (iVar23 + -0x1e2) - (uint)(uVar48 < 0x8500);
      }
    }
    puVar38[0xa7d] = (uint)pcVar24;
    unaff_SI = (code *)0x5180;
    goto code_r0x10085a55;
  case (code)0x8c:
  case (code)0xbb:
    goto switchD_1008_34ff_caseD_8c;
  case (code)0x8d:
    pcVar28 = (code *)((int)(undefined2 *)&DAT_1628_1e18 + 1);
    goto LAB_1008_7803;
  case (code)0x8f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x90:
    *(undefined2 *)(code *)((int)unaff_BP + (int)pcVar52) = 0;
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
    puVar27 = (undefined *)in(0x1f);
    DAT_1628_14d2 = pcVar28;
    DAT_1628_14d4 = pcVar46;
    return puVar27;
  case (code)0x97:
    uVar30 = in_DX | CONCAT11(bVar20 / 0xfe,bVar20 % 0xfe);
    if (uVar30 == 0) {
      if ((int)unaff_SI < (int)unaff_BP[-0x98]) {
        unaff_SI = (code *)unaff_BP[-0x98];
      }
      puVar38 = FUN_1008_77db((uint)unaff_SI);
      unaff_BP[-0x97] = puVar38;
      unaff_BP[-0x96] = uVar30;
      if (uVar30 == 0 && puVar38 == (uint *)0x0) {
        DAT_1628_121a = 0xc;
        return (undefined *)puVar38;
      }
      uVar60 = unaff_BP[-0x96];
      unaff_BP[4] = puVar38;
      unaff_BP[5] = uVar60;
    }
    if ((int)unaff_SI < (int)unaff_BP[-0x98]) {
      DAT_1628_121a = 0x22;
      puVar27 = (undefined *)0x0;
    }
    else {
      puVar27 = (undefined *)
                FUN_1008_3f7a((char *)CONCAT22(unaff_BP[-0x96],(char *)unaff_BP[-0x97]),
                              (char *)CONCAT22(unaff_SS,unaff_BP + -0x83));
    }
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return puVar27;
  case (code)0x98:
    *(code **)(pcVar46 + (int)pcVar28) = unaff_SI + *(int *)(pcVar46 + (int)pcVar28);
  case (code)0xb2:
    puVar27 = (undefined *)switchD_1008:34ff::caseD_1();
    return puVar27;
  case (code)0x99:
    puVar6 = (undefined1 *)unaff_BP[5];
    uVar60 = unaff_BP[6];
    unaff_BP[-3] = puVar6;
    unaff_BP[-2] = uVar60;
    puVar11 = *(undefined2 **)(unaff_BP + 3);
    unaff_BP[-6] = *puVar11;
    unaff_BP[-5] = (undefined2 *)puVar11 + 2;
    unaff_BP[-4] = unaff_SS;
    if (*(char *)((undefined2 *)puVar11 + 1) == '-') {
      *puVar6 = 0x2d;
      unaff_BP[-3] = puVar6 + 1;
    }
    if ((int)unaff_BP[-6] < 1) {
      puVar10 = *(undefined1 **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar10 = 0x30;
    }
    else {
      uVar60 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 3) >> 0x10);
      iVar39 = (int)*(undefined4 *)(unaff_BP + 3);
      iVar23 = (int)*(char *)(iVar39 + 3);
      if ((int)unaff_BP[-6] < iVar23) {
        iVar23 = unaff_BP[-6];
      }
      unaff_BP[-7] = iVar23;
      unaff_BP[-6] = unaff_BP[-6] - iVar23;
      pcVar9 = (char *)(iVar39 + 3);
      *pcVar9 = *pcVar9 - *(char *)(unaff_BP + -7);
      while (iVar23 = unaff_BP[-7], unaff_BP[-7] = unaff_BP[-7] + -1, iVar23 != 0) {
        puVar10 = *(undefined1 **)(unaff_BP + -5);
        unaff_BP[-5] = unaff_BP[-5] + 1;
        uVar62 = *puVar10;
        puVar10 = *(undefined1 **)(unaff_BP + -3);
        unaff_BP[-3] = unaff_BP[-3] + 1;
        *puVar10 = uVar62;
      }
      while (unaff_BP[-6] != 0) {
        unaff_BP[-6] = unaff_BP[-6] + -1;
        puVar10 = *(undefined1 **)(unaff_BP + -3);
        unaff_BP[-3] = unaff_BP[-3] + 1;
        *puVar10 = 0x30;
      }
    }
    if (0 < (int)unaff_BP[7]) {
      puVar10 = *(undefined1 **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar10 = 0x2e;
      unaff_BP[7] = unaff_BP[7] -
                    ((int)*(char *)((int)*(undefined4 *)(unaff_BP + 3) + 3) - unaff_BP[-6]);
      while (iVar23 = unaff_BP[-6], unaff_BP[-6] = unaff_BP[-6] + 1, iVar23 < 0) {
        puVar10 = *(undefined1 **)(unaff_BP + -3);
        unaff_BP[-3] = unaff_BP[-3] + 1;
        *puVar10 = 0x30;
      }
      unaff_BP[-7] = (int)*(char *)((int)*(undefined4 *)(unaff_BP + 3) + 3);
      while (iVar23 = unaff_BP[-7], unaff_BP[-7] = unaff_BP[-7] + -1, iVar23 != 0) {
        puVar10 = *(undefined1 **)(unaff_BP + -5);
        unaff_BP[-5] = unaff_BP[-5] + 1;
        uVar62 = *puVar10;
        puVar10 = *(undefined1 **)(unaff_BP + -3);
        unaff_BP[-3] = unaff_BP[-3] + 1;
        *puVar10 = uVar62;
      }
      while (iVar23 = unaff_BP[7], unaff_BP[7] = unaff_BP[7] + -1, 0 < iVar23) {
        puVar10 = *(undefined1 **)(unaff_BP + -3);
        unaff_BP[-3] = unaff_BP[-3] + 1;
        *puVar10 = 0x30;
      }
    }
    **(undefined1 **)(unaff_BP + -3) = 0;
    return (undefined *)unaff_BP[5];
  case (code)0x9a:
  case (code)0xb4:
    puVar38 = (uint *)0x101;
code_r0x10080135:
    DAT_1628_1297 = (undefined1)((uint)puVar38 >> 8);
    unaff_DI = puVar38;
    if ((char)puVar38 == '\0') {
      FUN_1008_01bf();
      unaff_DI = puVar38;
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
      pcVar68 = (code *)swi(0x21);
      unaff_DI = (uint *)(*pcVar68)();
    }
    return (undefined *)unaff_DI;
  case (code)0x9b:
    if (bVar64) {
      puVar38 = (uint *)((int)puVar38 + -1);
    }
    return (undefined *)puVar38;
  case (code)0x9c:
    out(*(undefined2 *)pcVar28,in_DX);
    ((code *)((int)unaff_BP + (int)pcVar52))[0x676] =
         (code)((char)((code *)((int)unaff_BP + (int)pcVar52))[0x676] + (char)cVar21);
    goto code_r0x10080153;
  case (code)0x9d:
    if (!bVar64 && -0x14f1 < (int)puVar38) {
      pbVar53 = FUN_1008_6d9f();
      return pbVar53;
    }
    if ((bool)uVar62 || bVar64) {
      *(uint *)(pcVar28 + 0x26) = *(uint *)(pcVar28 + 0x26) ^ 0xffa8;
      pcVar28[0x22] = (code)((byte)pcVar28[0x22] | bVar45);
    }
    else {
      cVar21 = pcVar28[10];
      if (((byte)cVar21 & 0x83) == 0) {
        DAT_1628_14d2 = pcVar28;
        DAT_1628_14d4 = pcVar46;
        return (undefined *)CONCAT11(bVar33,cVar21);
      }
      if (((byte)cVar21 & 8) == 0) {
        DAT_1628_14d2 = pcVar28;
        DAT_1628_14d4 = pcVar46;
        return (undefined *)CONCAT11(bVar33,cVar21);
      }
    }
    FUN_1008_77ba(CONCAT22(*(undefined2 *)(pcVar28 + 8),*(undefined2 *)(pcVar28 + 6)));
    pcVar28[10] = (code)((byte)pcVar28[10] & 0xf7);
    *(undefined2 *)(pcVar28 + 6) = 0;
    *(undefined2 *)(pcVar28 + 8) = 0;
    *(undefined2 *)pcVar28 = 0;
    *(undefined2 *)(pcVar28 + 2) = 0;
    *(undefined2 *)(pcVar28 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)0x0;
  case (code)0x9e:
    (pcVar46 + (int)pcVar28)[10] = (code)((char)(pcVar46 + (int)pcVar28)[10] + (char)pcVar46);
    in(0x75);
    goto code_r0x10080174;
  case (code)0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa3:
    puVar31 = (undefined2 *)&stack0xfffa;
    puVar50 = (undefined2 *)&stack0xfffa;
    cVar35 = '\x12';
    do {
      unaff_BP = unaff_BP + -1;
      puVar31 = puVar31 + -1;
      *puVar31 = *unaff_BP;
      cVar35 = cVar35 + -1;
    } while ('\0' < cVar35);
code_r0x10083a06:
    lVar67 = FUN_1008_01d2((uint)puVar38,in_stack_000025c1,(uint)in_stack_000025c3,
                           (int)((ulong)in_stack_000025c3 >> 0x10));
    lVar67 = lVar67 + (int)puVar50[8] + 0x7080;
    puVar50[-0xc] = (int)lVar67;
    puVar50[-0xb] = (int)((ulong)lVar67 >> 0x10);
    puVar50[-3] = pcVar52 + puVar50[5];
    puVar50[-5] = pcVar28 + 0x50;
    puVar50[-6] = puVar50[4] + -1;
    puVar50[-8] = puVar50[6];
    iVar23 = FUN_1008_3bda((undefined2 *)CONCAT22(unaff_SS,puVar50 + -10));
    if (iVar23 != 0) {
      puVar70 = puVar50 + -0xc;
      uVar30 = *puVar70;
      *puVar70 = *puVar70 - 0xe10;
      puVar50[-0xb] = puVar50[-0xb] - (uint)(uVar30 < 0xe10);
    }
    return (undefined *)puVar50[-0xc];
  case (code)0xa4:
    goto LAB_1008_0038;
  case (code)0xa5:
    pcVar68 = pcVar46 + (int)pcVar28;
    *(uint *)pcVar68 = *(uint *)pcVar68 << 1 | (uint)((int)*(uint *)pcVar68 < 0);
    puVar37 = puVar38;
    if (puVar38[0xa7a] != 0) {
      lVar67 = (ulong)*(uint *)(pcVar28 + 6) * (ulong)puVar38[0xa7a];
      uVar48 = (uint)((ulong)lVar67 >> 0x10);
      uVar30 = (uint)lVar67;
      bVar64 = CARRY2((uint)pcVar46,uVar30);
      pcVar46 = pcVar46 + uVar30;
      uVar30 = (uint)bVar64;
      bVar64 = CARRY2((uint)unaff_BP,uVar48);
      uVar48 = (int)unaff_BP + uVar48;
      unaff_BP = (undefined2 *)(uVar48 + uVar30);
      puVar37 = (uint *)((int)puVar38 + (uint)(bVar64 || CARRY2(uVar48,uVar30)));
    }
    puVar11 = (undefined2 *)
              ((ulong)*(uint *)(pcVar28 + 6) * (ulong)puVar38[0xa7b] +
              (long)CONCAT22(puVar37,unaff_BP));
    if (-1 < (long)puVar11) {
      DAT_1628_18c2 = DAT_1628_18c2 + -1;
      bVar64 = DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar17 = (ulong)CONCAT12(bVar64,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar17 | (uint)bVar64;
      bVar64 = (uVar17 & 0x10000) != 0;
      uVar17 = (ulong)CONCAT12(bVar64,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar17 | (uint)bVar64;
      bVar64 = (uVar17 & 0x10000) != 0;
      uVar17 = (ulong)CONCAT12(bVar64,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar17 | (uint)bVar64;
      bVar64 = (uVar17 & 0x10000) != 0;
      uVar17 = (ulong)CONCAT12(bVar64,DAT_1628_18ba) << 1;
      DAT_1628_18ba = (uint)uVar17 | (uint)bVar64;
      bVar64 = (uVar17 & 0x10000) != 0;
      uVar17 = (ulong)CONCAT12(bVar64,pcVar46) << 1;
      pcVar46 = (code *)((uint)uVar17 | (uint)bVar64);
      puVar11 = (undefined2 *)
                CONCAT22((int)((ulong)puVar11 >> 0x10) << 1 | (uint)(((ulong)puVar11 & 0x8000) != 0)
                         ,(undefined2 *)
                          (undefined2 *)
                          (((ulong)puVar11 & 0xffff) << 1 | (ulong)((uVar17 & 0x10000) != 0)));
    }
    DAT_1628_18bc = pcVar46;
    DAT_1628_18be = (undefined2 *)puVar11;
    DAT_1628_18c0 = (int)((ulong)puVar11 >> 0x10);
    return (undefined *)(undefined2 *)puVar11;
  case (code)0xa6:
    uRam16288b1f = uRam16288b1f & in_DX;
    pcVar68 = (code *)swi(3);
    puVar27 = (undefined *)(*pcVar68)();
    return puVar27;
  case (code)0xa7:
    iVar23 = GETMODULEHANDLE();
    unaff_BP[-2] = iVar23;
    if (iVar23 == 0) {
      puVar32 = (undefined4 *)0x0;
    }
    else {
      puVar32 = (undefined4 *)LOADLIBRARY();
      if ((undefined4 *)&DAT_1628_0020 < puVar32) {
        uVar69 = GETPROCADDRESS(0x1778,0x1993);
        unaff_BP[-4] = (int)uVar69;
        unaff_BP[-3] = (int)((ulong)uVar69 >> 0x10);
        lVar67 = GETPROCADDRESS(0x1778,0x1997,(uint *)&UINT_1628_1628);
        unaff_BP[-5] = (int)((ulong)lVar67 >> 0x10);
        if ((unaff_BP[-3] != 0 || unaff_BP[-4] != 0) && (lVar67 != 0)) {
          unaff_BP[-6] = (int)lVar67;
          unaff_BP[-0x1b] = 0x28;
          unaff_BP[-0x1a] = 0;
          iVar23 = (*(code *)unaff_BP[-4])(0x1778,unaff_BP + -0x1b);
          if (iVar23 != 0) {
            iVar23 = unaff_BP[-2];
            unaff_BP[-7] = puVar32;
            do {
              if (unaff_BP[-0x16] == iVar23) {
                DIRECTEDYIELD();
                break;
              }
              iVar39 = (*(code *)unaff_BP[-6])(0x1778);
            } while (iVar39 != 0);
          }
        }
        puVar32 = (undefined4 *)FREELIBRARY(0x1778,puVar32);
      }
    }
    return (undefined *)puVar32;
  case (code)0xa8:
    *(uint *)((code *)((int)unaff_BP + (int)pcVar52) + 3) =
         (*(int *)((code *)((int)unaff_BP + (int)pcVar52) + 3) - (int)pcVar28) - (uint)(byte)uVar62;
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
    pbVar53 = (byte *)0x1232;
    while( true ) {
      pcVar68 = pcVar52;
      pcVar28 = pcVar52 + 1;
      if ((byte)*pcVar68 < 0x41) break;
      pcVar52 = pcVar52 + 2;
      if ((byte)*pcVar28 < 0x41) break;
      pbVar3 = pbVar53;
      pbVar53 = pbVar53 + 1;
      *pbVar3 = (char)*pcVar28 + 0xbfU | ((char)*pcVar68 + 0xbfU) * '\x10';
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
    *(code *)((int)unaff_BP + (int)pcVar52) =
         (code)((char)*(code *)((int)unaff_BP + (int)pcVar52) + (char)cVar34);
    pcVar28 = unaff_SI;
LAB_1008_1001:
    pcVar52 = pcVar52 + (int)unaff_SI;
    iVar23 = 0x22;
    do {
      if (iVar23 == 0) break;
      iVar23 = iVar23 + -1;
      pcVar68 = pcVar52;
      pcVar52 = pcVar52 + 1;
    } while (*pcVar68 != (code)0xd);
    pcVar52[-1] = SUB21(pcVar46,0);
    goto LAB_1008_1011;
  case (code)0xb3:
    iVar23 = *(int *)pcVar46 + -1;
    unaff_BP[-6] = iVar23;
    if (iVar23 < 0) {
      iVar23 = -iVar23;
      unaff_BP[-6] = iVar23;
      puVar10 = *(undefined1 **)(unaff_BP + -3);
      uVar60 = (undefined2)((ulong)puVar10 >> 0x10);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar10 = 0x2d;
    }
    else {
      puVar10 = *(undefined1 **)(unaff_BP + -3);
      uVar60 = (undefined2)((ulong)puVar10 >> 0x10);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar10 = 0x2b;
    }
    if (999 < iVar23) {
      pcVar26 = (char *)unaff_BP[-3];
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *pcVar26 = (char)(iVar23 / 1000) + '0';
      unaff_BP[-6] = (int)unaff_BP[-6] % 1000;
    }
    iVar23 = unaff_BP[-6];
    pcVar26 = (char *)unaff_BP[-3];
    unaff_BP[-3] = unaff_BP[-3] + 1;
    *pcVar26 = (char)(iVar23 / 100) + '0';
    iVar23 = unaff_BP[-6];
    unaff_BP[-6] = iVar23 % 100;
    pcVar26 = (char *)unaff_BP[-3];
    unaff_BP[-3] = unaff_BP[-3] + 1;
    *pcVar26 = (char)((iVar23 % 100) / 10) + '0';
    iVar23 = unaff_BP[-6];
    pcVar26 = (char *)unaff_BP[-3];
    unaff_BP[-3] = unaff_BP[-3] + 1;
    *pcVar26 = (char)(iVar23 % 10) + '0';
    puVar6 = (undefined1 *)unaff_BP[-3];
    unaff_BP[-3] = unaff_BP[-3] + 1;
    *puVar6 = 0;
    return (undefined *)unaff_BP[5];
  case (code)0xb5:
    pcVar28[-0x1d] = (code)((byte)pcVar28[-0x1d] & bVar45 << 7);
    goto code_r0x10084d09;
  case (code)0xb6:
    goto switchD_1008_34ff_caseD_b6;
  case (code)0xb7:
    return (undefined *)((int)puVar38 + 0x14f1);
  case (code)0xb8:
    goto switchD_1008_34ff_caseD_b8;
  case (code)0xb9:
    return (undefined *)((int)unaff_DI + *(int *)pcVar46 + 1);
  case (code)0xba:
code_r0x10085a55:
    uVar69 = FUN_1008_0396(unaff_BP[-3],unaff_BP[-2],(uint)unaff_SI,1);
    uVar30 = (uint)uVar69;
    puVar38[0xa7f] = uVar30;
    lVar67 = FUN_1008_01d2(uVar30,(int)uVar30 >> 0xf,0xae80,-2);
    puVar70 = unaff_BP + -3;
    uVar30 = *puVar70;
    *puVar70 = *puVar70 + (uint)lVar67;
    unaff_BP[-2] = unaff_BP[-2] + (int)((ulong)lVar67 >> 0x10) + (uint)CARRY2(uVar30,(uint)lVar67);
    if (unaff_BP[-4] == 0) {
      unaff_BP[-6] = (uint *)&UINT_1628_1590;
    }
    else {
      unaff_BP[-6] = (uint *)&UINT_1628_1576;
    }
    unaff_BP[-5] = (uint *)&UINT_1628_1628;
    iVar23 = 1;
    while( true ) {
      uVar30 = puVar38[0xa7f];
      uVar60 = unaff_BP[-5];
      if ((int)uVar30 <= *(int *)(iVar23 * 2 + unaff_BP[-6])) break;
      iVar23 = iVar23 + 1;
    }
    puVar38[0xa7c] = iVar23 - 1U;
    puVar38[0xa7b] = uVar30 - *(int *)((iVar23 - 1U) * 2 + unaff_BP[-6]);
    puVar70 = *(uint **)(unaff_BP + 3);
    uVar69 = FUN_1008_0396(*puVar70,((uint *)puVar70)[1],0x5180,1);
    puVar38[0xa7e] = ((int)uVar69 + 4) % 7;
    uVar69 = FUN_1008_0396(unaff_BP[-3],unaff_BP[-2],0xe10,0);
    puVar38[0xa7a] = (uint)uVar69;
    lVar67 = (long)(int)(uint)uVar69 * -0xe10;
    uVar48 = (uint)lVar67;
    puVar70 = unaff_BP + -3;
    uVar30 = *puVar70;
    *puVar70 = *puVar70 + uVar48;
    unaff_BP[-2] = unaff_BP[-2] + (int)((ulong)lVar67 >> 0x10) + (uint)CARRY2(uVar30,uVar48);
    uVar69 = FUN_1008_0396(unaff_BP[-3],unaff_BP[-2],0x3c,0);
    puVar38[0xa79] = (uint)uVar69;
    *(uint *)pcVar52 = (uint)uVar69 * -0x3c + unaff_BP[-3];
    puVar38[0xa80] = 0;
    return pcVar52;
  case (code)0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xbf:
    pcVar68 = (code *)((int)unaff_BP + (int)pcVar52);
    bVar20 = CARRY2(*(uint *)pcVar68,in_DX);
    uVar30 = *(uint *)pcVar68;
    *(uint *)pcVar68 = *(uint *)pcVar68 + in_DX;
    pcVar68 = (code *)swi(4);
    if (SCARRY2(uVar30,in_DX)) {
      pcVar68 = (code *)(*pcVar68)();
      in_DX = (uint)((ulong)pcVar68 >> 0x10);
      unaff_SI = (code *)pcVar68;
    }
    pcVar24 = pcVar46 + (int)pcVar28 + bVar20;
    pcVar28 = unaff_SI + (int)pcVar28 +
              (CARRY2((uint)pcVar46,(uint)pcVar28) ||
              CARRY2((uint)(pcVar46 + (int)pcVar28),(uint)bVar20));
    if ((int)pcVar28 < 0) {
LAB_1008_685d:
      *unaff_DI = in_DX;
      unaff_DI[1] = (uint)puVar38;
      unaff_DI[2] = (uint)pcVar24;
      unaff_DI[3] = (uint)pcVar28;
      puVar27 = (undefined *)
                CONCAT11((byte)((uint)unaff_BP[-2] >> 8) | *(byte *)(unaff_BP + -1),
                         (char)unaff_BP[-2]);
      unaff_DI[4] = (uint)puVar27;
    }
    else {
      if ((pcVar28 != (code *)0x0) ||
         ((in_DX != 0 || puVar38 != (uint *)0x0) || pcVar24 != (code *)0x0)) {
        uVar30 = unaff_BP[-2];
        if ((char)((uint)pcVar28 >> 8) == '\0') {
          do {
            cVar35 = (char)pcVar28;
            uVar48 = (uint)pcVar24 >> 8;
            pcVar24 = (code *)CONCAT11((char)pcVar24,(char)((uint)puVar38 >> 8));
            puVar38 = (uint *)CONCAT11((char)puVar38,(char)(in_DX >> 8));
            in_DX = in_DX << 8;
            bVar64 = uVar30 < 8;
            uVar30 = uVar30 - 8;
            if (bVar64 || uVar30 == 0) goto LAB_1008_689b;
            pcVar28 = (code *)CONCAT11(cVar35,(char)uVar48);
          } while (cVar35 != '\0');
        }
        if (uVar30 != 0) {
          for (; -1 < (int)pcVar28;
              pcVar28 = (code *)((int)pcVar28 << 1 | (uint)((uVar17 & 0x10000) != 0))) {
            uVar30 = uVar30 - 1;
            if (uVar30 == 0) goto LAB_1008_689b;
            bVar64 = (int)in_DX < 0;
            in_DX = in_DX << 1;
            uVar17 = (ulong)CONCAT12(bVar64,puVar38) << 1;
            puVar38 = (uint *)((uint)uVar17 | (uint)bVar64);
            bVar64 = (uVar17 & 0x10000) != 0;
            uVar17 = (ulong)CONCAT12(bVar64,pcVar24) << 1;
            pcVar24 = (code *)((uint)uVar17 | (uint)bVar64);
          }
          unaff_BP[-2] = uVar30;
          goto LAB_1008_685d;
        }
      }
LAB_1008_689b:
      puVar27 = (undefined *)0x0;
      *unaff_DI = 0;
      unaff_DI[1] = 0;
      unaff_DI[2] = 0;
      unaff_DI[3] = 0;
      unaff_DI[4] = 0;
    }
    return puVar27;
  case (code)0xc0:
    if (puVar38 == (uint *)0x1) {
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
    pcVar24 = (code *)CONCAT11(bVar33,(char)cVar34 + (9 < ((byte)cVar34 & 0xf) | in_AF) * -6 +
                                      (0x99 < (byte)cVar34 || (bool)uVar62) * -0x60);
    iVar39 = 3;
    iVar23 = 3;
    FUN_1008_24d8();
    FUN_1008_3eaf(iVar23);
    pcVar28 = unaff_SI;
    pcVar52 = (code *)FUN_1008_3e78(iVar39);
    pcVar46 = (code *)0x0;
    if (pcVar52 != (code *)0x0) {
      unaff_SI = (code *)&DAT_1628_0009;
      if (*pcVar52 == (code)0x4d) {
        unaff_SI = (code *)0xf;
      }
      goto LAB_1008_1001;
    }
LAB_1008_1011:
    FATALAPPEXIT(0x1008);
    FATALEXIT();
    unaff_SI = (code *)FUN_1008_1040(0,unaff_DI,(uint)pcVar28,in_stack_00000000);
switchD_1008_34ff_caseD_e1:
    return unaff_SI;
  case (code)0xc4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc6:
    pcVar68 = (code *)swi(0x21);
    cVar35 = (*pcVar68)();
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    puVar27 = (undefined *)0xffff;
    if ((char)(cVar35 + '\x01') == *(char *)(unaff_BP + 3)) {
      puVar27 = (undefined *)0x0;
    }
    return puVar27;
  case (code)0xca:
    unaff_SI = (code *)0x0;
    if ((*(byte *)(iVar23 + 0x1233) & 0x20) == 0) goto LAB_1008_4cec;
code_r0x10084d09:
    FUN_1008_199e(0x1008,(uint)pcVar46,(uint)unaff_SI,(uint)unaff_SI,2);
    puVar38 = (uint *)0x0;
LAB_1008_4cec:
    **(undefined1 **)(pcVar28 + 6) = (char)unaff_BP[3];
    if (puVar38 == (uint *)0x0) {
      puVar27 = (undefined *)(uint)*(byte *)(unaff_BP + 3);
    }
    else {
      puVar27 = (undefined *)0xffff;
      pcVar28[10] = (code)((byte)pcVar28[10] | 0x20);
    }
    return puVar27;
  case (code)0xcb:
    *(code **)(pcVar46 + (int)pcVar28) = unaff_SI + *(int *)(pcVar46 + (int)pcVar28);
    goto LAB_1008_0038;
  case (code)0xce:
    bVar20 = (char)cVar21 + (char)((code *)((int)unaff_BP + (int)pcVar52))[-0x4538];
    cVar35 = bVar20 + uVar62;
    *(char *)((int)puVar38 + 0x14e7) =
         *(char *)((int)puVar38 + 0x14e7) + cVar35 +
         (CARRY1((byte)cVar21,(byte)((code *)((int)unaff_BP + (int)pcVar52))[-0x4538]) ||
         CARRY1(bVar20,uVar62));
    if (cVar35 != '\x01') {
      uVar30 = unaff_BP[8];
      if (((pcVar28 != (code *)0xfffc) ||
          ((pbVar53 = (byte *)&DAT_1628_1724, uVar30 != 0x8000 &&
           ((uVar30 != 0xc000 || (pbVar53 = (byte *)&DAT_1628_172a, (char)puVar38[0xa79] != '-')))))
          ) && (pbVar53 = (byte *)&DAT_1628_1716, (uVar30 & 0x4000) != 0)) {
        pbVar53 = (byte *)&DAT_1628_171d;
      }
      *(undefined2 *)pcVar52 = 1;
      pbVar55 = (byte *)((int)puVar38 + 0x14f3);
      for (iVar23 = *pbVar53 + 1; iVar23 != 0; iVar23 = iVar23 + -1) {
        pbVar4 = pbVar55;
        pbVar55 = pbVar55 + 1;
        pbVar3 = pbVar53;
        pbVar53 = pbVar53 + 1;
        *pbVar4 = *pbVar3;
      }
      return (undefined *)0x0;
    }
    uVar30 = ((uint)pcVar46 >> 8) * 0x9a;
    iVar23 = (in_DX + (int)pcVar52 * 2 + (uint)CARRY2((uint)bVar33 * 0x4d,uVar30) + -0x1343) -
             (uint)((uint)bVar33 * 0x4d + uVar30 < 0x12f4);
    FUN_1008_621c(1,-iVar23,(undefined2 *)CONCAT22(unaff_SS,unaff_BP + 4));
    while (0x3ffe < (uint)unaff_BP[9]) {
      iVar23 = iVar23 + 1;
      FUN_1008_62f1((int *)&UNK_1008_4e48,(uint *)CONCAT22(unaff_SS,unaff_BP + 4));
    }
    *(int *)unaff_BP[2] = iVar23;
    uVar30 = unaff_BP[-1];
    if (((unaff_BP[3] & 1) == 0) || (uVar30 = uVar30 + iVar23, -1 < (int)uVar30)) {
      if (0x15 < uVar30) {
        uVar30 = 0x15;
      }
      unaff_BP[-1] = uVar30;
      unaff_BP[-6] = uVar30 + 1;
      uVar30 = unaff_BP[8];
      cVar35 = '\0';
      uVar48 = unaff_BP[7];
      uVar42 = unaff_BP[6];
      uVar43 = unaff_BP[5];
      uVar59 = unaff_BP[4];
      for (cVar22 = -((char)unaff_BP[9] + '\x02'); cVar22 != '\0'; cVar22 = cVar22 + -1) {
        uVar36 = uVar30 & 1;
        uVar30 = uVar30 >> 1;
        uVar40 = uVar48 & 1;
        uVar44 = uVar42 & 1;
        uVar49 = uVar43 & 1;
        cVar35 = (char)(CONCAT11((uVar59 & 1) != 0,cVar35) >> 1);
        uVar48 = (uint)(CONCAT12(uVar36 != 0,uVar48) >> 1);
        uVar42 = (uint)(CONCAT12(uVar40 != 0,uVar42) >> 1);
        uVar43 = (uint)(CONCAT12(uVar44 != 0,uVar43) >> 1);
        uVar59 = (uint)(CONCAT12(uVar49 != 0,uVar59) >> 1);
      }
      unaff_BP[-5] = uVar59;
      LOCK();
      iVar23 = unaff_BP[-5];
      unaff_BP[-5] = unaff_BP[2] + 4;
      UNLOCK();
      do {
        unaff_BP[9] = uVar30;
        unaff_BP[8] = uVar48;
        unaff_BP[7] = uVar42;
        unaff_BP[6] = uVar43;
        unaff_BP[5] = iVar23;
        *(char *)((int)unaff_BP + 9) = cVar35;
        uVar17 = (ulong)CONCAT12(cVar35 < '\0',iVar23) << 1;
        bVar64 = (uVar17 & 0x10000) != 0;
        uVar13 = (ulong)CONCAT12(bVar64,uVar43) << 1;
        bVar63 = (uVar13 & 0x10000) != 0;
        uVar14 = (ulong)CONCAT12(bVar63,uVar42) << 1;
        bVar18 = (uVar14 & 0x10000) != 0;
        uVar15 = (ulong)CONCAT12(bVar18,uVar48) << 1;
        bVar19 = (uVar15 & 0x10000) != 0;
        uVar16 = (ulong)CONCAT12(bVar19,uVar30) << 1;
        uVar48 = (uint)((uVar17 & 0xffff | (ulong)(cVar35 < '\0')) << 1) |
                 (uint)((char)(cVar35 * '\x02') < '\0');
        uVar42 = (uint)((uVar13 & 0xffff | (ulong)bVar64) << 1) | (uint)((uVar17 & 0x8000) != 0);
        uVar59 = (uint)((uVar14 & 0xffff | (ulong)bVar63) << 1) | (uint)((uVar13 & 0x8000) != 0);
        uVar36 = (uint)((uVar15 & 0xffff | (ulong)bVar18) << 1) | (uint)((uVar14 & 0x8000) != 0);
        uVar47 = (uint)((uVar16 & 0xffff | (ulong)bVar19) << 1) | (uint)((uVar15 & 0x8000) != 0);
        cVar22 = cVar35 * '\x04' + *(byte *)((int)unaff_BP + 9);
        uVar30 = (uint)CARRY1(cVar35 * '\x04',*(byte *)((int)unaff_BP + 9));
        uVar43 = uVar48 + unaff_BP[5];
        uVar48 = (uint)(CARRY2(uVar48,unaff_BP[5]) || CARRY2(uVar43,uVar30));
        uVar40 = uVar42 + unaff_BP[6];
        uVar42 = (uint)(CARRY2(uVar42,unaff_BP[6]) || CARRY2(uVar40,uVar48));
        uVar44 = uVar59 + unaff_BP[7];
        uVar59 = (uint)(CARRY2(uVar59,unaff_BP[7]) || CARRY2(uVar44,uVar42));
        uVar49 = uVar36 + unaff_BP[8];
        uVar36 = (uint)(CARRY2(uVar36,unaff_BP[8]) || CARRY2(uVar49,uVar59));
        uVar7 = uVar47 + unaff_BP[9];
        cVar35 = cVar22 * '\x02';
        uVar17 = (ulong)CONCAT12(cVar22 < '\0',uVar43 + uVar30) << 1;
        bVar64 = (uVar17 & 0x10000) != 0;
        uVar13 = (ulong)CONCAT12(bVar64,uVar40 + uVar48) << 1;
        uVar43 = (uint)uVar13 | (uint)bVar64;
        bVar64 = (uVar13 & 0x10000) != 0;
        uVar13 = (ulong)CONCAT12(bVar64,uVar44 + uVar42) << 1;
        uVar42 = (uint)uVar13 | (uint)bVar64;
        bVar64 = (uVar13 & 0x10000) != 0;
        uVar13 = (ulong)CONCAT12(bVar64,uVar49 + uVar59) << 1;
        uVar48 = (uint)uVar13 | (uint)bVar64;
        bVar64 = (uVar13 & 0x10000) != 0;
        uVar13 = (ulong)CONCAT12(bVar64,uVar7 + uVar36) << 1;
        uVar30 = (uint)uVar13 | (uint)bVar64;
        bVar20 = (((((uVar16 & 0x10000) != 0) << 1 | (uVar16 & 0x8000) != 0) +
                  (CARRY2(uVar47,unaff_BP[9]) || CARRY2(uVar7,uVar36))) * '\x02' |
                 (uVar13 & 0x10000) != 0) + 0x30;
        LOCK();
        pbVar53 = (byte *)unaff_BP[-5];
        unaff_BP[-5] = (uint)uVar17 | (uint)(cVar22 < '\0');
        UNLOCK();
        *pbVar53 = bVar20;
        LOCK();
        iVar23 = unaff_BP[-5];
        unaff_BP[-5] = pbVar53 + 1;
        UNLOCK();
        piVar12 = unaff_BP + -6;
        *piVar12 = *piVar12 + -1;
      } while (*piVar12 != 0);
      piVar57 = (int *)unaff_BP[2];
      piVar56 = (int *)(unaff_BP[-5] + -2);
      bVar64 = bVar20 == 0x35;
      if (0x34 < bVar20) {
        for (; piVar57 + 2 <= piVar56; piVar56 = (int *)((int)piVar56 + -1)) {
          if ((char)*piVar56 != '9') goto LAB_1008_5033;
          *(char *)piVar56 = '0';
        }
        piVar56 = (int *)((int)piVar56 + 1);
        *(char *)piVar56 = '0';
        *piVar57 = *piVar57 + 1;
LAB_1008_5033:
        *(char *)piVar56 = (char)*piVar56 + '\x01';
        *(char *)((int)piVar57 + 3) = ((char)piVar56 - (char)(piVar57 + 2)) + '\x01';
        return (undefined *)0x1;
      }
      iVar23 = unaff_BP[-1];
      if (iVar23 != 0) {
        do {
          if (iVar23 == 0) break;
          iVar23 = iVar23 + -1;
          piVar12 = piVar56;
          piVar56 = (int *)((int)piVar56 + -1);
          bVar64 = (char)*piVar12 == '0';
        } while (bVar64);
        if (!bVar64) {
          *(char *)((int)piVar57 + 3) = (char)iVar23 + '\x01';
          return (undefined *)0x1;
        }
      }
    }
    puVar31 = (undefined2 *)unaff_BP[2];
    *puVar31 = 0;
    *(undefined1 *)(puVar31 + 1) = 0x20;
    *(undefined1 *)((int)puVar31 + 3) = 0;
    *(undefined1 *)(puVar31 + 2) = 0;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)0x1;
  case (code)0xcf:
    goto switchD_1008_34ff_caseD_cf;
  case (code)0xd0:
    puVar27 = (undefined *)(*DAT_1628_1914)();
    return puVar27;
  case (code)0xd1:
    if (bVar64) {
      unaff_SI = (code *)0x0;
      if (((unaff_BP[-6] & 0x18) != 0) && (unaff_SI = (code *)0x2, (unaff_BP[-6] & 8) == 0)) {
        unaff_SI = (code *)0x1;
      }
    }
    return unaff_SI;
  case (code)0xd2:
    return (undefined *)((uint)unaff_SI | 0x19);
  case (code)0xd3:
    goto switchD_1008_34ff_caseD_d3;
  case (code)0xdd:
    do {
      do {
        uVar30 = ~(uint)pcVar52;
        uVar30 = (((int)puVar38 - 1U) - uVar30 & -(uint)((int)puVar38 - 1U < uVar30)) + uVar30;
        uVar48 = ~(uint)pcVar28;
        uVar30 = (uVar30 - uVar48 & -(uint)(uVar30 < uVar48)) + uVar48 + 1;
        puVar38 = (uint *)((int)puVar38 - uVar30);
        for (uVar48 = uVar30 >> 1; uVar48 != 0; uVar48 = uVar48 - 1) {
          pcVar2 = pcVar52;
          pcVar52 = pcVar52 + 2;
          pcVar68 = pcVar28;
          pcVar28 = pcVar28 + 2;
          *(undefined2 *)pcVar2 = *(undefined2 *)pcVar68;
        }
        for (uVar30 = (uint)((uVar30 & 1) != 0); uVar30 != 0; uVar30 = uVar30 - 1) {
          pcVar2 = pcVar52;
          pcVar52 = pcVar52 + 1;
          pcVar68 = pcVar28;
          pcVar28 = pcVar28 + 1;
          *pcVar2 = *pcVar68;
        }
        if (puVar38 == (uint *)0x0) {
          return (undefined *)unaff_BP[3];
        }
        if (pcVar28 == (code *)0x0) {
          pcVar24 = pcVar24 + 0xd4;
        }
      } while (pcVar52 != (code *)0x0);
      unaff_ES = unaff_ES + 0x6a;
    } while( true );
  case (code)0xde:
    goto switchD_1008_34ff_caseD_de;
  case (code)0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe0:
    if (DAT_1628_17b6 < 3) {
      puVar29 = FUN_1008_54c3();
      return (undefined *)puVar29;
    }
    puVar27 = (undefined *)FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
    fsin(in_ST0);
    return puVar27;
  case (code)0xe1:
    goto switchD_1008_34ff_caseD_e1;
  case (code)0xe2:
    return unaff_SI;
  case (code)0xe3:
  case (code)0xfb:
    puVar27 = FUN_1008_4ac8(unaff_SI,in_stack_00000000,in_stack_00000002,param_1,(uint *)param_2,
                            in_stack_00000008,in_stack_0000000a,in_stack_0000000c,in_stack_0000000e,
                            in_stack_00000010);
    return puVar27;
  case (code)0xe4:
  case (code)0xfc:
    goto switchD_1008_34ff_caseD_e4;
  case (code)0xe5:
  case (code)0xfd:
    return unaff_SI;
  case (code)0xe6:
  case (code)0xfe:
    *(undefined1 *)((int)unaff_BP + -0x11) = 5;
    if ('\0' < *(char *)((int)unaff_BP + -0x11)) {
      return unaff_SI;
    }
switchD_1008_34ff_caseD_e4:
    *(undefined1 *)((int)unaff_BP + -0x11) = 1;
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return unaff_SI;
  case (code)0xe7:
  case (code)0xff:
    DAT_1628_1229 = (char)cVar34 + -0x50;
    WAITEVENT();
switchD_1008_34ff_caseD_cf:
    iVar23 = INITAPP();
    if (iVar23 == 0) {
      puVar27 = (undefined *)FUN_1008_02d0();
      return puVar27;
    }
    FUN_1008_0010();
    FUN_1008_25b6(0x1778);
    FUN_1008_24fc();
    FUN_1008_0fc4();
    FUN_1008_79ea();
    FUN_1008_00f8();
    puVar27 = (undefined *)FUN_1008_0fe0(unaff_DI,unaff_SI);
    return puVar27;
  case (code)0xe8:
    for (; puVar38 != (uint *)0x0; puVar38 = (uint *)((int)puVar38 + -1)) {
      pcVar68 = pcVar52;
      pcVar52 = pcVar52 + 2;
      *(undefined2 *)pcVar68 = 0;
    }
    puVar70 = *(uint **)(unaff_BP + 4);
    uVar61 = (undefined2)((ulong)puVar70 >> 0x10);
    puVar38 = (uint *)puVar70;
    piVar12 = *(int **)(unaff_BP + 2);
    uVar60 = (undefined2)((ulong)piVar12 >> 0x10);
    piVar57 = (int *)piVar12;
    uVar30 = puVar38[5];
    uVar48 = piVar57[5];
    unaff_BP[-1] = (uVar30 ^ uVar48) & 0x8000;
    uVar30 = uVar30 & 0x7fff;
    if (((uVar30 == 0x7fff) || (uVar48 = uVar48 & 0x7fff, uVar48 == 0x7fff)) ||
       (uVar42 = uVar30 + uVar48, 0xbffd < uVar42)) {
      puVar27 = (undefined *)FUN_1008_645a();
      return puVar27;
    }
    if (((uVar42 < 0x3fc0) ||
        ((uVar30 == 0 &&
         (uVar42 = uVar42 + 1,
         (((*puVar70 == 0 && puVar38[1] == 0) && puVar38[2] == 0) && puVar38[3] == 0) &&
         puVar38[4] == 0)))) ||
       ((uVar48 == 0 &&
        (uVar42 = uVar42 + 1,
        (((*piVar12 == 0 && piVar57[1] == 0) && piVar57[2] == 0) && piVar57[3] == 0) &&
        piVar57[4] == 0)))) {
      puVar27 = (undefined *)FUN_1008_6445();
      return puVar27;
    }
    puVar38[5] = uVar42 + 0xc002;
    iVar39 = 5;
    puVar37 = unaff_BP + -9;
    puVar58 = (uint *)(piVar57 + 4);
    puVar51 = puVar38;
    iVar23 = iVar39;
    do {
      do {
        uVar43 = (uint)((ulong)*puVar58 * (ulong)*puVar38 >> 0x10);
        uVar48 = (uint)((ulong)*puVar58 * (ulong)*puVar38);
        puVar70 = puVar37;
        uVar30 = *puVar70;
        *puVar70 = *puVar70 + uVar48;
        puVar70 = puVar37 + 1;
        uVar48 = (uint)CARRY2(uVar30,uVar48);
        uVar30 = *puVar70;
        uVar42 = *puVar70 + uVar43;
        *puVar70 = uVar42 + uVar48;
        puVar37[2] = puVar37[2] + (uint)(CARRY2(uVar30,uVar43) || CARRY2(uVar42,uVar48));
        puVar38 = puVar38 + 1;
        iVar39 = iVar39 + -1;
        puVar58 = puVar58 + -1;
      } while (iVar39 != 0);
      puVar37 = puVar37 + 1;
      puVar38 = puVar51 + 1;
      iVar39 = iVar23 + -1;
      puVar58 = (uint *)(piVar57 + 4);
      puVar51 = puVar38;
      iVar23 = iVar39;
    } while (iVar39 != 0);
    puVar38 = (uint *)unaff_BP[4];
    uVar30 = unaff_BP[-8];
    uVar48 = unaff_BP[-7];
    uVar42 = unaff_BP[-6];
    uVar43 = unaff_BP[-5];
    uVar59 = unaff_BP[-4];
    if (0 < (int)puVar38[5]) {
      do {
        if ((int)uVar59 < 0) goto LAB_1008_63d7;
        piVar12 = unaff_BP + -9;
        iVar23 = *piVar12;
        *piVar12 = *piVar12 << 1;
        uVar17 = (ulong)CONCAT12(iVar23 < 0,uVar30) << 1;
        uVar30 = (uint)uVar17 | (uint)(iVar23 < 0);
        bVar64 = (uVar17 & 0x10000) != 0;
        uVar17 = (ulong)CONCAT12(bVar64,uVar48) << 1;
        uVar48 = (uint)uVar17 | (uint)bVar64;
        bVar64 = (uVar17 & 0x10000) != 0;
        uVar17 = (ulong)CONCAT12(bVar64,uVar42) << 1;
        uVar42 = (uint)uVar17 | (uint)bVar64;
        bVar64 = (uVar17 & 0x10000) != 0;
        uVar17 = (ulong)CONCAT12(bVar64,uVar43) << 1;
        uVar43 = (uint)uVar17 | (uint)bVar64;
        uVar59 = uVar59 << 1 | (uint)((uVar17 & 0x10000) != 0);
        puVar70 = puVar38 + 5;
        *puVar70 = *puVar70 - 1;
      } while (*puVar70 != 0);
    }
    puVar38[5] = puVar38[5] - 1;
    uVar36 = uVar43;
    uVar40 = uVar48;
    uVar44 = uVar30;
    uVar49 = uVar42;
    do {
      uVar30 = uVar59 & 1;
      uVar59 = uVar59 >> 1;
      uVar43 = (uint)(CONCAT12(uVar30 != 0,uVar36) >> 1);
      uVar42 = (uint)(CONCAT12((uVar36 & 1) != 0,uVar49) >> 1);
      uVar48 = (uint)(CONCAT12((uVar49 & 1) != 0,uVar40) >> 1);
      uVar30 = (uint)(CONCAT12((uVar40 & 1) != 0,uVar44) >> 1);
      uVar36 = unaff_BP[-9];
      unaff_BP[-9] = (uint)(CONCAT12((uVar44 & 1) != 0,uVar36) >> 1);
      unaff_BP[-2] = unaff_BP[-2] + (uint)((uVar36 & 1) != 0);
      puVar70 = puVar38 + 5;
      *puVar70 = *puVar70 + 1;
      uVar36 = uVar43;
      uVar40 = uVar48;
      uVar44 = uVar30;
      uVar49 = uVar42;
    } while (*puVar70 != 0);
    if (unaff_BP[-2] != 0) {
      unaff_BP[-9] = unaff_BP[-9] | 1;
    }
LAB_1008_63d7:
    if ((0x7fff < (uint)unaff_BP[-9]) && ((0x8000 < (uint)unaff_BP[-9] || ((uVar30 & 1) != 0)))) {
      bVar63 = 0xfffe < uVar30;
      uVar30 = uVar30 + 1;
      bVar64 = CARRY2(uVar48,(uint)bVar63);
      uVar48 = uVar48 + bVar63;
      uVar36 = (uint)bVar64;
      bVar64 = CARRY2(uVar42,uVar36);
      uVar42 = uVar42 + uVar36;
      uVar36 = (uint)bVar64;
      bVar64 = CARRY2(uVar43,uVar36);
      uVar43 = uVar43 + uVar36;
      uVar36 = (uint)bVar64;
      bVar64 = CARRY2(uVar59,uVar36);
      uVar59 = uVar59 + uVar36;
      if (bVar64) {
        uVar59 = 0x8000;
        puVar38[5] = puVar38[5] + 1;
      }
    }
    if (puVar38[5] < 0x7fff) {
      puVar38[4] = uVar59;
      puVar38[3] = uVar43;
      puVar38[2] = uVar42;
      puVar38[1] = uVar48;
      *puVar38 = uVar30;
      puVar27 = (undefined *)unaff_BP[-1];
      puVar38[5] = puVar38[5] | (uint)puVar27;
    }
    else {
      puVar38[5] = unaff_BP[-1] | 0x7fff;
      puVar27 = (undefined *)0x0;
      puVar38[4] = 0;
      puVar38[3] = 0;
      puVar38[2] = 0;
      puVar38[1] = 0;
      *puVar38 = 0;
    }
    return puVar27;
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
        uVar60 = SETERRORMODE(0x1778);
        unaff_BP[-4] = uVar60;
        iVar23 = FUN_1008_7414();
        unaff_BP[-3] = iVar23;
        unaff_BP[-2] = iVar23 >> 0xf;
        if (iVar23 == 0) {
          iVar23 = FUN_1008_7490();
          unaff_BP[-3] = iVar23;
          unaff_BP[-2] = iVar23 >> 0xf;
          if (iVar23 == 0) {
            puVar31 = (undefined2 *)unaff_BP[3];
            if (unaff_BP[4] != 0 || puVar31 != (undefined2 *)0x0) {
              uVar69 = FUN_1008_7536();
              uVar60 = unaff_BP[4];
              *puVar31 = (int)uVar69;
              puVar31[1] = (int)((ulong)uVar69 >> 0x10);
            }
            if (DAT_1628_1912 == 1) {
              FUN_1008_7050();
            }
            unaff_BP[-2] = 0;
            unaff_BP[-3] = 0;
          }
          else {
            FUN_1008_766a();
          }
        }
        SETERRORMODE(0x1778,unaff_BP[-4]);
        puVar31 = (undefined2 *)unaff_BP[-3];
      }
      else {
        puVar31 = (undefined2 *)&DAT_1628_0003;
      }
    }
    return (undefined *)puVar31;
  case (code)0xeb:
    DAT_1628_14d6 = (uint *)&UINT_1628_1628;
    DAT_1628_14d4 = pcVar46;
    DAT_1628_14d2 = pcVar28;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    halt_baddata();
  case (code)0xf5:
    return unaff_SI;
  case (code)0xf8:
    if (DAT_1628_17b6 < 3) {
      puVar29 = FUN_1008_54ac();
      return (undefined *)puVar29;
    }
    puVar27 = (undefined *)FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
    fcos(in_ST0);
    return puVar27;
  case (code)0xf9:
    if (unaff_BP[6] != 0 || unaff_BP[5] != 0) {
      **(code **)(unaff_BP + 5) = *pcVar46;
      uVar60 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
      iVar23 = (int)*(undefined4 *)(unaff_BP + 5);
      *(undefined1 *)(iVar23 + 1) = *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 3) + 1);
      *(undefined1 *)(iVar23 + 2) = 0;
    }
    unaff_BP[3] = unaff_BP[3] + 2;
    unaff_BP[-2] = 0;
    unaff_BP[-3] = 0;
    uVar60 = unaff_BP[4];
    unaff_BP[-8] = unaff_BP[3];
    unaff_BP[-7] = uVar60;
    while( true ) {
      pcVar9 = *(char **)(unaff_BP + -8);
      uVar60 = (undefined2)((ulong)pcVar9 >> 0x10);
      if (*pcVar9 == '\0') break;
      if ((*pcVar9 == '/') || (*pcVar9 == '\\')) {
        unaff_BP[-3] = (char *)pcVar9 + 1;
        unaff_BP[-2] = uVar60;
      }
      else if (*pcVar9 == '.') {
        unaff_BP[-5] = (char *)pcVar9;
        unaff_BP[-4] = uVar60;
      }
      unaff_BP[-8] = unaff_BP[-8] + 1;
    }
    if (unaff_BP[-2] == 0 && unaff_BP[-3] == 0) {
      if (unaff_BP[8] != 0 || unaff_BP[7] != 0) {
        **(undefined1 **)(unaff_BP + 7) = 0;
      }
    }
    else {
      if (unaff_BP[8] != 0 || unaff_BP[7] != 0) {
        iVar23 = unaff_BP[-3] - unaff_BP[3];
        if (0xff < iVar23) {
          iVar23 = 0xff;
        }
        FUN_1008_060e((char *)CONCAT22(unaff_BP[8],(char *)unaff_BP[7]),
                      (char *)CONCAT22(unaff_BP[4],(char *)unaff_BP[3]),iVar23);
        *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 7) + iVar23) = 0;
      }
      uVar60 = unaff_BP[-2];
      unaff_BP[3] = unaff_BP[-3];
      unaff_BP[4] = uVar60;
    }
    if (unaff_BP[-4] != 0 || unaff_BP[-5] != 0) {
      pcVar26 = (char *)unaff_BP[3];
      if (pcVar26 <= (char *)unaff_BP[-5]) {
        if (unaff_BP[10] != 0 || unaff_BP[9] != 0) {
          iVar23 = (int)unaff_BP[-5] - (int)pcVar26;
          if (0xff < iVar23) {
            iVar23 = 0xff;
          }
          FUN_1008_060e((char *)CONCAT22(unaff_BP[10],(char *)unaff_BP[9]),
                        (char *)CONCAT22(unaff_BP[4],pcVar26),iVar23);
          *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 9) + iVar23) = 0;
        }
        if (unaff_BP[0xc] != 0 || unaff_BP[0xb] != 0) {
          iVar23 = unaff_BP[-8] - unaff_BP[-5];
          if (0xff < iVar23) {
            iVar23 = 0xff;
          }
          pcVar26 = FUN_1008_060e((char *)CONCAT22(unaff_BP[0xc],(char *)unaff_BP[0xb]),
                                  (char *)CONCAT22(unaff_BP[-4],(char *)unaff_BP[-5]),iVar23);
          *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 0xb) + iVar23) = 0;
          return pcVar26;
        }
        return (undefined *)0x0;
      }
    }
    if (unaff_BP[10] != 0 || unaff_BP[9] != 0) {
      iVar23 = unaff_BP[-8] - unaff_BP[3];
      if (0xff < iVar23) {
        iVar23 = 0xff;
      }
      FUN_1008_060e((char *)CONCAT22(unaff_BP[10],(char *)unaff_BP[9]),
                    (char *)CONCAT22(unaff_BP[4],(char *)unaff_BP[3]),iVar23);
      *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 9) + iVar23) = 0;
    }
    uVar30 = unaff_BP[0xc];
    uVar48 = unaff_BP[0xb];
    if ((undefined *)(uVar30 | uVar48) != (undefined *)0x0) {
      **(undefined1 **)(unaff_BP + 0xb) = 0;
    }
                    /* WARNING: Read-only address (ram,0x16281507) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)(uVar30 | uVar48);
  case (code)0xfa:
    return unaff_SI;
  }
  DAT_1628_14e8 = (double)in_ST0;
  iVar23 = FUN_1008_5162();
  if (iVar23 == 0) {
    cVar35 = '!';
    if ((code *)0x2 < DAT_1628_14d2) {
      cVar35 = '\"';
    }
    DAT_1628_121a = (int)cVar35;
    uVar30 = ((uint *)&UINT_1628_14f6)[(int)pcVar28];
    if (uVar30 != 0) {
      FUN_1008_517c();
      FUN_1008_517c();
      FUN_1008_3eaf(uVar30);
    }
  }
  in_ST0 = (longdouble)DAT_1628_14e8;
LAB_1008_3483:
  DAT_1628_1210 = (double)in_ST0;
  pcVar68 = (code *)swi(0x3d);
  puVar27 = (undefined *)(*pcVar68)();
  return puVar27;
}


