
/* ==== FUN_1008_37e0 @ 1008:37e0 ==== 
 * signature: undefined * __cdecl16far FUN_1008_37e0(undefined * param_1, uint * param_2, undefined * param_3, int param_4, undefined * param_5, int param_6, char * param_7)
 * body: 1008:37e0-1008:38fd;1008:3cae-1008:3cf5;1008:3d0c-1008:3d12;1008:3db2-1008:3db8;1008:3dd9-1008:3e0d;1008:4951-1008:495b;1008:4e9b-1008:4edf;1008:4f00-1008:5055;1008:5110-1008:5110;1008:5123-1008:5129;1008:5444-1008:54aa;1008:5a00-1008:5a8a;1008:5a8c-1008:5a98;1008:5a9a-1008:5b32;1008:6104-1008:6116;1008:6122-1008:6145;1008:6172-1008:6183;1008:61c2-1008:6205;1008:62eb-1008:62f0;1008:6a16-1008:6a18;1008:6c01-1008:6c08;1008:6d01-1008:6d05;1008:6d0b-1008:6d3c;1008:6e69-1008:6e6f;1008:6f63-1008:6f69;1008:7303-1008:7303;1008:7361-1008:7364
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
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

undefined * __cdecl16far
FUN_1008_37e0(undefined *param_1,uint *param_2,undefined *param_3,int param_4,undefined *param_5,
             int param_6,char *param_7)

{
  code *pcVar1;
  byte *pbVar2;
  int *piVar3;
  code cVar4;
  undefined1 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined2 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  bool bVar16;
  code cVar17;
  char cVar18;
  byte bVar19;
  code *pcVar20;
  uint *puVar21;
  undefined2 uVar22;
  undefined *puVar23;
  code *pcVar24;
  byte bVar29;
  char *pcVar25;
  undefined8 *puVar26;
  code cVar30;
  undefined2 *puVar27;
  undefined4 *puVar28;
  byte bVar31;
  int iVar32;
  code *pcVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  code *pcVar37;
  code *pcVar38;
  code *pcVar39;
  code *extraout_DX;
  code *extraout_DX_00;
  char *pcVar40;
  code *in_DX;
  code *extraout_DX_01;
  byte bVar43;
  uint uVar41;
  uint uVar42;
  undefined2 extraout_DX_02;
  uint uVar44;
  code *pcVar45;
  byte bVar49;
  uint uVar46;
  char cVar50;
  uint uVar47;
  uint uVar48;
  undefined2 *puVar51;
  uint *unaff_BP;
  uint *puVar52;
  uint uVar53;
  code *unaff_SI;
  byte *pbVar54;
  char *pcVar55;
  code *unaff_DI;
  code *pcVar56;
  int *piVar57;
  uint uVar58;
  code *unaff_ES;
  code *unaff_SS;
  undefined2 uVar59;
  undefined1 uVar60;
  byte in_AF;
  bool bVar61;
  bool bVar62;
  bool bVar63;
  uint in_FPUControlWord;
  uint in_FPUTagWord;
  uint in_FPULastInstructionOpcode;
  undefined4 in_FPUDataPointer;
  longdouble in_ST0;
  longdouble lVar64;
  longdouble in_ST1;
  longdouble lVar65;
  long lVar66;
  code *pcVar67;
  undefined4 uVar68;
  uint *puVar69;
  code *in_stack_00000000;
  undefined *in_stack_00000002;
  code *in_stack_000025bf;
  int in_stack_000025c1;
  undefined4 in_stack_000025c3;
  uint in_stack_0000ffea;
  
  pcVar38 = (code *)&UINT_1628_1628;
  bVar19 = *(byte *)((int)unaff_BP + -0x11);
  if ((char)bVar19 < '\x01') {
    lVar64 = (longdouble)0;
    unaff_BP[-5] = (uint)NAN(in_ST0) << 8 | (uint)(in_ST0 < lVar64) << 9 |
                   (uint)(in_ST0 != lVar64) << 10 | (uint)(in_ST0 == lVar64) << 0xe;
    pcVar67 = (code *)swi(0x3d);
    (*pcVar67)();
    if ((*(byte *)((int)unaff_BP + -9) & 1) == 0) goto LAB_1008_37f6;
    bVar19 = 3;
    in_DX = extraout_DX_01;
  }
  pcVar24 = (code *)(int)(char)bVar19;
  unaff_BP[-0x22] = (uint)pcVar24;
  puVar27 = (undefined2 *)unaff_BP[-8];
  unaff_BP[-0xe] = puVar27[2];
  unaff_BP[-0xf] = puVar27[1];
  bVar31 = (char)*puVar27 + 1;
  unaff_BP[-0x10] = CONCAT11((char)((uint)*puVar27 >> 8),bVar31);
  *(undefined2 *)((int)unaff_BP + (bVar31 - 0x20)) = 0x6c;
  pcVar45 = (code *)((int)puVar27 + 1);
  unaff_BP[-0x21] = (int)unaff_BP - 0x1f;
  unaff_BP[-0x20] = (uint)unaff_SS;
  *(undefined1 *)(unaff_BP + -0xb) = 0;
  if (((*(uint *)pcVar45 == 0x6f6c) && (*(char *)((int)puVar27 + 3) == 'g')) && (bVar19 == 2)) {
    *(undefined1 *)(unaff_BP + -0xb) = 1;
  }
  if (((*(byte *)((int)unaff_BP + -0x15) & 1) == 0) &&
     (*(unkbyte10 *)(unaff_BP + -0x1f) = *(unkbyte10 *)(unaff_BP + 3),
     *(char *)((int)puVar27 + 0xd) != '\x01')) {
    *(unkbyte10 *)(unaff_BP + -0x1a) = *(unkbyte10 *)(unaff_BP + 8);
  }
  puVar23 = _DAT_1628_bce4;
  pcVar33 = DAT_1628_1230;
  pcVar37 = DAT_1628_122c;
  lVar66 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
  cVar17 = (pcVar45 + (int)pcVar24)[5];
  pcVar20 = (code *)(uint)(byte)cVar17;
  uVar60 = (code *)0xeab7 < pcVar20;
  bVar63 = SCARRY2((int)pcVar20,0x1548);
  pcVar56 = pcVar20 + 0x1548;
  bVar62 = false;
  bVar61 = pcVar56 == (code *)0x0;
  bVar31 = (byte)unaff_SI;
  bVar29 = (byte)((uint)unaff_SI >> 8);
  bVar49 = (byte)((uint)pcVar45 >> 8);
  bVar43 = (byte)((uint)in_DX >> 8);
  pcVar39 = unaff_SI;
  switch(cVar17) {
  case (code)0x0:
    break;
  case (code)0x1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2:
    in_ST0 = (longdouble)0;
    break;
  case (code)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4:
    lVar64 = (longdouble)0;
    unaff_BP[-5] = (uint)(in_ST0 < lVar64) << 8 | (uint)(NAN(in_ST0) || NAN(lVar64)) << 10 |
                   (uint)(in_ST0 == lVar64) << 0xe;
    pcVar67 = (code *)swi(0x3d);
    (*pcVar67)();
    in_ST0 = _DAT_1628_17aa;
    if ((*(byte *)((int)unaff_BP + -9) & 1) != 0) goto code_r0x1008389c;
    break;
  case (code)0x5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6:
code_r0x1008389c:
    in_ST0 = -_DAT_1628_17aa;
    break;
  case (code)0x7:
    *(int *)((code *)((int)unaff_BP + (int)pcVar24) + 0x7478) =
         *(int *)((code *)((int)unaff_BP + (int)pcVar24) + 0x7478) + 1;
    do {
      do {
        FUN_1008_78fe();
        uVar59 = extraout_DX_02;
        if (!(bool)uVar60) {
LAB_1008_7849:
          puVar21 = FUN_1008_7882();
          puVar69 = (uint *)CONCAT22(uVar59,puVar21);
LAB_1008_784c:
          *(undefined2 *)((int)(undefined4 *)&DAT_1628_19be + 2) = (int)((ulong)puVar69 >> 0x10);
          *(code **)(undefined4 *)&DAT_1628_19be = pcVar45;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          return (undefined *)(uint *)puVar69;
        }
        do {
          if (*(int *)&DAT_1628_19b8 == 0 && *(int *)&DAT_1628_19b6 == 0) {
            return (undefined *)(uint *)0x0;
          }
          iVar32 = (*(code *)*(undefined2 *)&DAT_1628_19b6)();
          if (iVar32 == 0) {
            return (undefined *)(uint *)0x0;
          }
        } while (0xffe6 < unaff_BP[3]);
        uVar60 = false;
      } while (*(int *)((int)(undefined4 *)&DAT_1628_19ba + 2) == 0);
      pcVar56 = (code *)0x7882;
      while( true ) {
        pcVar24 = (code *)*(undefined2 *)&DAT_1628_19c4;
        pcVar38 = (code *)((ulong)*(undefined4 *)&DAT_1628_19be >> 0x10);
        pcVar45 = (code *)(code *)*(undefined4 *)&DAT_1628_19be;
LAB_1008_7803:
        do {
          do {
            pcVar20 = (code *)0x7807;
            pcVar37 = pcVar24;
            puVar69 = (uint *)(*pcVar56)();
            pcVar24 = pcVar56;
            pcVar56 = pcVar20;
            uVar59 = (undefined2)((ulong)puVar69 >> 0x10);
            if (!(bool)uVar60) {
              if (pcVar56 == (code *)0x7882) goto LAB_1008_784c;
              goto LAB_1008_7849;
            }
            pcVar20 = pcVar45 + 0xe;
            pcVar45 = (code *)*(code **)pcVar20;
            uVar60 = pcVar38 < pcVar24;
            bVar61 = pcVar38 != pcVar24;
            pcVar38 = (code *)((ulong)*(code **)pcVar20 >> 0x10);
          } while (bVar61);
          pcVar24 = (code *)*(undefined2 *)((int)*(undefined4 *)&DAT_1628_19be + 0x14);
          pcVar38 = (code *)((ulong)*(undefined4 *)&DAT_1628_19ba >> 0x10);
          pcVar45 = (code *)(code *)*(undefined4 *)&DAT_1628_19ba;
          uVar60 = pcVar38 < pcVar37;
        } while (pcVar38 != pcVar37);
        uVar60 = pcVar56 < (code *)0x5b80;
        if (pcVar56 == (code *)0x5b80) break;
        pcVar56 = (code *)0x5b80;
      }
    } while( true );
  case (code)0x8:
  case (code)0x36:
    goto switchD_1008_34ff_caseD_8;
  case (code)0x9:
    uVar44 = (uint)(((uint)(in_DX + 0x1019) & 0xf000) == 0);
    uVar59 = 0x10c;
    uVar53 = 0;
    uVar47 = GLOBALALLOC(0x1008,(uint)(in_DX + 0x1019) & 0xf000,uVar44);
    if (uVar47 == 0) {
      puVar23 = (undefined *)0x0;
    }
    else {
      uVar41 = uVar47;
      if ((uVar53 & 1) != 0) {
        uVar44 = uVar47;
        uVar68 = GLOBALLOCK(0x1778);
        uVar47 = (uint)((ulong)uVar68 >> 0x10);
        if (((int)uVar68 != 0) || (uVar47 == 0)) goto LAB_1008_7975;
      }
      lVar66 = GLOBALSIZE(0x1778,uVar47);
      if (lVar66 == 0) {
LAB_1008_7975:
        puVar23 = (undefined *)FUN_1008_0fe0(uVar41,uVar59);
        return puVar23;
      }
      *(uint *)((int)(undefined2 *)&DAT_1628_0005 + 1) = uVar44;
      *(uint *)0x2 = *(uint *)(pcVar20 + 0x1554);
      FUN_1008_7980();
      puVar23 = (undefined *)FUN_1008_79b4();
    }
    return puVar23;
  case (code)0xa:
    bVar19 = ((byte)cVar17 & 0x1f) % 9;
    cVar17 = pcVar45[(int)pcVar56];
    pcVar45[(int)pcVar56] =
         (code)((byte)(CONCAT11(CARRY2((uint)unaff_BP,(uint)pcVar20),cVar17) >> bVar19) |
               (char)cVar17 << 9 - bVar19);
    unaff_SS = pcVar38;
    goto LAB_1008_007d;
  default:
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
  case (code)0x83:
  case (code)0x9b:
  case (code)0xb3:
  case (code)0xcb:
  case (code)0xdf:
  case (code)0xf7:
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
switchD_1008_3878_caseD_b1:
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
switchD_1008_34ff_caseD_de:
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
switchD_1008_3878_caseD_b6:
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
switchD_1008_3878_caseD_fe:
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
    pcVar39 = (code *)&UINT_1628_1628;
switchD_1008_3878_caseD_ce:
    pcVar45 = (code *)0x40;
    pcVar38 = pcVar39;
    goto switchD_1008_34ff_caseD_88;
  case (code)0xf:
    puVar23 = (undefined *)
              FUN_1100_0312(DAT_1628_12a2,DAT_1628_129e,unaff_DI,(int)unaff_SI,in_stack_00000000);
    return puVar23;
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
    puVar52 = unaff_BP;
    pcVar20 = in_stack_000025bf;
    goto code_r0x10083a06;
  case (code)0x15:
    pcVar67 = (code *)((int)unaff_BP + (int)pcVar56);
    cVar30 = *pcVar67;
    *pcVar67 = (code)((char)*pcVar67 + bVar31);
    cVar4 = (pcVar45 + (int)pcVar24)[-0x4f];
    (pcVar45 + (int)pcVar24)[-0x4f] =
         (code)((char)cVar4 << 5 | (byte)(CONCAT11(CARRY1((byte)cVar30,bVar31),cVar4) >> 4));
    iVar32 = FUN_1008_3972(unaff_BP[-0xb] >> 9,(unaff_BP[-0xb] & 0x1e0) >> 5,
                           (byte)unaff_BP[-0xb] & 0x1f,unaff_BP[-0xc] >> 0xb,
                           (unaff_BP[-0xc] & 0x7e0) >> ((byte)cVar17 & 0x1f),(int)unaff_SI);
    uVar59 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
    iVar35 = (int)*(undefined4 *)(unaff_BP + 5);
    *(int *)(iVar35 + 0x1a) = iVar32;
    *(undefined2 *)(iVar35 + 0x1c) = in_DX;
    *(int *)(iVar35 + 0x16) = iVar32;
    *(undefined2 *)(iVar35 + 0x18) = in_DX;
    *(int *)(iVar35 + 0x12) = iVar32;
    *(undefined2 *)(iVar35 + 0x14) = in_DX;
    return (undefined *)0x0;
  case (code)0x16:
    *(code **)(pcVar45 + (int)pcVar24 + 0x17) = pcVar56 + *(int *)(pcVar45 + (int)pcVar24 + 0x17);
    goto switchD_1008_34ff_caseD_88;
  case (code)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x18:
    return unaff_SI;
  case (code)0x19:
    pcVar45[(int)pcVar56] = SUB21(CONCAT11(uVar60,pcVar45[(int)pcVar56]) >> 1,0);
    goto code_r0x10080072;
  case (code)0x1b:
  case (code)0x84:
  case (code)0x9c:
  case (code)0xb4:
  case (code)0xcc:
  case (code)0xe4:
  case (code)0xfc:
    puVar23 = (undefined *)switchD_1008:34ff::caseD_1();
    return puVar23;
  case (code)0x1c:
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
  case (code)0x9e:
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
switchD_1008_3878_caseD_e6:
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
    pcVar45[(int)pcVar24] = (code)((char)pcVar45[(int)pcVar24] + bVar31);
    pcVar24[-0x6f28] = (code)((char)pcVar24[-0x6f28] + (char)cVar17);
    goto switchD_1008_3878_caseD_ce;
  case (code)0x1d:
  case (code)0x21:
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case (code)0x1e:
    DAT_1628_176c = cVar17;
    return (undefined *)0x1;
  case (code)0x1f:
    goto switchD_1008_34ff_caseD_77;
  case (code)0x20:
  case (code)0x24:
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    goto switchD_1008_34ff_caseD_8c;
  case (code)0x22:
    while( true ) {
      cVar30 = SUB21((uint)unaff_SI >> 8,0);
      cVar17 = (code)((char)unaff_SI + (-uVar60 & 0x20) + 'A');
      if (cVar17 != cVar30) break;
      do {
        cVar50 = '\0';
        if (cVar17 == (code)0x0) goto LAB_1008_4461;
        pcVar67 = pcVar24;
        pcVar24 = pcVar24 + 1;
        cVar17 = *pcVar67;
        pcVar67 = pcVar45;
        pcVar45 = pcVar45 + 1;
      } while (*pcVar67 == cVar17);
      bVar19 = (char)*pcVar67 + 0xbf;
      unaff_SI = (code *)CONCAT11((char)cVar17 + 0xbfU +
                                  (-((byte)((char)cVar17 + 0xbfU) < 0x1a) & 0x20U) + 'A',bVar19);
      uVar60 = bVar19 < 0x1a;
    }
    cVar50 = ((byte)cVar17 < (byte)cVar30) * -2 + '\x01';
LAB_1008_4461:
    return (undefined *)(int)cVar50;
  case (code)0x23:
    unaff_BP[-3] = in_FPUControlWord;
    in_FPUControlWord = 0x37f;
    in_FPUTagWord = 0xffff;
    in_FPUDataPointer = 0;
    in_FPULastInstructionOpcode = 0;
    in_ST1 = (longdouble)1;
    in_ST0 = (longdouble)0;
switchD_1008_34ff_caseD_77:
    lVar65 = in_ST1 / in_ST0;
    lVar64 = -lVar65;
    uVar53 = (uint)(lVar64 < lVar65) << 8 | (uint)(NAN(lVar64) || NAN(lVar65)) << 10 |
             (uint)(lVar64 == lVar65) << 0xe;
    unaff_BP[-2] = uVar53;
    puVar27 = (undefined2 *)unaff_BP[-2];
    DAT_1628_17b6 = 3;
    if (((uint)puVar27 & 0x4000) != 0) {
      *(longdouble *)(unaff_BP + -8) = (longdouble)1;
      puVar69 = unaff_BP + -0xe;
      *puVar69 = in_FPUControlWord;
      puVar69[2] = uVar53;
      puVar69[4] = in_FPUTagWord;
      *(undefined4 *)(puVar69 + 10) = in_FPUDataPointer;
      puVar69[6] = 0x5477;
      puVar69[7] = 0x1008;
      puVar69[9] = in_FPULastInstructionOpcode;
      puVar27 = (undefined2 *)(unaff_BP[-0xb] & 0xf);
      DAT_1628_17b6 = 2;
      if (puVar27 != (undefined2 *)&DAT_1628_0007) {
        DAT_1628_17b6 = 1;
      }
    }
    return (undefined *)puVar27;
  case (code)0x25:
    return unaff_SI;
  case (code)0x26:
    uVar53 = s_button_1628_02cc._2_2_ & 1;
    goto code_r0x1008156c;
  case (code)0x27:
  case (code)0x2b:
    while (((*pcVar45 != (code)0x0 && (*pcVar45 != (code)0x65)) && (*pcVar45 != (code)0x45))) {
      unaff_BP[3] = unaff_BP[3] + 1;
      pcVar45 = (code *)unaff_BP[3];
    }
    unaff_BP[3] = unaff_BP[3] - 1;
    unaff_BP[-3] = (uint)pcVar45;
    unaff_BP[-2] = (uint)unaff_ES;
    while (*(char *)unaff_BP[3] == '0') {
      unaff_BP[3] = unaff_BP[3] - 1;
    }
    if (*(char *)unaff_BP[3] == '.') {
      unaff_BP[3] = unaff_BP[3] - 1;
    }
    do {
      pcVar9 = *(char **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      cVar50 = *pcVar9;
      unaff_BP[3] = unaff_BP[3] + 1;
      **(char **)(unaff_BP + 3) = cVar50;
      unaff_SI = (code *)CONCAT11((char)((uint)unaff_SI >> 8),cVar50);
    } while (cVar50 != '\0');
    return unaff_SI;
  case (code)0x28:
  case (code)0x2c:
    pcVar67 = (code *)swi(0x21);
    (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    puVar23 = (undefined *)FUN_1008_16f5();
    return puVar23;
  case (code)0x29:
    *(int *)(pcVar45 + (int)pcVar56 + -0xf) = *(int *)(pcVar45 + (int)pcVar56 + -0xf) + 1;
    puVar27 = (undefined2 *)unaff_BP[2];
    puVar27[5] = pcVar24;
    puVar27[4] = pcVar56;
    puVar27[3] = unaff_SI;
    puVar27[2] = pcVar45;
    puVar27[1] = pcVar20;
    *puVar27 = in_DX;
    return (undefined *)puVar27;
  case (code)0x2a:
    pcVar67 = pcVar45 + (int)pcVar24;
    *(code **)pcVar67 = unaff_SI + *(int *)pcVar67;
    uVar53 = *(uint *)pcVar67;
code_r0x1008156c:
    if (uVar53 == 0) {
      pcVar67 = (code *)swi(0x21);
      (*pcVar67)();
    }
    else {
      DOS3CALL();
    }
    puVar23 = (undefined *)FUN_1008_16f5();
    return puVar23;
  case (code)0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2e:
  case (code)0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2f:
  case (code)0x49:
    *(code *)((int)unaff_BP + (int)pcVar56) =
         (code)((byte)*(code *)((int)unaff_BP + (int)pcVar56) | (byte)cVar17);
    pcVar24[0xc] = (code)((char)pcVar24[0xc] << 1);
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
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
    UINT_1628_1560 = (uint)unaff_SI;
    UINT_1628_1562 = (uint)in_DX;
    while( true ) {
      lVar66 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
      pcVar9 = *(char **)(unaff_BP + -3);
      if ((*pcVar9 != '+') && ((*pcVar9 < '0' || ('9' < *pcVar9)))) break;
      unaff_BP[-3] = unaff_BP[-3] + 1;
    }
    if (*pcVar9 == ':') {
      iVar32 = 0;
      uVar47 = 0;
      uVar44 = 0x3c;
      unaff_BP[-3] = unaff_BP[-3] + 1;
      uVar53 = thunk_FUN_1008_662e((byte *)CONCAT22((int)((ulong)pcVar9 >> 0x10),
                                                    (byte *)unaff_BP[-3]));
      lVar66 = FUN_1008_01d2(uVar53,iVar32,uVar44,uVar47);
      in_DX = (code *)((ulong)lVar66 >> 0x10);
                    /* WARNING: Read-only address (ram,0x16281560) is written */
      lVar66 = lVar66 + 0x7080;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      while( true ) {
        UINT_1628_1562 = (uint)((ulong)lVar66 >> 0x10);
        UINT_1628_1560 = (uint)lVar66;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        pcVar9 = *(char **)(unaff_BP + -3);
        if ((*pcVar9 < '0') || ('9' < *pcVar9)) break;
code_r0x10083b54:
        UINT_1628_1562 = (uint)((ulong)lVar66 >> 0x10);
        UINT_1628_1560 = (uint)lVar66;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        unaff_BP[-3] = unaff_BP[-3] + 1;
        lVar66 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
      }
      if (*pcVar9 == ':') {
        unaff_BP[-3] = unaff_BP[-3] + 1;
        uVar53 = thunk_FUN_1008_662e((byte *)CONCAT22((int)((ulong)pcVar9 >> 0x10),
                                                      (byte *)unaff_BP[-3]));
                    /* WARNING: Read-only address (ram,0x16281560) is written */
        UINT_1628_1560 = uVar53 + 0x7080;
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        UINT_1628_1562 = (uint)(in_DX + (0x8f7f < uVar53));
        while( true ) {
          lVar66 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
          if ((**(char **)(unaff_BP + -3) < '0') ||
             (lVar66 = CONCAT22(UINT_1628_1562,UINT_1628_1560), '9' < **(char **)(unaff_BP + -3)))
          break;
          unaff_BP[-3] = unaff_BP[-3] + 1;
        }
      }
    }
    if (pcVar24 != (code *)0x0) {
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      lVar66 = 0x8f80;
    }
    UINT_1628_1562 = (uint)((ulong)lVar66 >> 0x10);
    UINT_1628_1560 = (uint)lVar66;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
    UINT_1628_1564 = (uint)**(char **)(unaff_BP + -3);
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    if (UINT_1628_1564 == 0) {
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
      UINT_1628_156a._0_1_ = 0;
      pcVar25 = (char *)0x0;
    }
    else {
      pcVar25 = FUN_1008_060e((char *)&UINT_1628_156a,*(char **)(unaff_BP + -3),3);
      lVar66 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
    }
    UINT_1628_1562 = (uint)((ulong)lVar66 >> 0x10);
    UINT_1628_1560 = (uint)lVar66;
    return pcVar25;
  case (code)0x32:
  case (code)0x6f:
    *pcVar56 = (code)((char)*pcVar56 + bVar29);
    goto LAB_1008_0038;
  case (code)0x33:
    pcVar38 = pcVar24 + 1;
    puVar69 = unaff_BP + -3;
    uVar53 = *puVar69;
    *puVar69 = *puVar69 + 0xcc80;
    unaff_BP[-2] = (unaff_BP[-2] - 0x1e1) - (uint)(uVar53 < 0x3380);
    if ((0x1e0 < (int)unaff_BP[-2]) && ((0x1e1 < (int)unaff_BP[-2] || (0x337f < unaff_BP[-3])))) {
      pcVar38 = pcVar24 + 2;
      uVar53 = unaff_BP[-3];
      uVar44 = uVar53 + 0xcc80;
      uVar47 = (unaff_BP[-2] - 0x1e1) - (uint)(uVar53 < 0x3380);
      unaff_BP[-3] = uVar44;
      unaff_BP[-2] = uVar47;
      if (((int)uVar47 < 0x1e2) || (((int)uVar47 < 0x1e3 && (uVar44 < 0x8500)))) {
        unaff_BP[-4] = unaff_BP[-4] + 1;
      }
      else {
        pcVar38 = pcVar24 + 3;
        unaff_BP[-3] = uVar53 + 0x4780;
        unaff_BP[-2] = (uVar47 - 0x1e2) - (uint)(uVar44 < 0x8500);
      }
    }
    *(code **)(pcVar20 + 0x1552) = pcVar38;
    unaff_SI = (code *)0x5180;
    goto code_r0x10085a55;
  case (code)0x34:
  case (code)0x63:
    goto switchD_1008_34ff_caseD_8c;
  case (code)0x35:
    pcVar24 = (code *)((int)(undefined2 *)&DAT_1628_1e18 + 1);
    goto LAB_1008_7803;
  case (code)0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x38:
    *(undefined2 *)(code *)((int)unaff_BP + (int)pcVar56) = 0;
    goto LAB_1008_009a;
  case (code)0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3a:
switchD_1008_34ff_caseD_92:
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
    pcVar38 = (code *)in(0x1f);
    return pcVar38;
  case (code)0x3f:
    uVar53 = (uint)in_DX | CONCAT11(bVar19 / 0xfe,bVar19 % 0xfe);
    if (uVar53 == 0) {
      if ((int)unaff_SI < (int)unaff_BP[-0x98]) {
        unaff_SI = (code *)unaff_BP[-0x98];
      }
      puVar21 = FUN_1008_77db((uint)unaff_SI);
      unaff_BP[-0x97] = (uint)puVar21;
      unaff_BP[-0x96] = uVar53;
      if (uVar53 == 0 && puVar21 == (uint *)0x0) {
        DAT_1628_121a = 0xc;
        return (undefined *)puVar21;
      }
      uVar53 = unaff_BP[-0x96];
      unaff_BP[4] = (uint)puVar21;
      unaff_BP[5] = uVar53;
    }
    if ((int)unaff_SI < (int)unaff_BP[-0x98]) {
      DAT_1628_121a = 0x22;
      puVar21 = (uint *)0x0;
    }
    else {
      puVar21 = (uint *)FUN_1008_3f7a((char *)CONCAT22(unaff_BP[-0x96],(char *)unaff_BP[-0x97]),
                                      (char *)CONCAT22(unaff_SS,unaff_BP + -0x83));
    }
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)puVar21;
  case (code)0x40:
    *(code **)(pcVar45 + (int)pcVar24) = unaff_SI + *(int *)(pcVar45 + (int)pcVar24);
  case (code)0x5a:
    puVar23 = (undefined *)switchD_1008:34ff::caseD_1();
    return puVar23;
  case (code)0x41:
    puVar5 = (undefined1 *)unaff_BP[5];
    uVar53 = unaff_BP[6];
    unaff_BP[-3] = (uint)puVar5;
    unaff_BP[-2] = uVar53;
    puVar69 = *(uint **)(unaff_BP + 3);
    unaff_BP[-6] = *puVar69;
    unaff_BP[-5] = (uint)((uint *)puVar69 + 2);
    unaff_BP[-4] = (uint)unaff_SS;
    if ((char)((uint *)puVar69)[1] == '-') {
      *puVar5 = 0x2d;
      unaff_BP[-3] = (uint)(puVar5 + 1);
    }
    if ((int)unaff_BP[-6] < 1) {
      puVar8 = *(undefined1 **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar8 = 0x30;
    }
    else {
      uVar59 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 3) >> 0x10);
      iVar32 = (int)*(undefined4 *)(unaff_BP + 3);
      uVar53 = (uint)*(char *)(iVar32 + 3);
      if ((int)unaff_BP[-6] < (int)uVar53) {
        uVar53 = unaff_BP[-6];
      }
      unaff_BP[-7] = uVar53;
      unaff_BP[-6] = unaff_BP[-6] - uVar53;
      pcVar9 = (char *)(iVar32 + 3);
      *pcVar9 = *pcVar9 - (char)unaff_BP[-7];
      while (uVar53 = unaff_BP[-7], unaff_BP[-7] = unaff_BP[-7] - 1, uVar53 != 0) {
        puVar8 = *(undefined1 **)(unaff_BP + -5);
        unaff_BP[-5] = unaff_BP[-5] + 1;
        uVar60 = *puVar8;
        puVar8 = *(undefined1 **)(unaff_BP + -3);
        unaff_BP[-3] = unaff_BP[-3] + 1;
        *puVar8 = uVar60;
      }
      while (unaff_BP[-6] != 0) {
        unaff_BP[-6] = unaff_BP[-6] - 1;
        puVar8 = *(undefined1 **)(unaff_BP + -3);
        unaff_BP[-3] = unaff_BP[-3] + 1;
        *puVar8 = 0x30;
      }
    }
    if (0 < (int)unaff_BP[7]) {
      puVar8 = *(undefined1 **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar8 = 0x2e;
      unaff_BP[7] = unaff_BP[7] -
                    ((int)*(char *)((int)*(undefined4 *)(unaff_BP + 3) + 3) - unaff_BP[-6]);
      while (uVar53 = unaff_BP[-6], unaff_BP[-6] = unaff_BP[-6] + 1, (int)uVar53 < 0) {
        puVar8 = *(undefined1 **)(unaff_BP + -3);
        unaff_BP[-3] = unaff_BP[-3] + 1;
        *puVar8 = 0x30;
      }
      unaff_BP[-7] = (int)*(char *)((int)*(undefined4 *)(unaff_BP + 3) + 3);
      while (uVar53 = unaff_BP[-7], unaff_BP[-7] = unaff_BP[-7] - 1, uVar53 != 0) {
        puVar8 = *(undefined1 **)(unaff_BP + -5);
        unaff_BP[-5] = unaff_BP[-5] + 1;
        uVar60 = *puVar8;
        puVar8 = *(undefined1 **)(unaff_BP + -3);
        unaff_BP[-3] = unaff_BP[-3] + 1;
        *puVar8 = uVar60;
      }
      while (uVar53 = unaff_BP[7], unaff_BP[7] = unaff_BP[7] - 1, 0 < (int)uVar53) {
        puVar8 = *(undefined1 **)(unaff_BP + -3);
        unaff_BP[-3] = unaff_BP[-3] + 1;
        *puVar8 = 0x30;
      }
    }
    **(undefined1 **)(unaff_BP + -3) = 0;
    return (undefined *)unaff_BP[5];
  case (code)0x42:
  case (code)0x5c:
    DAT_1628_1297 = 1;
    unaff_DI = (code *)0x101;
LAB_1008_015a:
    FUN_1008_01bf();
    FUN_1008_01bf();
switchD_1008_34ff_caseD_b8:
    FUN_1008_0196();
    if ((char)((uint)unaff_DI >> 8) == '\0') {
code_r0x10080174:
      pcVar67 = (code *)swi(0x21);
      unaff_DI = (code *)(*pcVar67)();
    }
    return unaff_DI;
  case (code)0x43:
    if (bVar61) {
      pcVar20 = pcVar20 + -1;
    }
    return pcVar20;
  case (code)0x44:
    out(*(uint *)pcVar24,in_DX);
    ((code *)((int)unaff_BP + (int)pcVar56))[0x676] =
         (code)((char)((code *)((int)unaff_BP + (int)pcVar56))[0x676] + (char)cVar17);
    goto code_r0x10080153;
  case (code)0x45:
    if (!bVar61 && -0x1549 < (int)pcVar20) {
      pbVar54 = FUN_1008_6d9f();
      return pbVar54;
    }
    if ((bool)uVar60 || bVar61) {
      *(uint *)(pcVar24 + 0x26) = *(uint *)(pcVar24 + 0x26) ^ 0xffa8;
      pcVar24[0x22] = (code)((byte)pcVar24[0x22] | bVar43);
    }
    else {
      cVar17 = pcVar24[10];
      if (((byte)cVar17 & 0x83) == 0) {
        return (undefined *)CONCAT11(bVar29,cVar17);
      }
      if (((byte)cVar17 & 8) == 0) {
        return (undefined *)CONCAT11(bVar29,cVar17);
      }
    }
    FUN_1008_77ba(CONCAT22(*(uint *)(pcVar24 + 8),*(uint *)(pcVar24 + 6)));
    pcVar24[10] = (code)((byte)pcVar24[10] & 0xf7);
    *(uint *)(pcVar24 + 6) = 0;
    *(uint *)(pcVar24 + 8) = 0;
    *(uint *)pcVar24 = 0;
    *(uint *)(pcVar24 + 2) = 0;
    *(uint *)(pcVar24 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)0x0;
  case (code)0x46:
    (pcVar45 + (int)pcVar24)[10] = (code)((char)(pcVar45 + (int)pcVar24)[10] + (char)pcVar45);
    in(0x75);
    goto code_r0x10080174;
  case (code)0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4b:
    puVar21 = (uint *)&stack0xfffa;
    puVar52 = (uint *)&stack0xfffa;
    cVar50 = '\x12';
    do {
      unaff_BP = unaff_BP + -1;
      puVar21 = puVar21 + -1;
      *puVar21 = *unaff_BP;
      cVar50 = cVar50 + -1;
    } while ('\0' < cVar50);
code_r0x10083a06:
    lVar66 = FUN_1008_01d2((uint)pcVar20,in_stack_000025c1,(uint)in_stack_000025c3,
                           (int)((ulong)in_stack_000025c3 >> 0x10));
    lVar66 = lVar66 + (int)puVar52[8] + 0x7080;
    puVar52[-0xc] = (uint)lVar66;
    puVar52[-0xb] = (uint)((ulong)lVar66 >> 0x10);
    puVar52[-3] = (uint)(pcVar56 + puVar52[5]);
    puVar52[-5] = (uint)(pcVar24 + 0x50);
    puVar52[-6] = puVar52[4] - 1;
    puVar52[-8] = puVar52[6];
    iVar32 = FUN_1008_3bda((uint *)CONCAT22(unaff_SS,puVar52 + -10));
    if (iVar32 != 0) {
      puVar69 = puVar52 + -0xc;
      uVar53 = *puVar69;
      *puVar69 = *puVar69 - 0xe10;
      puVar52[-0xb] = puVar52[-0xb] - (uint)(uVar53 < 0xe10);
    }
    return (undefined *)puVar52[-0xc];
  case (code)0x4c:
    goto LAB_1008_0038;
  case (code)0x4d:
    pcVar67 = pcVar45 + (int)pcVar24;
    *(uint *)pcVar67 = *(uint *)pcVar67 << 1 | (uint)((int)*(uint *)pcVar67 < 0);
    pcVar38 = pcVar20;
    if (*(uint *)(pcVar20 + 0x154c) != 0) {
      lVar66 = (ulong)*(uint *)(pcVar24 + 6) * (ulong)*(uint *)(pcVar20 + 0x154c);
      uVar44 = (uint)((ulong)lVar66 >> 0x10);
      uVar53 = (uint)lVar66;
      bVar61 = CARRY2((uint)pcVar45,uVar53);
      pcVar45 = pcVar45 + uVar53;
      uVar53 = (uint)bVar61;
      bVar61 = CARRY2((uint)unaff_BP,uVar44);
      uVar44 = (int)unaff_BP + uVar44;
      unaff_BP = (uint *)(uVar44 + uVar53);
      pcVar38 = pcVar20 + (bVar61 || CARRY2(uVar44,uVar53));
    }
    puVar69 = (uint *)((ulong)*(uint *)(pcVar24 + 6) * (ulong)*(uint *)(pcVar20 + 0x154e) +
                      (long)CONCAT22(pcVar38,unaff_BP));
    if (-1 < (long)puVar69) {
      DAT_1628_18c2 = DAT_1628_18c2 + -1;
      bVar61 = DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar15 = (ulong)CONCAT12(bVar61,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar15 | (uint)bVar61;
      bVar61 = (uVar15 & 0x10000) != 0;
      uVar15 = (ulong)CONCAT12(bVar61,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar15 | (uint)bVar61;
      bVar61 = (uVar15 & 0x10000) != 0;
      uVar15 = (ulong)CONCAT12(bVar61,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar15 | (uint)bVar61;
      bVar61 = (uVar15 & 0x10000) != 0;
      uVar15 = (ulong)CONCAT12(bVar61,DAT_1628_18ba) << 1;
      DAT_1628_18ba = (uint)uVar15 | (uint)bVar61;
      bVar61 = (uVar15 & 0x10000) != 0;
      uVar15 = (ulong)CONCAT12(bVar61,pcVar45) << 1;
      pcVar45 = (code *)((uint)uVar15 | (uint)bVar61);
      puVar69 = (uint *)CONCAT22((int)((ulong)puVar69 >> 0x10) << 1 |
                                 (uint)(((ulong)puVar69 & 0x8000) != 0),
                                 (uint *)(uint *)(((ulong)puVar69 & 0xffff) << 1 |
                                                 (ulong)((uVar15 & 0x10000) != 0)));
    }
    DAT_1628_18bc = pcVar45;
    DAT_1628_18be = (uint *)puVar69;
    DAT_1628_18c0 = (int)((ulong)puVar69 >> 0x10);
    return (undefined *)(uint *)puVar69;
  case (code)0x4e:
    uRam16288b1f = uRam16288b1f & (uint)in_DX;
    pcVar67 = (code *)swi(3);
    puVar23 = (undefined *)(*pcVar67)();
    return puVar23;
  case (code)0x4f:
    uVar53 = GETMODULEHANDLE();
    unaff_BP[-2] = uVar53;
    if (uVar53 == 0) {
      puVar28 = (undefined4 *)0x0;
    }
    else {
      puVar28 = (undefined4 *)LOADLIBRARY();
      if ((undefined4 *)&DAT_1628_0020 < puVar28) {
        uVar68 = GETPROCADDRESS(0x1778,0x1993);
        unaff_BP[-4] = (uint)uVar68;
        unaff_BP[-3] = (uint)((ulong)uVar68 >> 0x10);
        lVar66 = GETPROCADDRESS(0x1778,0x1997,(uint *)&UINT_1628_1628);
        unaff_BP[-5] = (uint)((ulong)lVar66 >> 0x10);
        if ((unaff_BP[-3] != 0 || unaff_BP[-4] != 0) && (lVar66 != 0)) {
          unaff_BP[-6] = (uint)lVar66;
          unaff_BP[-0x1b] = 0x28;
          unaff_BP[-0x1a] = 0;
          iVar32 = (*(code *)unaff_BP[-4])(0x1778,unaff_BP + -0x1b);
          if (iVar32 != 0) {
            uVar53 = unaff_BP[-2];
            unaff_BP[-7] = (uint)puVar28;
            do {
              if (unaff_BP[-0x16] == uVar53) {
                DIRECTEDYIELD();
                break;
              }
              iVar32 = (*(code *)unaff_BP[-6])(0x1778);
            } while (iVar32 != 0);
          }
        }
        puVar28 = (undefined4 *)FREELIBRARY(0x1778,puVar28);
      }
    }
    return (undefined *)puVar28;
  case (code)0x50:
    *(uint *)((code *)((int)unaff_BP + (int)pcVar56) + 3) =
         (*(int *)((code *)((int)unaff_BP + (int)pcVar56) + 3) - (int)pcVar24) - (uint)(byte)uVar60;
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
    pbVar54 = (byte *)0x1232;
    while( true ) {
      pcVar67 = pcVar56;
      pcVar24 = pcVar56 + 1;
      if ((byte)*pcVar67 < 0x41) break;
      pcVar56 = pcVar56 + 2;
      if ((byte)*pcVar24 < 0x41) break;
      pbVar2 = pbVar54;
      pbVar54 = pbVar54 + 1;
      *pbVar2 = (char)*pcVar24 + 0xbfU | ((char)*pcVar67 + 0xbfU) * '\x10';
    }
switchD_1008_34ff_caseD_ae:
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
    *(code *)((int)unaff_BP + (int)pcVar56) =
         (code)((char)*(code *)((int)unaff_BP + (int)pcVar56) + bVar31);
    pcVar24 = unaff_SI;
LAB_1008_1001:
    pcVar56 = pcVar56 + (int)unaff_SI;
    iVar32 = 0x22;
    do {
      if (iVar32 == 0) break;
      iVar32 = iVar32 + -1;
      pcVar67 = pcVar56;
      pcVar56 = pcVar56 + 1;
    } while (*pcVar67 != (code)0xd);
    pcVar56[-1] = SUB21(pcVar45,0);
    goto LAB_1008_1011;
  case (code)0x5b:
    uVar53 = *(uint *)pcVar45 - 1;
    unaff_BP[-6] = uVar53;
    if ((int)uVar53 < 0) {
      uVar53 = -uVar53;
      unaff_BP[-6] = uVar53;
      puVar8 = *(undefined1 **)(unaff_BP + -3);
      uVar59 = (undefined2)((ulong)puVar8 >> 0x10);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar8 = 0x2d;
    }
    else {
      puVar8 = *(undefined1 **)(unaff_BP + -3);
      uVar59 = (undefined2)((ulong)puVar8 >> 0x10);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar8 = 0x2b;
    }
    if (999 < (int)uVar53) {
      pcVar25 = (char *)unaff_BP[-3];
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *pcVar25 = (char)((int)uVar53 / 1000) + '0';
      unaff_BP[-6] = (int)unaff_BP[-6] % 1000;
    }
    uVar53 = unaff_BP[-6];
    pcVar25 = (char *)unaff_BP[-3];
    unaff_BP[-3] = unaff_BP[-3] + 1;
    *pcVar25 = (char)((int)uVar53 / 100) + '0';
    uVar53 = unaff_BP[-6];
    unaff_BP[-6] = (int)uVar53 % 100;
    pcVar25 = (char *)unaff_BP[-3];
    unaff_BP[-3] = unaff_BP[-3] + 1;
    *pcVar25 = (char)(((int)uVar53 % 100) / 10) + '0';
    uVar53 = unaff_BP[-6];
    pcVar25 = (char *)unaff_BP[-3];
    unaff_BP[-3] = unaff_BP[-3] + 1;
    *pcVar25 = (char)((int)uVar53 % 10) + '0';
    puVar5 = (undefined1 *)unaff_BP[-3];
    unaff_BP[-3] = unaff_BP[-3] + 1;
    *puVar5 = 0;
    return (undefined *)unaff_BP[5];
  case (code)0x5d:
    pcVar24[-0x1d] = (code)((byte)pcVar24[-0x1d] & bVar43 << 7);
    goto code_r0x10084d09;
  case (code)0x5e:
    FUN_1008_01bf();
code_r0x10080153:
    FUN_1008_0fc4();
    goto LAB_1008_015a;
  case (code)0x5f:
    return pcVar20 + 0x1549;
  case (code)0x60:
    goto switchD_1008_34ff_caseD_b8;
  case (code)0x61:
    return unaff_DI + *(uint *)pcVar45 + 1;
  case (code)0x62:
code_r0x10085a55:
    uVar68 = FUN_1008_0396(unaff_BP[-3],unaff_BP[-2],(uint)unaff_SI,1);
    uVar53 = (uint)uVar68;
    *(uint *)(pcVar20 + 0x1556) = uVar53;
    lVar66 = FUN_1008_01d2(uVar53,(int)uVar53 >> 0xf,0xae80,-2);
    puVar69 = unaff_BP + -3;
    uVar53 = *puVar69;
    *puVar69 = *puVar69 + (uint)lVar66;
    unaff_BP[-2] = unaff_BP[-2] + (int)((ulong)lVar66 >> 0x10) + (uint)CARRY2(uVar53,(uint)lVar66);
    if (unaff_BP[-4] == 0) {
      unaff_BP[-6] = (uint)(uint *)&UINT_1628_1590;
    }
    else {
      unaff_BP[-6] = (uint)(uint *)&UINT_1628_1576;
    }
    unaff_BP[-5] = (uint)(uint *)&UINT_1628_1628;
    iVar32 = 1;
    while( true ) {
      uVar44 = *(uint *)(pcVar20 + 0x1556);
      uVar53 = unaff_BP[-5];
      if ((int)uVar44 <= *(int *)(iVar32 * 2 + unaff_BP[-6])) break;
      iVar32 = iVar32 + 1;
    }
    *(uint *)(pcVar20 + 0x1550) = iVar32 - 1U;
    *(uint *)(pcVar20 + 0x154e) = uVar44 - *(int *)((iVar32 - 1U) * 2 + unaff_BP[-6]);
    puVar69 = *(uint **)(unaff_BP + 3);
    uVar68 = FUN_1008_0396(*puVar69,((uint *)puVar69)[1],0x5180,1);
    *(int *)(pcVar20 + 0x1554) = ((int)uVar68 + 4) % 7;
    uVar68 = FUN_1008_0396(unaff_BP[-3],unaff_BP[-2],0xe10,0);
    *(uint *)(pcVar20 + 0x154c) = (uint)uVar68;
    lVar66 = (long)(int)(uint)uVar68 * -0xe10;
    uVar44 = (uint)lVar66;
    puVar69 = unaff_BP + -3;
    uVar53 = *puVar69;
    *puVar69 = *puVar69 + uVar44;
    unaff_BP[-2] = unaff_BP[-2] + (int)((ulong)lVar66 >> 0x10) + (uint)CARRY2(uVar53,uVar44);
    uVar68 = FUN_1008_0396(unaff_BP[-3],unaff_BP[-2],0x3c,0);
    *(uint *)(pcVar20 + 0x154a) = (uint)uVar68;
    *(uint *)pcVar56 = (uint)uVar68 * -0x3c + unaff_BP[-3];
    *(uint *)(pcVar20 + 0x1558) = 0;
    return pcVar56;
  case (code)0x65:
    DAT_1628_14e8 = (double)in_ST1;
    iVar32 = FUN_1008_5162();
    if (iVar32 == 0) {
      cVar50 = '!';
      if (2 < DAT_1628_14d2) {
        cVar50 = '\"';
      }
      DAT_1628_121a = (int)cVar50;
      uVar53 = ((uint *)&UINT_1628_14f6)[(int)pcVar24];
      if (uVar53 != 0) {
        FUN_1008_517c();
        FUN_1008_517c();
        FUN_1008_3eaf(uVar53);
      }
    }
    DAT_1628_1210 = DAT_1628_14e8;
    pcVar67 = (code *)swi(0x3d);
    puVar23 = (undefined *)(*pcVar67)();
    return puVar23;
  case (code)0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x67:
    pcVar67 = (code *)((int)unaff_BP + (int)pcVar56);
    bVar19 = CARRY2(*(uint *)pcVar67,(uint)in_DX);
    uVar53 = *(uint *)pcVar67;
    *(code **)pcVar67 = in_DX + *(uint *)pcVar67;
    pcVar67 = (code *)swi(4);
    if (SCARRY2(uVar53,(int)in_DX)) {
      pcVar67 = (code *)(*pcVar67)();
      in_DX = (code *)((ulong)pcVar67 >> 0x10);
      unaff_SI = (code *)pcVar67;
    }
    pcVar38 = pcVar45 + (int)pcVar24 + bVar19;
    pcVar24 = unaff_SI + (int)pcVar24 +
              (CARRY2((uint)pcVar45,(uint)pcVar24) ||
              CARRY2((uint)(pcVar45 + (int)pcVar24),(uint)bVar19));
    if ((int)pcVar24 < 0) {
LAB_1008_685d:
      *(code **)unaff_DI = in_DX;
      *(code **)(unaff_DI + 2) = pcVar20;
      *(code **)(unaff_DI + 4) = pcVar38;
      *(code **)(unaff_DI + 6) = pcVar24;
      puVar23 = (undefined *)
                CONCAT11((byte)(unaff_BP[-2] >> 8) | (byte)unaff_BP[-1],(char)unaff_BP[-2]);
      *(undefined **)(unaff_DI + 8) = puVar23;
    }
    else {
      if ((pcVar24 != (code *)0x0) ||
         ((in_DX != (code *)0x0 || pcVar20 != (code *)0x0) || pcVar38 != (code *)0x0)) {
        uVar53 = unaff_BP[-2];
        if ((char)((uint)pcVar24 >> 8) == '\0') {
          do {
            cVar50 = (char)pcVar24;
            uVar44 = (uint)pcVar38 >> 8;
            pcVar38 = (code *)CONCAT11((char)pcVar38,(char)((uint)pcVar20 >> 8));
            pcVar20 = (code *)CONCAT11((char)pcVar20,(char)((uint)in_DX >> 8));
            in_DX = (code *)((int)in_DX << 8);
            bVar61 = uVar53 < 8;
            uVar53 = uVar53 - 8;
            if (bVar61 || uVar53 == 0) goto LAB_1008_689b;
            pcVar24 = (code *)CONCAT11(cVar50,(char)uVar44);
          } while (cVar50 != '\0');
        }
        if (uVar53 != 0) {
          for (; -1 < (int)pcVar24;
              pcVar24 = (code *)((int)pcVar24 << 1 | (uint)((uVar15 & 0x10000) != 0))) {
            uVar53 = uVar53 - 1;
            if (uVar53 == 0) goto LAB_1008_689b;
            bVar61 = (int)in_DX < 0;
            in_DX = (code *)((int)in_DX << 1);
            uVar15 = (ulong)CONCAT12(bVar61,pcVar20) << 1;
            pcVar20 = (code *)((uint)uVar15 | (uint)bVar61);
            bVar61 = (uVar15 & 0x10000) != 0;
            uVar15 = (ulong)CONCAT12(bVar61,pcVar38) << 1;
            pcVar38 = (code *)((uint)uVar15 | (uint)bVar61);
          }
          unaff_BP[-2] = uVar53;
          goto LAB_1008_685d;
        }
      }
LAB_1008_689b:
      puVar23 = (undefined *)0x0;
      *(uint *)unaff_DI = 0;
      *(uint *)(unaff_DI + 2) = 0;
      *(uint *)(unaff_DI + 4) = 0;
      *(uint *)(unaff_DI + 6) = 0;
      *(uint *)(unaff_DI + 8) = 0;
    }
    return puVar23;
  case (code)0x68:
    if (pcVar20 != (code *)0x1) {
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
    pcVar38 = (code *)CONCAT11(bVar29,bVar31 + (9 < (bVar31 & 0xf) | in_AF) * -6 +
                                      (0x99 < bVar31 || (bool)uVar60) * -0x60);
    uVar53 = 3;
    iVar32 = 3;
    FUN_1008_24d8();
    pcVar24 = unaff_SI;
    FUN_1008_3eaf(iVar32);
    pcVar56 = (code *)FUN_1008_3e78(uVar53);
    pcVar45 = (code *)0x0;
    if (pcVar56 != (code *)0x0) {
      unaff_SI = (code *)&DAT_1628_0009;
      if (*pcVar56 == (code)0x4d) {
        unaff_SI = (code *)0xf;
      }
      goto LAB_1008_1001;
    }
LAB_1008_1011:
    FATALAPPEXIT(0x1008);
    FATALEXIT();
    unaff_SI = (code *)FUN_1008_1040(0,(uint *)unaff_DI,(uint)pcVar24,(uint)in_stack_00000000);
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
    pcVar67 = (code *)swi(0x21);
    cVar50 = (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    puVar23 = (undefined *)0xffff;
    if ((char)(cVar50 + '\x01') == (char)unaff_BP[3]) {
      puVar23 = (undefined *)0x0;
    }
    return puVar23;
  case (code)0x72:
    unaff_SI = (code *)0x0;
    if ((*(byte *)((int)puVar27 + 0x1233) & 0x20) == 0) goto LAB_1008_4cec;
code_r0x10084d09:
    FUN_1008_199e(0x1008,(uint)pcVar45,(uint)unaff_SI,(uint)unaff_SI,2);
    pcVar20 = (code *)0x0;
LAB_1008_4cec:
    **(undefined1 **)(pcVar24 + 6) = (char)unaff_BP[3];
    if (pcVar20 == (code *)0x0) {
      puVar23 = (undefined *)(uint)(byte)unaff_BP[3];
    }
    else {
      puVar23 = (undefined *)0xffff;
      pcVar24[10] = (code)((byte)pcVar24[10] | 0x20);
    }
    return puVar23;
  case (code)0x73:
    *(code **)(pcVar45 + (int)pcVar24) = unaff_SI + *(int *)(pcVar45 + (int)pcVar24);
    goto LAB_1008_0038;
  case (code)0x76:
    bVar19 = (char)cVar17 + (char)((code *)((int)unaff_BP + (int)pcVar56))[-0x4538];
    cVar50 = bVar19 + uVar60;
    pcVar20[0x153f] =
         (code)((char)pcVar20[0x153f] + cVar50 +
               (CARRY1((byte)cVar17,(byte)((code *)((int)unaff_BP + (int)pcVar56))[-0x4538]) ||
               CARRY1(bVar19,uVar60)));
    if (cVar50 != '\x01') {
      uVar53 = unaff_BP[8];
      if (((pcVar24 != (code *)0xfffc) ||
          ((pcVar38 = (code *)&DAT_1628_1724, uVar53 != 0x8000 &&
           ((uVar53 != 0xc000 || (pcVar38 = (code *)&DAT_1628_172a, pcVar20[0x154a] != (code)0x2d)))
           ))) && (pcVar38 = (code *)&DAT_1628_1716, (uVar53 & 0x4000) != 0)) {
        pcVar38 = (code *)&DAT_1628_171d;
      }
      *(uint *)pcVar56 = 1;
      pcVar20 = pcVar20 + 0x154b;
      for (iVar32 = (byte)*pcVar38 + 1; iVar32 != 0; iVar32 = iVar32 + -1) {
        pcVar1 = pcVar20;
        pcVar20 = pcVar20 + 1;
        pcVar67 = pcVar38;
        pcVar38 = pcVar38 + 1;
        *pcVar1 = *pcVar67;
      }
      return (undefined *)0x0;
    }
    uVar53 = (uint)bVar49 * 0x9a;
    pcVar38 = in_DX + (((uint)CARRY2((uint)bVar29 * 0x4d,uVar53) + (int)pcVar56 * 2 + -0x1343) -
                      (uint)((uint)bVar29 * 0x4d + uVar53 < 0x12f4));
    FUN_1008_621c(1,-(int)pcVar38,(uint *)CONCAT22(unaff_SS,unaff_BP + 4));
    while (0x3ffe < unaff_BP[9]) {
      pcVar38 = pcVar38 + 1;
      FUN_1008_62f1((int *)&UNK_1008_4e48,(uint *)CONCAT22(unaff_SS,unaff_BP + 4));
    }
    *(undefined2 *)unaff_BP[2] = pcVar38;
    uVar53 = unaff_BP[-1];
    if (((unaff_BP[3] & 1) == 0) || (uVar53 = uVar53 + (int)pcVar38, -1 < (int)uVar53)) {
      if (0x15 < uVar53) {
        uVar53 = 0x15;
      }
      unaff_BP[-1] = uVar53;
      unaff_BP[-6] = uVar53 + 1;
      uVar53 = unaff_BP[8];
      cVar50 = '\0';
      uVar44 = unaff_BP[7];
      uVar47 = unaff_BP[6];
      uVar41 = unaff_BP[5];
      uVar58 = unaff_BP[4];
      for (cVar18 = -((char)unaff_BP[9] + '\x02'); cVar18 != '\0'; cVar18 = cVar18 + -1) {
        uVar34 = uVar53 & 1;
        uVar53 = uVar53 >> 1;
        uVar36 = uVar44 & 1;
        uVar42 = uVar47 & 1;
        uVar48 = uVar41 & 1;
        cVar50 = (char)(CONCAT11((uVar58 & 1) != 0,cVar50) >> 1);
        uVar44 = (uint)(CONCAT12(uVar34 != 0,uVar44) >> 1);
        uVar47 = (uint)(CONCAT12(uVar36 != 0,uVar47) >> 1);
        uVar41 = (uint)(CONCAT12(uVar42 != 0,uVar41) >> 1);
        uVar58 = (uint)(CONCAT12(uVar48 != 0,uVar58) >> 1);
      }
      unaff_BP[-5] = uVar58;
      LOCK();
      uVar58 = unaff_BP[-5];
      unaff_BP[-5] = unaff_BP[2] + 4;
      UNLOCK();
      do {
        unaff_BP[9] = uVar53;
        unaff_BP[8] = uVar44;
        unaff_BP[7] = uVar47;
        unaff_BP[6] = uVar41;
        unaff_BP[5] = uVar58;
        *(char *)((int)unaff_BP + 9) = cVar50;
        uVar15 = (ulong)CONCAT12(cVar50 < '\0',uVar58) << 1;
        bVar61 = (uVar15 & 0x10000) != 0;
        uVar11 = (ulong)CONCAT12(bVar61,uVar41) << 1;
        bVar62 = (uVar11 & 0x10000) != 0;
        uVar12 = (ulong)CONCAT12(bVar62,uVar47) << 1;
        bVar63 = (uVar12 & 0x10000) != 0;
        uVar13 = (ulong)CONCAT12(bVar63,uVar44) << 1;
        bVar16 = (uVar13 & 0x10000) != 0;
        uVar14 = (ulong)CONCAT12(bVar16,uVar53) << 1;
        uVar44 = (uint)((uVar15 & 0xffff | (ulong)(cVar50 < '\0')) << 1) |
                 (uint)((char)(cVar50 * '\x02') < '\0');
        uVar47 = (uint)((uVar11 & 0xffff | (ulong)bVar61) << 1) | (uint)((uVar15 & 0x8000) != 0);
        uVar58 = (uint)((uVar12 & 0xffff | (ulong)bVar62) << 1) | (uint)((uVar11 & 0x8000) != 0);
        uVar34 = (uint)((uVar13 & 0xffff | (ulong)bVar63) << 1) | (uint)((uVar12 & 0x8000) != 0);
        uVar46 = (uint)((uVar14 & 0xffff | (ulong)bVar16) << 1) | (uint)((uVar13 & 0x8000) != 0);
        cVar18 = cVar50 * '\x04' + *(byte *)((int)unaff_BP + 9);
        uVar53 = (uint)CARRY1(cVar50 * '\x04',*(byte *)((int)unaff_BP + 9));
        uVar41 = uVar44 + unaff_BP[5];
        uVar44 = (uint)(CARRY2(uVar44,unaff_BP[5]) || CARRY2(uVar41,uVar53));
        uVar36 = uVar47 + unaff_BP[6];
        uVar47 = (uint)(CARRY2(uVar47,unaff_BP[6]) || CARRY2(uVar36,uVar44));
        uVar42 = uVar58 + unaff_BP[7];
        uVar58 = (uint)(CARRY2(uVar58,unaff_BP[7]) || CARRY2(uVar42,uVar47));
        uVar48 = uVar34 + unaff_BP[8];
        uVar34 = (uint)(CARRY2(uVar34,unaff_BP[8]) || CARRY2(uVar48,uVar58));
        uVar7 = uVar46 + unaff_BP[9];
        cVar50 = cVar18 * '\x02';
        uVar15 = (ulong)CONCAT12(cVar18 < '\0',uVar41 + uVar53) << 1;
        bVar61 = (uVar15 & 0x10000) != 0;
        uVar11 = (ulong)CONCAT12(bVar61,uVar36 + uVar44) << 1;
        uVar41 = (uint)uVar11 | (uint)bVar61;
        bVar61 = (uVar11 & 0x10000) != 0;
        uVar11 = (ulong)CONCAT12(bVar61,uVar42 + uVar47) << 1;
        uVar47 = (uint)uVar11 | (uint)bVar61;
        bVar61 = (uVar11 & 0x10000) != 0;
        uVar11 = (ulong)CONCAT12(bVar61,uVar48 + uVar58) << 1;
        uVar44 = (uint)uVar11 | (uint)bVar61;
        bVar61 = (uVar11 & 0x10000) != 0;
        uVar11 = (ulong)CONCAT12(bVar61,uVar7 + uVar34) << 1;
        uVar53 = (uint)uVar11 | (uint)bVar61;
        bVar19 = (((((uVar14 & 0x10000) != 0) << 1 | (uVar14 & 0x8000) != 0) +
                  (CARRY2(uVar46,unaff_BP[9]) || CARRY2(uVar7,uVar34))) * '\x02' |
                 (uVar11 & 0x10000) != 0) + 0x30;
        LOCK();
        pbVar54 = (byte *)unaff_BP[-5];
        unaff_BP[-5] = (uint)uVar15 | (uint)(cVar18 < '\0');
        UNLOCK();
        *pbVar54 = bVar19;
        LOCK();
        uVar58 = unaff_BP[-5];
        unaff_BP[-5] = (uint)(pbVar54 + 1);
        UNLOCK();
        puVar69 = unaff_BP + -6;
        *puVar69 = *puVar69 - 1;
      } while (*puVar69 != 0);
      piVar6 = (int *)unaff_BP[2];
      piVar57 = (int *)(unaff_BP[-5] - 2);
      bVar61 = bVar19 == 0x35;
      if (0x34 < bVar19) {
        for (; piVar6 + 2 <= piVar57; piVar57 = (int *)((int)piVar57 + -1)) {
          if ((char)*piVar57 != '9') goto LAB_1008_5033;
          *(char *)piVar57 = '0';
        }
        piVar57 = (int *)((int)piVar57 + 1);
        *(char *)piVar57 = '0';
        *piVar6 = *piVar6 + 1;
LAB_1008_5033:
        *(char *)piVar57 = (char)*piVar57 + '\x01';
        *(char *)((int)piVar6 + 3) = ((char)piVar57 - (char)(piVar6 + 2)) + '\x01';
        return (undefined *)0x1;
      }
      uVar53 = unaff_BP[-1];
      if (uVar53 != 0) {
        do {
          if (uVar53 == 0) break;
          uVar53 = uVar53 - 1;
          piVar3 = piVar57;
          piVar57 = (int *)((int)piVar57 + -1);
          bVar61 = (char)*piVar3 == '0';
        } while (bVar61);
        if (!bVar61) {
          *(char *)((int)piVar6 + 3) = (char)uVar53 + '\x01';
          return (undefined *)0x1;
        }
      }
    }
    puVar27 = (undefined2 *)unaff_BP[2];
    *puVar27 = 0;
    *(undefined1 *)(puVar27 + 1) = 0x20;
    *(undefined1 *)((int)puVar27 + 3) = 0;
    *(undefined1 *)(puVar27 + 2) = 0;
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
    puVar23 = (undefined *)(*DAT_1628_1914)();
    return puVar23;
  case (code)0x79:
  case (code)0xda:
    if (bVar61) {
      unaff_SI = (code *)0x0;
      if (((unaff_BP[-6] & 0x18) != 0) && (unaff_SI = (code *)0x2, (unaff_BP[-6] & 8) == 0)) {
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
        pcVar37 = (code *)~(uint)pcVar56;
        pcVar45 = (code *)~(uint)pcVar24;
        pcVar45 = pcVar45 + ((int)(pcVar37 +
                                  ((int)(pcVar20 + -1) - (int)pcVar37 &
                                  -(uint)(pcVar20 + -1 < pcVar37))) - (int)pcVar45 &
                            -(uint)(pcVar37 + ((int)(pcVar20 + -1) - (int)pcVar37 &
                                              -(uint)(pcVar20 + -1 < pcVar37)) < pcVar45)) + 1;
        pcVar20 = pcVar20 + -(int)pcVar45;
        for (uVar53 = (uint)pcVar45 >> 1; uVar53 != 0; uVar53 = uVar53 - 1) {
          pcVar1 = pcVar56;
          pcVar56 = pcVar56 + 2;
          pcVar67 = pcVar24;
          pcVar24 = pcVar24 + 2;
          *(uint *)pcVar1 = *(uint *)pcVar67;
        }
        for (uVar53 = (uint)(((uint)pcVar45 & 1) != 0); uVar53 != 0; uVar53 = uVar53 - 1) {
          pcVar1 = pcVar56;
          pcVar56 = pcVar56 + 1;
          pcVar67 = pcVar24;
          pcVar24 = pcVar24 + 1;
          *pcVar1 = *pcVar67;
        }
        if (pcVar20 == (code *)0x0) {
          return (undefined *)unaff_BP[3];
        }
        if (pcVar24 == (code *)0x0) {
          pcVar38 = pcVar38 + 0xd4;
        }
      } while (pcVar56 != (code *)0x0);
      unaff_ES = unaff_ES + 0xd4;
    } while( true );
  case (code)0x86:
    goto switchD_1008_34ff_caseD_de;
  case (code)0x87:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x88:
    if (2 < DAT_1628_17b6) {
      puVar23 = (undefined *)FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
      fsin(in_ST0);
      return puVar23;
    }
    puVar26 = FUN_1008_54c3();
    return (undefined *)puVar26;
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
    *(undefined1 *)((int)unaff_BP + -0x11) = 5;
  case (code)0xee:
    if (*(char *)((int)unaff_BP + -0x11) < '\x01') {
switchD_1008_34ff_caseD_e4:
      *(undefined1 *)((int)unaff_BP + -0x11) = 1;
    }
    return unaff_SI;
  case (code)0x8f:
  case (code)0xa7:
    DAT_1628_1229 = bVar31 + 0xb0;
    WAITEVENT();
switchD_1008_34ff_caseD_cf:
    iVar32 = INITAPP();
    if (iVar32 != 0) {
      FUN_1008_0010();
      FUN_1008_25b6(0x1778);
      FUN_1008_24fc();
      FUN_1008_0fc4();
      FUN_1008_79ea();
      FUN_1008_00f8();
      puVar23 = (undefined *)FUN_1008_0fe0(unaff_DI,unaff_SI);
      return puVar23;
    }
    puVar23 = (undefined *)FUN_1008_02d0();
    return puVar23;
  case (code)0x90:
    unaff_SI = (code *)0x0;
  case (code)0xc0:
    for (; pcVar20 != (code *)0x0; pcVar20 = pcVar20 + -1) {
      pcVar67 = pcVar56;
      pcVar56 = pcVar56 + 2;
      *(code **)pcVar67 = unaff_SI;
    }
    pcVar67 = *(code **)(unaff_BP + 4);
    pcVar38 = (code *)((ulong)pcVar67 >> 0x10);
    pcVar24 = (code *)pcVar67;
    pcVar1 = *(code **)(unaff_BP + 2);
    unaff_ES = (code *)((ulong)pcVar1 >> 0x10);
    pcVar56 = (code *)pcVar1;
    uVar53 = *(uint *)(pcVar24 + 10);
    uVar44 = *(uint *)(pcVar56 + 10);
    unaff_BP[-1] = (uVar53 ^ uVar44) & 0x8000;
    uVar53 = uVar53 & 0x7fff;
    if (((uVar53 == 0x7fff) || (uVar44 = uVar44 & 0x7fff, uVar44 == 0x7fff)) ||
       (in_DX = (code *)(uVar53 + uVar44), (code *)0xbffd < in_DX)) {
      puVar23 = (undefined *)FUN_1008_645a();
      return puVar23;
    }
    if (((code *)0x3fbf < in_DX) &&
       ((uVar53 != 0 ||
        (in_DX = in_DX + 1,
        (((*(uint *)pcVar67 != 0 || *(uint *)(pcVar24 + 2) != 0) || *(uint *)(pcVar24 + 4) != 0) ||
        *(uint *)(pcVar24 + 6) != 0) || *(uint *)(pcVar24 + 8) != 0)))) {
      if (uVar44 == 0) {
        in_DX = in_DX + 1;
        uVar53 = *(uint *)pcVar1 | *(uint *)(pcVar56 + 2) | *(uint *)(pcVar56 + 4) |
                 *(uint *)(pcVar56 + 6);
code_r0x10086367:
        if (uVar53 == 0 && *(uint *)(pcVar56 + 8) == 0) goto LAB_1008_62ee;
      }
      *(code **)(pcVar24 + 10) = in_DX + -0x3ffe;
      iVar35 = 5;
      puVar21 = unaff_BP + -9;
      pcVar45 = pcVar56 + 8;
      pcVar20 = pcVar24;
      iVar32 = iVar35;
      do {
        do {
          uVar41 = (uint)((ulong)*(uint *)pcVar45 * (ulong)*(uint *)pcVar24 >> 0x10);
          uVar44 = (uint)((ulong)*(uint *)pcVar45 * (ulong)*(uint *)pcVar24);
          puVar69 = puVar21;
          uVar53 = *puVar69;
          *puVar69 = *puVar69 + uVar44;
          puVar69 = puVar21 + 1;
          uVar44 = (uint)CARRY2(uVar53,uVar44);
          uVar53 = *puVar69;
          uVar47 = *puVar69 + uVar41;
          *puVar69 = uVar47 + uVar44;
          puVar21[2] = puVar21[2] + (uint)(CARRY2(uVar53,uVar41) || CARRY2(uVar47,uVar44));
          pcVar24 = pcVar24 + 2;
          iVar35 = iVar35 + -1;
          pcVar45 = pcVar45 + -2;
        } while (iVar35 != 0);
        puVar21 = puVar21 + 1;
        pcVar24 = pcVar20 + 2;
        iVar35 = iVar32 + -1;
        pcVar45 = pcVar56 + 8;
        pcVar20 = pcVar24;
        iVar32 = iVar35;
      } while (iVar35 != 0);
      puVar21 = (uint *)unaff_BP[4];
      uVar53 = unaff_BP[-8];
      uVar44 = unaff_BP[-7];
      uVar47 = unaff_BP[-6];
      uVar41 = unaff_BP[-5];
      uVar58 = unaff_BP[-4];
      if (0 < (int)puVar21[5]) {
        do {
          if ((int)uVar58 < 0) goto LAB_1008_63d7;
          puVar69 = unaff_BP + -9;
          uVar34 = *puVar69;
          *puVar69 = *puVar69 << 1;
          uVar15 = (ulong)CONCAT12((int)uVar34 < 0,uVar53) << 1;
          uVar53 = (uint)uVar15 | (uint)((int)uVar34 < 0);
          bVar61 = (uVar15 & 0x10000) != 0;
          uVar15 = (ulong)CONCAT12(bVar61,uVar44) << 1;
          uVar44 = (uint)uVar15 | (uint)bVar61;
          bVar61 = (uVar15 & 0x10000) != 0;
          uVar15 = (ulong)CONCAT12(bVar61,uVar47) << 1;
          uVar47 = (uint)uVar15 | (uint)bVar61;
          bVar61 = (uVar15 & 0x10000) != 0;
          uVar15 = (ulong)CONCAT12(bVar61,uVar41) << 1;
          uVar41 = (uint)uVar15 | (uint)bVar61;
          uVar58 = uVar58 << 1 | (uint)((uVar15 & 0x10000) != 0);
          puVar69 = puVar21 + 5;
          *puVar69 = *puVar69 - 1;
        } while (*puVar69 != 0);
      }
      puVar21[5] = puVar21[5] - 1;
      uVar34 = uVar41;
      uVar36 = uVar44;
      uVar42 = uVar53;
      uVar48 = uVar47;
      do {
        uVar53 = uVar58 & 1;
        uVar58 = uVar58 >> 1;
        uVar41 = (uint)(CONCAT12(uVar53 != 0,uVar34) >> 1);
        uVar47 = (uint)(CONCAT12((uVar34 & 1) != 0,uVar48) >> 1);
        uVar44 = (uint)(CONCAT12((uVar48 & 1) != 0,uVar36) >> 1);
        uVar53 = (uint)(CONCAT12((uVar36 & 1) != 0,uVar42) >> 1);
        uVar34 = unaff_BP[-9];
        unaff_BP[-9] = (uint)(CONCAT12((uVar42 & 1) != 0,uVar34) >> 1);
        unaff_BP[-2] = unaff_BP[-2] + (uint)((uVar34 & 1) != 0);
        puVar69 = puVar21 + 5;
        *puVar69 = *puVar69 + 1;
        uVar34 = uVar41;
        uVar36 = uVar44;
        uVar42 = uVar53;
        uVar48 = uVar47;
      } while (*puVar69 != 0);
      if (unaff_BP[-2] != 0) {
        unaff_BP[-9] = unaff_BP[-9] | 1;
      }
LAB_1008_63d7:
      if ((0x7fff < unaff_BP[-9]) && ((0x8000 < unaff_BP[-9] || ((uVar53 & 1) != 0)))) {
        bVar62 = 0xfffe < uVar53;
        uVar53 = uVar53 + 1;
        bVar61 = CARRY2(uVar44,(uint)bVar62);
        uVar44 = uVar44 + bVar62;
        uVar34 = (uint)bVar61;
        bVar61 = CARRY2(uVar47,uVar34);
        uVar47 = uVar47 + uVar34;
        uVar34 = (uint)bVar61;
        bVar61 = CARRY2(uVar41,uVar34);
        uVar41 = uVar41 + uVar34;
        uVar34 = (uint)bVar61;
        bVar61 = CARRY2(uVar58,uVar34);
        uVar58 = uVar58 + uVar34;
        if (bVar61) {
          uVar58 = 0x8000;
          puVar21[5] = puVar21[5] + 1;
        }
      }
      if (puVar21[5] < 0x7fff) {
        puVar21[4] = uVar58;
        puVar21[3] = uVar41;
        puVar21[2] = uVar47;
        puVar21[1] = uVar44;
        *puVar21 = uVar53;
        puVar23 = (undefined *)unaff_BP[-1];
        puVar21[5] = puVar21[5] | (uint)puVar23;
      }
      else {
        puVar21[5] = unaff_BP[-1] | 0x7fff;
        puVar23 = (undefined *)0x0;
        puVar21[4] = 0;
        puVar21[3] = 0;
        puVar21[2] = 0;
        puVar21[1] = 0;
        *puVar21 = 0;
      }
      return puVar23;
    }
LAB_1008_62ee:
    puVar23 = (undefined *)FUN_1008_6445();
    return puVar23;
  case (code)0x91:
  case (code)0xc1:
  case (code)0xf2:
    return (undefined *)((uint)unaff_SI | 0x19);
  case (code)0x92:
  case (code)0xf3:
    DAT_1628_190a = 1;
    uVar53 = GETVERSION();
    if ((int)((uVar53 >> 8) + uVar53 * 0x100) < 0x30a) {
      return (undefined *)(undefined2 *)((int)(undefined2 *)&DAT_1628_0003 + 1);
    }
    uVar53 = GETWINFLAGS();
    if ((uVar53 & 2) != 0) {
      return (undefined *)(undefined2 *)&DAT_1628_0003;
    }
    uVar53 = SETERRORMODE(0x1778);
    unaff_BP[-4] = uVar53;
    uVar53 = FUN_1008_7414();
    unaff_BP[-3] = uVar53;
    unaff_BP[-2] = (int)uVar53 >> 0xf;
    if (uVar53 == 0) {
      uVar53 = FUN_1008_7490();
      unaff_BP[-3] = uVar53;
      unaff_BP[-2] = (int)uVar53 >> 0xf;
      if (uVar53 == 0) {
        puVar27 = (undefined2 *)unaff_BP[3];
        if (unaff_BP[4] != 0 || puVar27 != (undefined2 *)0x0) {
          uVar68 = FUN_1008_7536();
          uVar53 = unaff_BP[4];
          *puVar27 = (int)uVar68;
          puVar27[1] = (int)((ulong)uVar68 >> 0x10);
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
    goto code_r0x10087405;
  case (code)0x93:
  case (code)0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    halt_baddata();
  case (code)0x9d:
    return unaff_SI;
  case (code)0xa0:
    if (2 < DAT_1628_17b6) {
      puVar23 = (undefined *)FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
      fcos(in_ST0);
      return puVar23;
    }
    puVar26 = FUN_1008_54ac();
    return (undefined *)puVar26;
  case (code)0xa1:
    if (unaff_BP[6] != 0 || unaff_BP[5] != 0) {
      **(code **)(unaff_BP + 5) = *pcVar45;
      uVar59 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
      iVar32 = (int)*(undefined4 *)(unaff_BP + 5);
      *(undefined1 *)(iVar32 + 1) = *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 3) + 1);
      *(undefined1 *)(iVar32 + 2) = 0;
    }
    unaff_BP[3] = unaff_BP[3] + 2;
    unaff_BP[-2] = 0;
    unaff_BP[-3] = 0;
    uVar53 = unaff_BP[4];
    unaff_BP[-8] = unaff_BP[3];
    unaff_BP[-7] = uVar53;
    while( true ) {
      pcVar9 = *(char **)(unaff_BP + -8);
      uVar53 = (uint)((ulong)pcVar9 >> 0x10);
      if (*pcVar9 == '\0') break;
      if ((*pcVar9 == '/') || (*pcVar9 == '\\')) {
        unaff_BP[-3] = (uint)((char *)pcVar9 + 1);
        unaff_BP[-2] = uVar53;
      }
      else if (*pcVar9 == '.') {
        unaff_BP[-5] = (uint)(char *)pcVar9;
        unaff_BP[-4] = uVar53;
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
        iVar32 = unaff_BP[-3] - unaff_BP[3];
        if (0xff < iVar32) {
          iVar32 = 0xff;
        }
        FUN_1008_060e((char *)CONCAT22(unaff_BP[8],(char *)unaff_BP[7]),
                      (char *)CONCAT22(unaff_BP[4],(char *)unaff_BP[3]),iVar32);
        *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 7) + iVar32) = 0;
      }
      uVar53 = unaff_BP[-2];
      unaff_BP[3] = unaff_BP[-3];
      unaff_BP[4] = uVar53;
    }
    if (unaff_BP[-4] != 0 || unaff_BP[-5] != 0) {
      pcVar25 = (char *)unaff_BP[3];
      if (pcVar25 <= (char *)unaff_BP[-5]) {
        if (unaff_BP[10] != 0 || unaff_BP[9] != 0) {
          iVar32 = (int)unaff_BP[-5] - (int)pcVar25;
          if (0xff < iVar32) {
            iVar32 = 0xff;
          }
          FUN_1008_060e((char *)CONCAT22(unaff_BP[10],(char *)unaff_BP[9]),
                        (char *)CONCAT22(unaff_BP[4],pcVar25),iVar32);
          *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 9) + iVar32) = 0;
        }
        if (unaff_BP[0xc] != 0 || unaff_BP[0xb] != 0) {
          iVar32 = unaff_BP[-8] - unaff_BP[-5];
          if (0xff < iVar32) {
            iVar32 = 0xff;
          }
          pcVar25 = FUN_1008_060e((char *)CONCAT22(unaff_BP[0xc],(char *)unaff_BP[0xb]),
                                  (char *)CONCAT22(unaff_BP[-4],(char *)unaff_BP[-5]),iVar32);
          *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 0xb) + iVar32) = 0;
          return pcVar25;
        }
        return (char *)0x0;
      }
    }
    if (unaff_BP[10] != 0 || unaff_BP[9] != 0) {
      iVar32 = unaff_BP[-8] - unaff_BP[3];
      if (0xff < iVar32) {
        iVar32 = 0xff;
      }
      FUN_1008_060e((char *)CONCAT22(unaff_BP[10],(char *)unaff_BP[9]),
                    (char *)CONCAT22(unaff_BP[4],(char *)unaff_BP[3]),iVar32);
      *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 9) + iVar32) = 0;
    }
    uVar53 = unaff_BP[0xc];
    uVar44 = unaff_BP[0xb];
    if ((char *)(uVar53 | uVar44) != (char *)0x0) {
      **(undefined1 **)(unaff_BP + 0xb) = 0;
    }
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (char *)(uVar53 | uVar44);
  case (code)0xa2:
    return unaff_SI;
  case (code)0xa8:
code_r0x10087405:
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return (undefined *)(undefined2 *)unaff_BP[-3];
  case (code)0xa9:
  case (code)0xc3:
    do {
      if (bVar63 != bVar62) {
LAB_1008_6176:
        if (bVar63 == bVar62) {
          pcVar67 = (code *)((int)unaff_BP + (int)pcVar56) + 6;
          iVar32 = ((uint)pcVar56 & 3) - (*(uint *)pcVar67 & 3);
          *(uint *)pcVar67 = *(uint *)pcVar67 + (uint)(0 < iVar32) * iVar32;
          pcVar67 = (code *)swi(3);
          puVar23 = (undefined *)(*pcVar67)();
          return puVar23;
        }
        cVar17 = pcVar45[-0x26];
        pcVar45[-0x26] =
             (code)((char)cVar17 << 5 |
                   (byte)(CONCAT11((undefined1 *)*(uint *)((int)unaff_BP + -0x4179) < &stack0xfffe,
                                   cVar17) >> 4));
        puVar69 = unaff_BP + -0x252f;
        *(byte *)puVar69 = (byte)*puVar69 & 0x32;
        if (CONCAT11((byte)((uint)pcVar20 >> 8) ^ (byte)((uint)in_DX >> 8),(char)pcVar20) != 2) {
          if ((byte)*puVar69 == 0) {
            unaff_BP[-3] = 0x62b0;
            unaff_BP[-1] = in_FPUControlWord;
            pcVar67 = (code *)swi(0x3d);
            (*pcVar67)();
            puVar23 = (undefined *)(unaff_BP[-1] | 0x38);
            unaff_BP[-2] = (uint)puVar23;
            in_ST0 = *(longdouble *)((int)*(undefined4 *)(unaff_BP + 4) + 2);
          }
          do {
            if (pcVar56 == (code *)0x0) {
              if (unaff_BP[2] == 0) {
                puVar10 = *(undefined2 **)(unaff_BP + 4);
                *(longdouble *)((undefined2 *)puVar10 + 1) = in_ST0;
                *puVar10 = 0;
                pcVar67 = (code *)swi(0x3d);
                puVar23 = (undefined *)(*pcVar67)();
              }
              return puVar23;
            }
            uVar53 = (uint)pcVar56 & 7;
            puVar23 = (undefined *)0x0;
            pcVar56 = (code *)((uint)pcVar56 >> 3);
          } while (uVar53 == 0);
          puVar23 = (undefined *)(*(code *)unaff_BP[-3])();
          return puVar23;
        }
        bVar19 = in(0x2d);
        bVar19 = bVar19 ^ 0x4f;
        pcVar67 = (code *)swi(4);
        if (SBORROW1(bVar19,(char)pcVar56[2])) {
          bVar19 = (*pcVar67)();
        }
        puVar51 = (undefined2 *)(*(int *)(pcVar56 + 3) * -0x71);
        uVar59 = *puVar51;
        do {
        } while ('[' < (char)bVar19);
        *puVar51 = 0x61f8;
        uVar22 = func_0x100880be();
        out(0x88,uVar22);
        *puVar51 = pcVar56 + 3;
        puVar51[-1] = uVar59;
        *(uint *)(code *)((int)unaff_BP + (int)(pcVar24 + 2)) =
             *(uint *)(code *)((int)unaff_BP + (int)(pcVar24 + 2)) & 0x18;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pcVar20 = pcVar20 + -1;
      if (pcVar20 == (code *)0x0 || !bVar61) {
        pcVar56 = (code *)*(code **)(unaff_BP + -0x3536);
        out(0xc9,bVar31);
        bVar19 = 9 < (bVar31 & 0xf) | in_AF;
        unaff_ES = (code *)((ulong)*(code **)((code *)((int)unaff_BP + (int)pcVar56) + 0x3b) >> 0x10
                           );
        in_DX = (code *)*(code **)((code *)((int)unaff_BP + (int)pcVar56) + 0x3b);
        pcVar45 = unaff_DI;
        if (bVar61) {
          pcVar67 = (code *)swi(0x14);
          uVar59 = (*pcVar67)();
          bVar19 = 9 < ((byte)uVar59 & 0xf) | bVar19;
          *(undefined2 *)
           ((CONCAT11((char)((uint)uVar59 >> 8) - bVar19,(byte)uVar59 + bVar19 * -6) & 0xff0f) - 2)
               = (uint *)&UINT_1628_1628;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto LAB_1008_6176;
      }
      cVar50 = (char)((uint)unaff_DI >> 8);
      bVar63 = SBORROW1(cVar50,(char)*unaff_DI);
      cVar50 = cVar50 - (char)*unaff_DI;
      pcVar45 = (code *)CONCAT11(cVar50,(char)unaff_DI);
      bVar62 = cVar50 < '\0';
      bVar61 = cVar50 == '\0';
    } while( true );
  case (code)0xaa:
  case (code)0xc4:
    return (undefined *)((uint)unaff_SI | 0x19);
  case (code)0xb0:
  case (code)0xc8:
    uVar53 = (uint)((ulong)unaff_BP[5] * ZEXT24(unaff_SI) >> 0x10);
    uVar44 = uVar53 + (int)unaff_SI * unaff_BP[6];
    if (((CARRY2(uVar53,(int)unaff_SI * unaff_BP[6])) || (unaff_BP[4] < uVar44)) ||
       ((unaff_BP[4] <= uVar44 && (unaff_BP[3] < (uint)((ulong)unaff_BP[5] * ZEXT24(unaff_SI)))))) {
      unaff_SI = unaff_SI + -1;
    }
    if (pcVar56 == (code *)0x1) {
      unaff_SI = (code *)-(int)unaff_SI;
    }
    return unaff_SI;
  case (code)0xb1:
  case (code)0xc9:
    goto switchD_1008_3878_caseD_b1;
  case (code)0xb5:
    bVar61 = CARRY2((uint)pcVar56,(uint)pcVar20);
    pcVar56 = pcVar56 + (int)pcVar20;
    if (bVar61) {
      unaff_ES = unaff_ES + 0xd4;
    }
    pcVar20 = pcVar20 + 1;
    while( true ) {
      pcVar45 = pcVar24 + ((int)(pcVar56 +
                                ((int)(pcVar20 + -1) - (int)pcVar56 &
                                -(uint)(pcVar20 + -1 < pcVar56))) - (int)pcVar24 &
                          -(uint)(pcVar56 + ((int)(pcVar20 + -1) - (int)pcVar56 &
                                            -(uint)(pcVar20 + -1 < pcVar56)) < pcVar24)) + 1;
      pcVar20 = pcVar20 + -(int)pcVar45;
      for (; pcVar45 != (code *)0x0; pcVar45 = pcVar45 + -1) {
        pcVar1 = pcVar56;
        pcVar56 = pcVar56 + -1;
        pcVar67 = pcVar24;
        pcVar24 = pcVar24 + -1;
        *pcVar1 = *pcVar67;
      }
      if (pcVar20 == (code *)0x0) break;
      if (pcVar24 == (code *)0xffff) {
        pcVar38 = pcVar38 + -0xd4;
      }
      if (pcVar56 == (code *)0xffff) {
switchD_1008_3878_caseD_d1:
        unaff_ES = unaff_ES + -0xd4;
      }
    }
    return (undefined *)unaff_BP[3];
  case (code)0xb6:
    goto switchD_1008_3878_caseD_b6;
  case (code)0xb7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb8:
    if (DAT_1628_17b6 < 3) {
      puVar26 = FUN_1008_55c5();
      return (undefined *)puVar26;
    }
    FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
    puVar23 = (undefined *)FUN_1008_3d18(unaff_DI,unaff_SI);
    return puVar23;
  case (code)0xbf:
    puVar23 = (undefined *)0x0;
    if ((byte)pcVar24[-1] <= (byte)pcVar20[0x1547]) {
      if (pcVar24[-1] == pcVar20[0x1547]) {
        return (undefined *)0x0;
      }
      puVar23 = (undefined *)0xfffe;
    }
    return (undefined *)~(uint)puVar23;
  case (code)0xc2:
    uVar53 = in(in_DX);
    *(uint *)pcVar56 = uVar53;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    DAT_1628_190e = 0x1008;
    DAT_1628_1910 = 0;
    return (undefined *)0x1;
  case (code)0xcd:
    if (pcVar45 < (code *)&DAT_1628_0003) {
      unaff_BP[3] = (uint)DAT_1628_122c;
      pcVar45 = pcVar37;
    }
    if (pcVar33 <= pcVar45) {
LAB_1008_1818:
      puVar23 = (undefined *)FUN_1008_35ab();
      return puVar23;
    }
    if (((byte)pcVar45[0x1232] & 0x20) != 0) {
      bVar61 = false;
      pcVar67 = (code *)swi(0x21);
      (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
      if (bVar61) goto LAB_1008_1818;
    }
    if (((byte)pcVar45[0x1232] & 0x80) == 0) {
LAB_1008_18c1:
      puVar23 = (undefined *)FUN_1008_194b();
      return puVar23;
    }
    unaff_BP[-4] = (uint)(uint *)&UINT_1628_1628;
    uVar53 = unaff_BP[5];
    uVar59 = (undefined2)((ulong)*(char **)(unaff_BP + 4) >> 0x10);
    pcVar25 = (char *)*(char **)(unaff_BP + 4);
    bVar61 = true;
    unaff_BP[-2] = 0;
    unaff_BP[-3] = 0;
    unaff_BP[-5] = (uint)&stack0xfff8;
    uVar44 = unaff_BP[6];
    pcVar55 = pcVar25;
    if (uVar44 != 0) {
      do {
        if (uVar44 == 0) break;
        uVar44 = uVar44 - 1;
        pcVar9 = pcVar55;
        pcVar55 = pcVar55 + 1;
        bVar61 = *pcVar9 == '\n';
      } while (!bVar61);
      if (!bVar61) goto LAB_1008_18c1;
      uVar53 = unaff_BP[-4];
      pcVar40 = pcVar25;
      uVar47 = FUN_1008_3644();
      if (uVar47 < 0xa9) {
        uVar59 = FUN_1008_360a(uVar59,pcVar24,pcVar56);
        if ((int)pcVar55 - (int)pcVar40 != 0) {
          uVar60 = unaff_BP[3] < unaff_BP[-6];
          if ((bool)uVar60) {
            uVar60 = 0;
            pcVar67 = (code *)swi(0x21);
            uVar53 = (*pcVar67)(uVar53,uVar44,pcVar45,uVar59);
          }
          else {
            in_stack_0000ffea = 0x18e3;
            uVar53 = FUN_1008_0fc9((int)pcVar55 - (int)pcVar40,uVar53);
          }
          if (((bool)uVar60) || (unaff_BP[-2] = unaff_BP[-2] + uVar53, uVar53 < in_stack_0000ffea))
          {
            puVar23 = (undefined *)FUN_1008_35ab();
            return puVar23;
          }
        }
        return pcVar45;
      }
      pcVar40 = &stack0xfff6;
      pcVar55 = &stack0xfff8;
      uVar53 = unaff_BP[6];
      do {
        pcVar9 = pcVar25;
        pcVar25 = pcVar25 + 1;
        cVar50 = *pcVar9;
        if (cVar50 == '\n') {
          cVar50 = '\r';
          if (pcVar55 == pcVar40) {
            uVar22 = FUN_1008_18cb();
            cVar50 = (char)uVar22;
          }
          pcVar9 = pcVar55;
          pcVar55 = pcVar55 + 1;
          *pcVar9 = cVar50;
          cVar50 = '\n';
          unaff_BP[-3] = unaff_BP[-3] + 1;
        }
        if (pcVar55 == pcVar40) {
          uVar22 = FUN_1008_18cb();
          cVar50 = (char)uVar22;
        }
        pcVar9 = pcVar55;
        pcVar55 = pcVar55 + 1;
        *pcVar9 = cVar50;
        uVar53 = uVar53 - 1;
      } while (uVar53 != 0);
      FUN_1008_18cb();
    }
    puVar23 = (undefined *)FUN_1008_193a();
    return puVar23;
  case (code)0xce:
    goto switchD_1008_3878_caseD_ce;
  case (code)0xcf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd0:
    FUN_1008_3d87(unaff_DI,(uint)unaff_SI);
    puVar23 = (undefined *)FUN_1008_3d18(unaff_DI,unaff_SI);
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
    return puVar23;
  case (code)0xd1:
    goto switchD_1008_3878_caseD_d1;
  case (code)0xd2:
    *(undefined1 *)((int)unaff_BP + -0x11) = 2;
    return unaff_SI;
  case (code)0xd3:
    FUN_1008_4bf2();
    FUN_1008_4bf2();
    *(undefined1 *)(unaff_BP + -0x109) = 0x3a;
switchD_1008_34ff_caseD_e3:
    puVar23 = FUN_1008_4ac8(unaff_SI,in_stack_00000000,in_stack_00000002,param_1,param_2,param_3,
                            param_4,param_5,param_6,param_7);
    return puVar23;
  case (code)0xd7:
    puVar27[-0x3a] = unaff_SI + (uint)(byte)uVar60 + puVar27[-0x3a];
    unaff_BP[4] = -(uint)(in_DX != (code *)0x0) - (int)unaff_SI;
    unaff_BP[3] = -(int)in_DX;
    uVar53 = unaff_BP[6];
    if (-1 < (int)uVar53) goto LAB_1008_0466;
    in_DX = (code *)-unaff_BP[5];
    unaff_SI = (code *)(-(uint)(unaff_BP[5] != 0) - uVar53);
  case (code)0xef:
    uVar53 = (uint)unaff_SI | 0xb;
    pcVar20[0x1558] = (code)((char)pcVar20[0x1558] >> 0xb);
    unaff_BP[6] = uVar53;
    unaff_BP[5] = CONCAT11((byte)((uint)in_DX >> 8) | bVar49,(char)in_DX);
LAB_1008_0466:
    if (uVar53 == 0) {
      puVar23 = (undefined *)
                (undefined *)
                (((ulong)unaff_BP[4] % (ulong)unaff_BP[5] << 0x10 | (ulong)unaff_BP[3]) %
                (ulong)unaff_BP[5]);
    }
    else {
      uVar44 = unaff_BP[5];
      uVar47 = unaff_BP[4];
      uVar41 = unaff_BP[3];
      do {
        uVar58 = uVar53 & 1;
        uVar53 = uVar53 >> 1;
        uVar44 = (uint)(CONCAT12(uVar58 != 0,uVar44) >> 1);
        uVar58 = uVar47 & 1;
        uVar47 = uVar47 >> 1;
        uVar41 = (uint)(CONCAT12(uVar58 != 0,uVar41) >> 1);
      } while (uVar53 != 0);
      uVar15 = CONCAT22(uVar47,uVar41) / (ulong)uVar44;
      uVar53 = (int)uVar15 * unaff_BP[6];
      lVar66 = (uVar15 & 0xffff) * (ulong)unaff_BP[5];
      uVar47 = (uint)((ulong)lVar66 >> 0x10);
      uVar44 = (uint)lVar66;
      uVar41 = uVar47 + uVar53;
      if (((CARRY2(uVar47,uVar53)) || (unaff_BP[4] < uVar41)) ||
         ((unaff_BP[4] <= uVar41 && (unaff_BP[3] < uVar44)))) {
        uVar44 = uVar44 - unaff_BP[5];
      }
      puVar23 = (undefined *)(uVar44 - unaff_BP[3]);
      if (-1 < (int)(pcVar20 + 0x1547)) {
        return puVar23;
      }
    }
    return (undefined *)-(int)puVar23;
  case (code)0xd8:
  case (code)0xf0:
    bVar19 = 9 < (bVar31 & 0xf) | in_AF;
    bVar19 = 9 < (bVar31 + bVar19 * '\x06' & 0xf) | bVar19;
    in(0xd5);
    return (undefined *)(CONCAT11('z' - bVar19,bVar19 * -6 + 'B') & 0xff0f);
  case (code)0xd9:
    return (undefined *)CONCAT11(bVar29,bVar31 + 0x19 + uVar60);
  case (code)0xe5:
    if ((char)in_DX < *(char *)((int)puVar27 - 0x3b)) {
      in_DX = (code *)-(int)pcVar56;
      uVar53 = 0;
      pcVar38 = pcVar20;
      if (in_DX == (code *)0x0) goto LAB_1008_091a;
    }
    pcVar38 = pcVar20 + ((int)in_DX - (int)pcVar20 & -(uint)(in_DX < pcVar20));
    uVar53 = (int)pcVar20 - (int)pcVar38;
LAB_1008_091a:
    cVar17 = SUB21(unaff_BP[5],0);
    for (uVar44 = (uint)pcVar38 >> 1; uVar44 != 0; uVar44 = uVar44 - 1) {
      pcVar67 = pcVar56;
      pcVar56 = pcVar56 + 2;
      *(uint *)pcVar67 = CONCAT11(cVar17,cVar17);
    }
    for (uVar44 = (uint)(((uint)pcVar38 & 1) != 0); uVar44 != 0; uVar44 = uVar44 - 1) {
      pcVar67 = pcVar56;
      pcVar56 = pcVar56 + 1;
      *pcVar67 = cVar17;
    }
    if (uVar53 != 0) {
      for (uVar44 = uVar53 >> 1; uVar44 != 0; uVar44 = uVar44 - 1) {
        pcVar67 = pcVar56;
        pcVar56 = pcVar56 + 2;
        *(uint *)pcVar67 = CONCAT11(cVar17,cVar17);
      }
      for (uVar53 = (uint)((uVar53 & 1) != 0); uVar53 != 0; uVar53 = uVar53 - 1) {
        pcVar67 = pcVar56;
        pcVar56 = pcVar56 + 1;
        *pcVar67 = cVar17;
      }
    }
    return (undefined *)unaff_BP[3];
  case (code)0xe6:
    goto switchD_1008_3878_caseD_e6;
  case (code)0xe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe8:
    FUN_1008_3e0e();
    unaff_BP[-5] = (uint)(in_ST0 < in_ST1) << 8 | (uint)(NAN(in_ST0) || NAN(in_ST1)) << 10 |
                   (uint)(in_ST0 == in_ST1) << 0xe;
    pcVar67 = (code *)swi(0x3d);
    puVar23 = (undefined *)(*pcVar67)();
    lVar64 = in_ST0;
    if ((*(byte *)((int)unaff_BP + -9) & 1) != 0) {
      lVar64 = in_ST1;
      in_ST1 = in_ST0;
    }
    fpatan(in_ST1,lVar64);
    return puVar23;
  case (code)0xe9:
    goto switchD_1008_3878_caseD_e9;
  case (code)0xed:
    goto code_r0x10083b54;
  case (code)0xf1:
    unaff_BP = (uint *)((int)unaff_BP + 1);
    uVar53 = CONCAT11(bVar29,bVar31 + 0x26) | *(uint *)(pcVar20 + 0x154e);
    goto code_r0x10086367;
  case (code)0xfd:
code_r0x10080a03:
    pcVar39 = in_DX + *(uint *)(pcVar56 + 0x14);
    pcVar33 = pcVar20 + (-(uint)CARRY2((uint)in_DX,*(uint *)(pcVar56 + 0x14)) & 0xd4);
    pcVar37 = pcVar24;
    unaff_BP[-3] = (uint)pcVar45;
    unaff_BP[-4] = (uint)pcVar24;
    pcVar20 = in_stack_00000000;
    in_DX = unaff_SI;
    do {
      while( true ) {
        bVar61 = CARRY2((uint)pcVar24,*(uint *)(pcVar56 + 0x14));
        pcVar24 = pcVar24 + *(uint *)(pcVar56 + 0x14);
        pcVar45 = pcVar45 + (-(uint)bVar61 & 0xd4);
        if ((pcVar24 == (code *)unaff_BP[2]) && (pcVar45 == (code *)unaff_BP[3])) break;
        iVar32 = (**(code **)(pcVar56 + 0x16))(0x1008,pcVar24,pcVar45,*unaff_BP,unaff_BP[1]);
        if (0 < iVar32) break;
        if (iVar32 != 0) {
          unaff_BP[-3] = (uint)pcVar45;
          unaff_BP[-4] = (uint)pcVar24;
        }
      }
      do {
        while( true ) {
          bVar61 = pcVar39 < *(code **)(pcVar56 + 0x14);
          pcVar39 = pcVar39 + -*(uint *)(pcVar56 + 0x14);
          pcVar33 = pcVar33 + -(-(uint)bVar61 & 0xd4);
          iVar32 = (**(code **)(pcVar56 + 0x16))(0x1008,*unaff_BP,unaff_BP[1],pcVar39,pcVar33);
          if (0 < iVar32) goto LAB_1008_0a84;
          if (iVar32 == 0) break;
          unaff_BP[-1] = (uint)pcVar33;
          unaff_BP[-2] = (uint)pcVar39;
        }
      } while ((pcVar39 != (code *)*unaff_BP) || (pcVar33 != (code *)unaff_BP[1]));
LAB_1008_0a84:
      if ((pcVar33 < pcVar45) || ((pcVar33 == pcVar45 && (pcVar39 <= pcVar24)))) goto LAB_1008_0ab2;
      FUN_1008_0b45();
      unaff_BP[-1] = (uint)pcVar33;
      unaff_BP[-2] = (uint)pcVar39;
      unaff_BP[-3] = (uint)pcVar45;
      unaff_BP[-4] = (uint)pcVar24;
      pcVar56 = extraout_DX;
    } while( true );
  case (code)0xfe:
    goto switchD_1008_3878_caseD_fe;
  case (code)0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(longdouble *)(unaff_BP + -0x15) = in_ST0;
  iVar32 = FUN_1008_535c();
  if (iVar32 == 0) {
    cVar50 = '!';
    if (((char)unaff_BP[-0xb] != '\0') || (2 < unaff_BP[-0x22])) {
      cVar50 = '\"';
    }
    DAT_1628_121a = (int)cVar50;
    uVar53 = ((uint *)&UINT_1628_154e)[(int)pcVar24];
    if (uVar53 != 0) {
      FUN_1008_517c();
      FUN_1008_517c();
      FUN_1008_3eaf(uVar53);
    }
  }
LAB_1008_37f6:
  pcVar67 = (code *)swi(0x3d);
  puVar23 = (undefined *)(*pcVar67)();
  return puVar23;
LAB_1008_0ab2:
  pcVar45 = unaff_DI;
  FUN_1008_0b45();
  uVar53 = unaff_BP[2] - unaff_BP[-2];
  uVar44 = ((unaff_BP[3] - (-(uint)(unaff_BP[2] < unaff_BP[-2]) & 0xd4)) - unaff_BP[-1]) +
           (-(uint)CARRY2(uVar53,*unaff_BP) & 0xd4) + unaff_BP[1];
  uVar53 = -(uint)(uVar53 + *unaff_BP < unaff_BP[-4]) & 0xd4;
  if ((uVar44 < uVar53) || (uVar44 - uVar53 < unaff_BP[-3])) {
    uVar53 = unaff_BP[3];
    uVar44 = unaff_BP[2];
    unaff_BP[3] = unaff_BP[-3];
    unaff_BP[2] = unaff_BP[-4];
    unaff_BP[-3] = unaff_BP[-1];
    puVar23 = (undefined *)unaff_BP[-2];
    unaff_BP[-4] = (uint)puVar23;
    unaff_BP[-1] = uVar53;
    unaff_BP[-2] = uVar44;
  }
  else {
    uVar53 = unaff_BP[1];
    uVar44 = *unaff_BP;
    unaff_BP[1] = unaff_BP[-1];
    *unaff_BP = unaff_BP[-2];
    unaff_BP[-1] = unaff_BP[-3];
    puVar23 = (undefined *)unaff_BP[-4];
    unaff_BP[-2] = (uint)puVar23;
    unaff_BP[-3] = uVar53;
    unaff_BP[-4] = uVar44;
  }
  while( true ) {
    unaff_BP = (uint *)&stack0xfffa;
    pcVar56 = extraout_DX_00;
    in_stack_00000000 = pcVar20;
    pcVar24 = pcVar37;
    unaff_DI = pcVar45;
    unaff_SI = in_DX;
    if ((pcVar45 < pcVar20) ||
       ((pcVar45 == pcVar20 && (unaff_BP = (uint *)&stack0xfffa, pcVar37 < in_DX)))) break;
    if (extraout_DX_00 <= &stack0xfffa) {
      return puVar23;
    }
  }
  goto code_r0x10080a03;
switchD_1008_34ff_caseD_88:
  SETHANDLECOUNT();
  pcVar67 = (code *)swi(0x21);
  (*pcVar67)();
LAB_1008_0038:
  *(code **)(undefined4 *)&DAT_1628_120c = pcVar45;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_120c + 2) = unaff_ES;
  pcVar67 = (code *)swi(0x21);
  (*pcVar67)();
switchD_1008_34ff_caseD_8c:
  pcVar38 = unaff_SS;
  if (*(int *)&DAT_1628_19cc != 0) {
switchD_1008_34ff_caseD_d3:
code_r0x10080072:
    uVar60 = 0;
    (*(code *)*(undefined2 *)&DAT_1628_19ca)();
switchD_1008_34ff_caseD_8:
    unaff_SS = pcVar38;
    if ((bool)uVar60) {
switchD_1008_34ff_caseD_10:
      puVar23 = (undefined *)FUN_1008_0fd0(unaff_SI,in_stack_00000000);
      return puVar23;
    }
LAB_1008_007d:
    (*(code *)*(undefined2 *)&DAT_1628_19ca)();
  }
  pcVar20 = (code *)*(undefined2 *)&DAT_1628_002c;
  pcVar38 = unaff_SS;
  if (pcVar20 != (code *)0x0) {
switchD_1008_34ff_caseD_aa:
    pcVar56 = (code *)0x0;
    unaff_ES = pcVar20;
LAB_1008_009a:
    do {
      if (*pcVar56 == (code)0x0) break;
      iVar32 = 0xd;
      pcVar24 = (code *)s__C_FILE_INFO__1628_11fe;
      bVar61 = false;
      do {
        if (iVar32 == 0) break;
        iVar32 = iVar32 + -1;
        pcVar1 = pcVar56;
        pcVar56 = pcVar56 + 1;
        pcVar67 = pcVar24;
        pcVar24 = pcVar24 + 1;
        bVar61 = *pcVar67 == *pcVar1;
      } while (bVar61);
      if (bVar61) goto switchD_1008_34ff_caseD_92;
      iVar32 = 0x7fff;
      bVar61 = true;
      do {
        if (iVar32 == 0) break;
        iVar32 = iVar32 + -1;
        pcVar67 = pcVar56;
        pcVar56 = pcVar56 + 1;
        bVar61 = *pcVar67 == (code)0x0;
      } while (!bVar61);
    } while (bVar61);
  }
switchD_1008_34ff_caseD_94:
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


