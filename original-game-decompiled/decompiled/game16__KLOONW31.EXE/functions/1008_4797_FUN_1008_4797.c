
/* ==== FUN_1008_4797 @ 1008:4797 ==== 
 * signature: undefined * __stdcall16near FUN_1008_4797(undefined * param_1, undefined2 param_2, undefined * param_3, undefined * param_4, uint * param_5, undefined * param_6, int param_7, undefined * param_8, int param_9, char * param_10)
 * body: 1008:4797-1008:47a1
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10080874) overlaps instruction at (ram,0x10080873)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x0004 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x10085798) */
/* WARNING: Variable defined which should be unmapped: param_4 */
/* WARNING: Variable defined which should be unmapped: param_10 */
/* WARNING: Removing unreachable block (ram,0x10081674) */
/* WARNING: Removing unreachable block (ram,0x10081585) */
/* WARNING: Removing unreachable block (ram,0x10081539) */
/* WARNING: Removing unreachable block (ram,0x100814e7) */
/* WARNING: Removing unreachable block (ram,0x1008170b) */
/* WARNING: Removing unreachable block (ram,0x1008156e) */
/* WARNING: Removing unreachable block (ram,0x1008151b) */
/* WARNING: Removing unreachable block (ram,0x1008043e) */
/* WARNING: Removing unreachable block (ram,0x100846e2) */
/* WARNING: Removing unreachable block (ram,0x1008002f) */
/* WARNING: Removing unreachable block (ram,0x10080051) */
/* WARNING: Removing unreachable block (ram,0x10080324) */
/* WARNING: Removing unreachable block (ram,0x100845bb) */
/* WARNING: Removing unreachable block (ram,0x10084525) */
/* WARNING: Removing unreachable block (ram,0x100816e9) */
/* WARNING: Removing unreachable block (ram,0x100816bc) */
/* WARNING: Removing unreachable block (ram,0x1008159e) */
/* WARNING: Removing unreachable block (ram,0x10081623) */
/* WARNING: Removing unreachable block (ram,0x100815e9) */
/* WARNING: Removing unreachable block (ram,0x100815cd) */
/* WARNING: Removing unreachable block (ram,0x1008160d) */
/* WARNING: Removing unreachable block (ram,0x1008163c) */
/* WARNING: Removing unreachable block (ram,0x1008169c) */
/* WARNING: Removing unreachable block (ram,0x1008173b) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined *
FUN_1008_4797(undefined *param_1,undefined2 param_2,undefined *param_3,undefined *param_4,
             uint *param_5,undefined *param_6,int param_7,undefined *param_8,int param_9,
             char *param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  code *pcVar4;
  undefined2 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined2 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  longdouble lVar14;
  undefined3 uVar15;
  bool bVar16;
  bool bVar17;
  code *pcVar18;
  byte bVar19;
  code cVar20;
  char cVar21;
  code *pcVar22;
  undefined1 extraout_AH;
  uint uVar23;
  undefined *puVar24;
  code *pcVar25;
  byte extraout_AH_00;
  byte extraout_AH_01;
  undefined1 *puVar26;
  char cVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  byte bVar32;
  code *pcVar33;
  code *pcVar34;
  code *extraout_DX;
  code *extraout_DX_00;
  uint extraout_DX_01;
  char *extraout_DX_02;
  char *pcVar35;
  code *extraout_DX_03;
  code *extraout_DX_04;
  code *extraout_DX_05;
  code *extraout_DX_06;
  uint uVar36;
  uint *extraout_DX_07;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  undefined2 extraout_DX_08;
  int iVar41;
  int iVar42;
  char *pcVar43;
  code *pcVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  undefined2 *puVar49;
  uint *unaff_BP;
  uint uVar50;
  code *pcVar51;
  char *pcVar52;
  uint *puVar53;
  undefined2 *puVar54;
  code *unaff_DI;
  uint *puVar55;
  int *piVar56;
  undefined2 *puVar57;
  undefined2 uVar58;
  undefined2 uVar59;
  code *pcVar60;
  code *unaff_SS;
  bool bVar61;
  bool bVar62;
  uint in_FPUControlWord;
  uint in_FPUStatusWord;
  longdouble lVar63;
  longdouble in_ST0;
  longdouble in_ST1;
  undefined4 uVar64;
  long lVar65;
  undefined *puVar66;
  code *pcVar67;
  ulong uVar68;
  uint *puVar69;
  code *in_stack_00000000;
  undefined2 in_stack_00000018;
  undefined2 in_stack_000087c4;
  undefined2 in_stack_000087c6;
  undefined2 in_stack_000087ca;
  undefined2 in_stack_000087d0;
  undefined2 in_stack_000087d2;
  code *in_stack_0000fff4;
  code *in_stack_0000fff6;
  undefined *puVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  
  pcVar44 = (code *)&UINT_1628_1628;
code_r0x10084797:
  pcVar22 = (code *)0x0;
  FUN_1008_4bd6();
  pcVar34 = extraout_DX_03;
  pcVar33 = unaff_DI;
LAB_1008_4753:
  unaff_DI = pcVar33;
  pcVar8 = *(char **)(unaff_BP + 5);
  pcVar60 = (code *)((ulong)pcVar8 >> 0x10);
  pcVar51 = (code *)((char *)pcVar8 + 1);
  cVar27 = *pcVar8;
  unaff_BP[5] = (uint)pcVar51;
  *(char *)(unaff_BP + -2) = cVar27;
  if ((cVar27 == '\0') || ((int)unaff_BP[-5] < 0)) {
    puVar24 = (undefined *)FUN_1008_4c23();
    return puVar24;
  }
  pcVar43 = (char *)0x16b4;
  if ((byte)(cVar27 - 0x20U) < 0x59) {
    pcVar67 = (code *)CONCAT22(pcVar34,(code *)(uint)(*(byte *)(ulong)((byte)(cVar27 - 0x20U) +
                                                                      0x16b4) & 0xf));
  }
  else {
    pcVar67 = (code *)(ZEXT24(pcVar34) << 0x10);
  }
LAB_1008_477e:
  pcVar34 = (code *)((ulong)pcVar67 >> 0x10);
  bVar19 = (byte)((uint)pcVar22 >> 8);
  pcVar22 = (code *)CONCAT11(bVar19,4);
  cVar20 = (code)(*(byte *)ZEXT24(pcVar43 + (byte)((char)pcVar67 * '\b' +
                                                  *(char *)((int)unaff_BP + -7))) >> 4);
  *(code *)((int)unaff_BP + -7) = cVar20;
  pcVar25 = (code *)(int)(char)cVar20;
  bVar61 = false;
  pcVar43 = (char *)((int)pcVar25 * 2);
  bVar62 = pcVar25 == (code *)0x0;
  uVar58 = 0x1008;
  cVar27 = (char)pcVar43;
  uVar71 = SUB21(unaff_SS,0);
  uVar72 = (undefined1)((uint)unaff_SS >> 8);
  pcVar18 = pcVar44;
  pcVar33 = unaff_DI;
  switch(cVar20) {
  case (code)0x0:
    goto code_r0x10084797;
  case (code)0x1:
    goto FUN_1008_47a2;
  case (code)0x2:
    cVar20 = *(code *)(unaff_BP + -2);
    if (cVar20 != (code)0x2d) {
      bVar62 = cVar20 == (code)0x2b;
      goto code_r0x100847c7;
    }
    *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 4;
    goto LAB_1008_4753;
  case (code)0x3:
    cVar27 = (char)unaff_BP[-2];
    pcVar22 = (code *)CONCAT11(bVar19,cVar27);
    if (cVar27 == '*') {
      pcVar51 = (code *)FUN_1008_4b53();
      if ((int)pcVar51 < 0) {
        pcVar51 = (code *)-(int)pcVar51;
        *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 4;
      }
    }
    else {
      pcVar22 = (code *)(uint)(byte)(cVar27 - 0x30);
      pcVar34 = (code *)((ulong)unaff_BP[-6] * 10 >> 0x10);
      pcVar51 = pcVar22 + (int)((ulong)unaff_BP[-6] * 10);
    }
    unaff_BP[-6] = (uint)pcVar51;
    goto LAB_1008_4753;
  case (code)0x4:
    unaff_BP[-7] = 0;
    goto LAB_1008_4753;
  case (code)0x5:
    cVar27 = (char)unaff_BP[-2];
    pcVar22 = (code *)CONCAT11(bVar19,cVar27);
    if (cVar27 == '*') {
      pcVar51 = (code *)FUN_1008_4b53();
      if ((int)pcVar51 < 0) {
        pcVar51 = (code *)0xffff;
      }
    }
    else {
      pcVar22 = (code *)(uint)(byte)(cVar27 - 0x30);
      pcVar34 = (code *)((ulong)unaff_BP[-7] * 10 >> 0x10);
      pcVar51 = pcVar22 + (int)((ulong)unaff_BP[-7] * 10);
    }
    unaff_BP[-7] = (uint)pcVar51;
    goto LAB_1008_4753;
  case (code)0x6:
    cVar27 = (char)unaff_BP[-2];
    if (cVar27 == 'l') {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x10;
    }
    else if (cVar27 == 'F') {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x20;
    }
    else if (cVar27 == 'N') {
      *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 0x10;
    }
    else if (cVar27 == 'L') {
      *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 4;
    }
    else {
      *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 8;
    }
    goto LAB_1008_4753;
  case (code)0x7:
    goto FUN_1008_487b;
  case (code)0x8:
  case (code)0xb6:
    goto code_r0x1008d88c;
  case (code)0x9:
  case (code)0xb7:
    pcVar25 = pcVar25 + 0x161b;
    unaff_BP[-3] = (uint)pcVar25;
    unaff_BP[-2] = (uint)pcVar34;
    if ((long)pcVar67 < 0) goto code_r0x100845fe;
    uVar64 = func_0x1008598e(0x1008,unaff_BP + -3);
    unaff_BP[-5] = (uint)uVar64;
    unaff_BP[-4] = (uint)((ulong)uVar64 >> 0x10);
    iVar41 = FUN_1008_3bda(uVar64);
    if (iVar41 != 0) {
      puVar69 = unaff_BP + -3;
      uVar23 = *puVar69;
      *puVar69 = *puVar69 + 0xe10;
      unaff_BP[-2] = unaff_BP[-2] + (uint)(0xf1ef < uVar23);
      if ((int)unaff_BP[-2] < 0) {
        return (undefined *)0x0;
      }
      uVar64 = func_0x1008598e(0x1008,unaff_BP + -3);
      uVar23 = (uint)((ulong)uVar64 >> 0x10);
      unaff_BP[-5] = (uint)uVar64;
      unaff_BP[-4] = uVar23;
      *(undefined2 *)((uint)uVar64 + 0x10) = 1;
    }
    goto code_r0x10084686;
  case (code)0xa:
  case (code)0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb:
  case (code)0xb9:
    lVar65 = func_0x10084468(0x1008,unaff_BP[3],unaff_BP[4],0x13eb,(uint *)&UINT_1628_1628);
    bVar62 = lVar65 == 0;
  case (code)0x86:
    if (!bVar62) {
      DAT_1628_121a = 2;
      return (undefined *)0xffff;
    }
    pcVar8 = *(char **)(unaff_BP + 3);
    uVar58 = (undefined2)((ulong)pcVar8 >> 0x10);
    if (((char *)pcVar8)[1] == ':') {
      if ((*pcVar8 != '\0') && (((char *)pcVar8)[2] == '\0')) {
        DAT_1628_121a = 2;
        return (undefined *)0xffff;
      }
      if ((*(byte *)(*pcVar8 + 0x12d5) & 1) == 0) {
        uVar23 = (uint)*(char *)unaff_BP[3];
      }
      else {
        uVar23 = (int)*pcVar8 + 0x20;
      }
      unaff_BP[-0x9d] = uVar23;
      uVar23 = uVar23 - 0x60;
    }
    else {
      uVar23 = FUN_1008_3fb6();
    }
    unaff_BP[-0x18] = uVar23;
    iVar41 = FUN_1008_1214();
    if (iVar41 != 0) {
      uVar64 = func_0x10084468(0x1008,unaff_BP[3]);
      uVar23 = (uint)((ulong)uVar64 >> 0x10) | (uint)uVar64;
      if (uVar23 == 0) {
        DAT_1628_121a = 2;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
        return (undefined *)0xffff;
      }
      puVar53 = FUN_1008_40de(unaff_BP + -0x9c,(uint)unaff_SS,
                              (byte *)CONCAT13((char)(unaff_BP[4] >> 8),
                                               CONCAT12((char)unaff_BP[4],unaff_BP[3])),0x104);
      unaff_BP[-0x1a] = (uint)puVar53;
      unaff_BP[-0x19] = uVar23;
      if (uVar23 == 0 && puVar53 == (uint *)0x0) {
        DAT_1628_121a = 2;
        return (undefined *)0xffff;
      }
      uVar23 = FUN_1008_402a((char *)CONCAT13((char)(unaff_BP[-0x19] >> 8),
                                              CONCAT12((char)unaff_BP[-0x19],puVar53)));
      if (uVar23 != 3) {
        DAT_1628_121a = 2;
        return (undefined *)0xffff;
      }
      bVar61 = FUN_1008_2096((char)unaff_BP[-0x18]);
      if (CONCAT11(extraout_AH,bVar61) == 0) {
        DAT_1628_121a = 2;
        return (undefined *)0xffff;
      }
      *(undefined1 *)((int)unaff_BP + -0x19) = 0x10;
      uVar23 = 0;
      unaff_BP[-9] = 0;
      unaff_BP[-10] = 0;
code_r0x10081fe6:
      unaff_BP[-0xb] = 0x21;
      unaff_BP[-0xc] = uVar23;
    }
    pcVar60 = (code *)((ulong)*(char **)(unaff_BP + 5) >> 0x10);
    pcVar43 = (char *)*(char **)(unaff_BP + 5);
    (pcVar43 + 2)[0] = '\0';
    (pcVar43 + 2)[1] = '\0';
    (pcVar43 + 10)[0] = '\0';
    (pcVar43 + 10)[1] = '\0';
    (pcVar43 + 8)[0] = '\0';
    (pcVar43 + 8)[1] = '\0';
    pcVar22 = (code *)unaff_BP[-0x18];
code_r0x10082002:
    *(code **)pcVar43 = pcVar22 + -1;
    *(code **)(pcVar43 + 0xc) = pcVar22 + -1;
    uVar23 = FUN_1008_1e04(*(byte *)((int)unaff_BP + -0x19),
                           (char *)CONCAT13((char)(unaff_BP[4] >> 8),
                                            CONCAT12((char)unaff_BP[4],unaff_BP[3])));
    uVar58 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
    iVar41 = (int)*(undefined4 *)(unaff_BP + 5);
    *(uint *)(iVar41 + 4) = uVar23;
    *(undefined2 *)(iVar41 + 6) = 1;
    uVar23 = unaff_BP[-9];
    *(uint *)(iVar41 + 0xe) = unaff_BP[-10];
    *(uint *)(iVar41 + 0x10) = uVar23;
    iVar41 = FUN_1008_3972(unaff_BP[-0xb] >> 9,(unaff_BP[-0xb] & 0x1e0) >> 5,
                           (byte)unaff_BP[-0xb] & 0x1f,unaff_BP[-0xc] >> 0xb,
                           (unaff_BP[-0xc] & 0x7e0) >> 5,((byte)unaff_BP[-0xc] & 0x1f) * 2);
    uVar58 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
    iVar42 = (int)*(undefined4 *)(unaff_BP + 5);
    *(int *)(iVar42 + 0x1a) = iVar41;
    *(uint *)(iVar42 + 0x1c) = uVar23;
    *(int *)(iVar42 + 0x16) = iVar41;
    *(uint *)(iVar42 + 0x18) = uVar23;
    *(int *)(iVar42 + 0x12) = iVar41;
    *(uint *)(iVar42 + 0x14) = uVar23;
    return (undefined *)0x0;
  case (code)0xc:
  case (code)0xba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd:
    pcVar22 = (code *)CONCAT11(bVar19,((code *)((int)unaff_BP + (int)unaff_DI))[-0x3938]);
    pcVar8 = pcVar43 + (int)unaff_DI + -0x8000;
    *pcVar8 = *pcVar8 + bVar19;
    if ((*pcVar8 == '\0') && ((bRam162816b1 & 0x80) == 0)) {
      *(undefined1 *)(unaff_BP + -3) = 0x80;
    }
    bVar61 = false;
    pcVar67 = (code *)swi(0x21);
    in_stack_000087d0 = in_stack_000087d2;
    pcVar43 = (char *)(*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    if (bVar61) {
      if ((pcVar43 != (char *)0x2) || (((uint)pcVar22 & 0x100) == 0)) {
code_r0x10081501:
        puVar24 = (undefined *)FUN_1008_35ab();
        return puVar24;
      }
      *(undefined1 *)((int)unaff_BP + -5) = 0;
      pcVar22 = (code *)unaff_BP[6];
      FUN_1008_1763();
      unaff_BP[6] = (uint)pcVar22;
      in_stack_000087d0 = in_stack_000087ca;
      if (((char)unaff_BP[-2] != '\0') || ((unaff_BP[5] & 2) == 0)) {
        pcVar22 = (code *)0x0;
      }
code_r0x10081665:
      bVar61 = false;
      pcVar67 = (code *)swi(0x21);
      pcVar43 = (char *)(*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
      if (bVar61) {
code_r0x10081680:
        FUN_1008_35c3();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
        return (undefined *)0xffff;
      }
      if (((char)unaff_BP[-2] != '\0') || ((unaff_BP[5] & 2) == 0)) {
        pcVar67 = (code *)swi(0x21);
        (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
        bVar61 = false;
        pcVar67 = (code *)swi(0x21);
        in_stack_000087d0 = in_stack_000087c6;
        pcVar43 = (char *)(*pcVar67)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
        if (bVar61) goto code_r0x10081680;
        if (((*(byte *)((int)unaff_BP + -5) & 1) == 0) && ((unaff_BP[6] & 1) != 0)) {
          pcVar22 = (code *)(uint)(byte)((byte)pcVar22 | 1);
          bVar61 = false;
          pcVar67 = (code *)swi(0x21);
          in_stack_000087d0 = in_stack_000087c4;
          (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          if (bVar61) goto code_r0x10081680;
        }
      }
    }
    else {
      if (((uint)pcVar22 & 0x500) == 0x500) {
        pcVar67 = (code *)swi(0x21);
        (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
        goto code_r0x10081501;
      }
      *(undefined1 *)((int)unaff_BP + -5) = 1;
      pcVar67 = (code *)swi(0x21);
      (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
      if ((extraout_DX_01 & 0x80) != 0) {
        *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x40;
      }
      if ((unaff_BP[-3] & 0x40) == 0) {
        uVar23 = unaff_BP[5];
        if ((uVar23 & 0x200) != 0) {
          if ((uVar23 & 3) != 0) {
            pcVar67 = (code *)swi(0x21);
            (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
            puVar24 = (undefined *)FUN_1008_16f5();
            return puVar24;
          }
          pcVar67 = (code *)swi(0x21);
          (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
          pcVar67 = (code *)swi(0x21);
          (*pcVar67)();
          in_stack_000087d0 = in_stack_000087ca;
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          goto code_r0x10081665;
        }
        if (((unaff_BP[-3] & 0x80) != 0) && ((uVar23 & 2) != 0)) {
          pcVar67 = (code *)swi(0x21);
          (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          pcVar67 = (code *)swi(0x21);
          iVar41 = (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          if ((iVar41 != 0) && (*(char *)((int)unaff_BP + -3) == '\x1a')) {
            pcVar67 = (code *)swi(0x21);
            (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
            pcVar67 = (code *)swi(0x21);
            (*pcVar67)();
          }
          pcVar67 = (code *)swi(0x21);
          (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          puVar24 = (undefined *)FUN_1008_16f5();
          return puVar24;
        }
      }
    }
    if ((unaff_BP[-3] & 0x40) == 0) goto code_r0x100816fa;
    bVar19 = 0;
    goto LAB_1008_172a;
  case (code)0xe:
    iVar41 = FUN_1008_3972(unaff_BP[-2],(int)in_stack_00000000,(uint)param_1,
                           CONCAT11(param_2._1_1_,(char)param_2),(int)param_3,(int)param_4);
    piVar3 = *(int **)(unaff_BP + 3);
    *piVar3 = iVar41;
    ((int *)piVar3)[1] = (int)pcVar34;
    param_3 = (undefined *)(unaff_BP + -0x12);
    param_2._0_1_ = 8;
    param_2._1_1_ = 0x10;
    param_1 = (undefined *)((int)(undefined4 *)&DAT_1628_0e26 + 2);
    puVar24 = (undefined *)FUN_1008_3bda((uint *)CONCAT22(unaff_SS,param_3));
    if (puVar24 == (undefined *)0x0) {
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
      *(undefined2 *)((int)*(undefined4 *)(unaff_BP + 3) + 8) = 0;
      return (undefined *)0x0;
    }
    *(undefined2 *)((int)*(undefined4 *)(unaff_BP + 3) + 8) = 1;
    return puVar24;
  case (code)0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x10:
    bVar32 = (byte)((ulong)pcVar67 >> 0x10);
    iVar41 = CONCAT11(bVar19,'\x04' - bVar32);
    pcVar43[-0x2ee8] = 4 < bVar32 | pcVar43[-0x2ee8] << 1;
    while (iVar41 = iVar41 + -1, iVar41 != 0) {
      bVar61 = (int)DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar68 = (ulong)CONCAT12(bVar61,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar68 | (uint)bVar61;
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar68 = (ulong)CONCAT12(bVar61,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar68 | (uint)bVar61;
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar68 = (ulong)CONCAT12(bVar61,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar68 | (uint)bVar61;
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar68 = (ulong)CONCAT12(bVar61,DAT_1628_18ba) << 1;
      DAT_1628_18ba = (code *)((uint)uVar68 | (uint)bVar61);
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar68 = (ulong)CONCAT12(bVar61,DAT_1628_18bc) << 1;
      DAT_1628_18bc = (char *)((uint)uVar68 | (uint)bVar61);
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar68 = (ulong)CONCAT12(bVar61,DAT_1628_18be) << 1;
      DAT_1628_18be = (uint *)((uint)uVar68 | (uint)bVar61);
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar68 = (ulong)CONCAT12(bVar61,DAT_1628_18c0) << 1;
      DAT_1628_18c0 = (uint)uVar68 | (uint)bVar61;
      _DAT_1628_18d8 = (undefined *)((int)_DAT_1628_18d8 << 1 | (uint)((uVar68 & 0x10000) != 0));
    }
    DAT_1628_18da = (uint)_DAT_1628_18d8;
    DAT_1628_18c2 = 0x3ffe;
    if ((DAT_1628_18c0 & 0x8000) == 0) {
      FUN_1008_594c();
    }
    _DAT_1628_18d8 = DAT_1628_18dc + (int)_DAT_1628_18d8;
    if (((uint)_DAT_1628_18d8 & 2) != 0) {
      DAT_1628_18de = ~DAT_1628_18de;
    }
    puVar24 = DAT_1628_18dc;
    if (-1 < iVar41) {
      DAT_1628_18b4 = ~DAT_1628_18b4;
      DAT_1628_18b6 = ~DAT_1628_18b6;
      DAT_1628_18b8 = ~DAT_1628_18b8;
      DAT_1628_18ba = (code *)~(uint)DAT_1628_18ba;
      DAT_1628_18bc = (char *)~(uint)DAT_1628_18bc;
      DAT_1628_18be = (uint *)~(uint)DAT_1628_18be;
      DAT_1628_18c0 = ~DAT_1628_18c0;
      DAT_1628_18b2 = ~DAT_1628_18b2 + 1;
      puVar24 = (undefined *)FUN_1008_594c();
      _DAT_1628_18d8 = _DAT_1628_18d8 + 1;
    }
    DAT_1628_18c2 = DAT_1628_18c2 + 1;
    if ((DAT_1628_18b8 & 0x8000) != 0) {
      DAT_1628_18ba = DAT_1628_18ba + 1;
    }
    return puVar24;
  case (code)0x11:
    lVar63 = (longdouble)0;
    unaff_BP[-5] = (uint)(in_ST0 < lVar63) << 8 | (uint)(NAN(in_ST0) || NAN(lVar63)) << 10 |
                   (uint)(in_ST0 == lVar63) << 0xe;
    pcVar67 = (code *)swi(0x3d);
    puVar24 = (undefined *)(*pcVar67)();
    if ((*(byte *)((int)unaff_BP + -9) & 1) == 0) {
      *(undefined1 *)((int)unaff_BP + -0x11) = 3;
      return puVar24;
    }
    return puVar24;
  case (code)0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x14:
  case (code)0x31:
  case (code)0x9a:
    *pcVar43 = *pcVar43 + '\x01';
    return pcVar25;
  case (code)0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x16:
    if (bVar62) {
      unaff_DI[-0x38a] = (code)((char)unaff_DI[-0x38a] - 1);
    }
    goto LAB_1008_0a50;
  case (code)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x18:
    pcVar43[(int)unaff_DI] = pcVar43[(int)unaff_DI] + cVar27;
    pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + (char)cVar20;
    DAT_1628_190c = (code *)0x6df6;
    DAT_1628_190e = 0x1008;
    return pcVar25;
  case (code)0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x1c:
    goto code_r0x10080674;
  case (code)0x1d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x1e:
    goto code_r0x100800f6;
  case (code)0x1f:
    if (pcVar22 != (code *)0x0) {
      pcVar44 = (code *)((ulong)*(code **)(unaff_BP + 5) >> 0x10);
      pcVar51 = (code *)*(code **)(unaff_BP + 5);
      pcVar60 = (code *)((ulong)*(code **)(unaff_BP + 3) >> 0x10);
      pcVar34 = (code *)*(code **)(unaff_BP + 3);
      pcVar67 = (code *)FUN_1008_04fc((uint)pcVar34,pcVar60,(uint)pcVar51);
      pcVar22 = (code *)unaff_BP[7];
      if (((long)pcVar67 < 0) ||
         ((uint)((code *)pcVar67 < pcVar22) <= (uint)((ulong)pcVar67 >> 0x10))) {
        while( true ) {
          pcVar33 = pcVar22 + -1;
          unaff_DI = pcVar34;
code_r0x100806f8:
          pcVar34 = (code *)~(uint)pcVar34;
          pcVar25 = (code *)~(uint)pcVar51;
          pcVar25 = pcVar25 + ((int)(pcVar34 +
                                    ((int)pcVar33 - (int)pcVar34 & -(uint)(pcVar33 < pcVar34))) -
                               (int)pcVar25 &
                              -(uint)(pcVar34 + ((int)pcVar33 - (int)pcVar34 &
                                                -(uint)(pcVar33 < pcVar34)) < pcVar25)) + 1;
          pcVar22 = pcVar22 + -(int)pcVar25;
          pcVar34 = unaff_DI;
          for (uVar23 = (uint)pcVar25 >> 1; uVar23 != 0; uVar23 = uVar23 - 1) {
            pcVar4 = pcVar34;
            pcVar34 = pcVar34 + 2;
            pcVar67 = pcVar51;
            pcVar51 = pcVar51 + 2;
            *(uint *)pcVar4 = *(uint *)pcVar67;
          }
          for (uVar23 = (uint)(((uint)pcVar25 & 1) != 0); uVar23 != 0; uVar23 = uVar23 - 1) {
            pcVar4 = pcVar34;
            pcVar34 = pcVar34 + 1;
            pcVar67 = pcVar51;
            pcVar51 = pcVar51 + 1;
            *pcVar4 = *pcVar67;
          }
          if (pcVar22 == (code *)0x0) break;
          if (pcVar51 == (code *)0x0) {
            pcVar44 = pcVar44 + 0xd4;
          }
          if (pcVar34 == (code *)0x0) {
            pcVar60 = pcVar60 + 0xd4;
          }
        }
      }
      else {
        pcVar33 = pcVar22 + -1;
        pcVar25 = pcVar51 + (int)pcVar33;
        if (CARRY2((uint)pcVar51,(uint)pcVar33)) {
          pcVar44 = pcVar44 + 0xd4;
        }
        pcVar51 = pcVar34 + (int)pcVar33;
        if (CARRY2((uint)pcVar34,(uint)pcVar33)) {
          pcVar60 = pcVar60 + 0xd4;
        }
        while( true ) {
          pcVar34 = pcVar25 + ((int)(pcVar51 +
                                    ((int)(pcVar22 + -1) - (int)pcVar51 &
                                    -(uint)(pcVar22 + -1 < pcVar51))) - (int)pcVar25 &
                              -(uint)(pcVar51 + ((int)(pcVar22 + -1) - (int)pcVar51 &
                                                -(uint)(pcVar22 + -1 < pcVar51)) < pcVar25)) + 1;
          pcVar22 = pcVar22 + -(int)pcVar34;
          for (; pcVar34 != (code *)0x0; pcVar34 = pcVar34 + -1) {
            pcVar4 = pcVar51;
            pcVar51 = pcVar51 + -1;
            pcVar67 = pcVar25;
            pcVar25 = pcVar25 + -1;
            *pcVar4 = *pcVar67;
          }
          if (pcVar22 == (code *)0x0) break;
          if (pcVar25 == (code *)0xffff) {
            pcVar44 = pcVar44 + -0xd4;
          }
          if (pcVar51 == (code *)0xffff) {
            pcVar60 = pcVar60 + -0xd4;
          }
        }
      }
    }
    return (undefined *)unaff_BP[3];
  case (code)0x20:
  case (code)0x70:
  case (code)0x8f:
  case (code)0xaf:
    goto code_r0x10084690;
  case (code)0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x22:
    uVar45 = (uint)pcVar25 | 0x2b;
    goto LAB_1008_04ba;
  case (code)0x23:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x24:
    *pcVar43 = *pcVar43 + '\x01';
    return pcVar25;
  case (code)0x25:
    if (bVar62) {
      uVar23 = ((uint *)&UINT_1628_1590)[*(int *)((int)(undefined2 *)&DAT_1628_0007 + 1)] + 7;
    }
    else {
      uVar23 = ((uint *)&UINT_1628_1592)[*(int *)(pcVar43 + 8)];
    }
    unaff_BP[-2] = uVar23;
    if (((uint)pcVar51 & 3) == 0) {
      unaff_BP[-2] = unaff_BP[-2] + 1;
    }
    uVar23 = (int)(pcVar51 + -0x46) * 0x16d + ((int)(pcVar51 + -1) >> 2) + unaff_BP[-2];
    uVar64 = FUN_1008_0430(uVar23 - 0xd,((int)uVar23 >> 0xf) - (uint)(uVar23 < 0xd),7,0);
    iVar41 = (int)uVar64 - unaff_BP[-2];
    iVar42 = -iVar41;
    pcVar60 = (code *)((ulong)*(char **)(unaff_BP + 3) >> 0x10);
    pcVar43 = (char *)*(char **)(unaff_BP + 3);
    if (*(int *)(pcVar43 + 8) != 3) {
      if (*(int *)(pcVar43 + 0xe) < iVar42) {
        return (undefined *)0x1;
      }
      if (*(int *)(pcVar43 + 0xe) != iVar42) {
        return (undefined *)0x0;
      }
      if (0 < *(int *)(pcVar43 + 4)) {
        return (undefined *)0x0;
      }
      return (undefined *)0x1;
    }
    if (iVar42 < *(int *)(pcVar43 + 0xe)) {
      return (undefined *)0x1;
    }
    if (-*(int *)(pcVar43 + 0xe) != iVar41) {
      return (undefined *)0x0;
    }
    goto code_r0x10083c87;
  case (code)0x26:
    unaff_BP[-0x1a] = 0;
    puVar53 = (uint *)0x7765;
    iVar41 = (*(code *)unaff_BP[-4])();
    if (iVar41 == 0) goto LAB_1008_778a;
    uVar23 = unaff_BP[-2];
    unaff_BP[-7] = (uint)unaff_DI;
    goto LAB_1008_776f;
  case (code)0x27:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x28:
    puVar24 = FUN_1008_344a(param_1,(undefined *)CONCAT11(param_2._1_1_,(char)param_2),param_3,
                            param_4,(undefined *)param_5,param_6,param_7,param_8,param_9,param_10);
    return puVar24;
  case (code)0x29:
    *(code **)((code *)((int)unaff_BP + (int)pcVar51) + -0x1e) =
         pcVar51 + *(int *)((code *)((int)unaff_BP + (int)pcVar51) + -0x1e);
    goto code_r0x100802ee;
  case (code)0x2a:
    pcVar34 = unaff_DI + 1;
    bVar61 = cVar20 == *unaff_DI;
    unaff_SS = pcVar44;
    goto code_r0x100800b1;
  case (code)0x2b:
    (pcVar43 + (int)unaff_DI)[0x656] = (pcVar43 + (int)unaff_DI)[0x656] | 4;
    uVar23 = unaff_BP[6];
    if ((int)uVar23 < 0) {
      unaff_DI = unaff_DI + 1;
      uVar45 = unaff_BP[5];
      uVar23 = -(uint)(uVar45 != 0) - uVar23;
      unaff_BP[6] = uVar23;
      unaff_BP[5] = -uVar45;
    }
    if (uVar23 == 0) {
      puVar24 = (undefined *)
                (undefined *)
                (((ulong)unaff_BP[4] % (ulong)unaff_BP[5] << 0x10 | (ulong)unaff_BP[3]) /
                (ulong)unaff_BP[5]);
    }
    else {
      uVar45 = unaff_BP[5];
      uVar28 = unaff_BP[4];
      uVar36 = unaff_BP[3];
      do {
        uVar31 = uVar23 & 1;
        uVar23 = uVar23 >> 1;
        uVar45 = (uint)(CONCAT12(uVar31 != 0,uVar45) >> 1);
        uVar31 = uVar28 & 1;
        uVar28 = uVar28 >> 1;
        uVar36 = (uint)(CONCAT12(uVar31 != 0,uVar36) >> 1);
      } while (uVar23 != 0);
      puVar66 = (undefined *)(CONCAT22(uVar28,uVar36) / (ulong)uVar45);
      puVar24 = (undefined *)puVar66;
      lVar65 = (ulong)unaff_BP[5] * ((ulong)puVar66 & 0xffff);
      uVar23 = (uint)((ulong)lVar65 >> 0x10);
      uVar45 = uVar23 + (int)puVar24 * unaff_BP[6];
      if (((CARRY2(uVar23,(int)puVar24 * unaff_BP[6])) || (unaff_BP[4] < uVar45)) ||
         ((unaff_BP[4] <= uVar45 && (unaff_BP[3] < (uint)lVar65)))) {
        puVar24 = puVar24 + -1;
      }
    }
    if (unaff_DI == (code *)0x1) {
      puVar24 = (undefined *)-(int)puVar24;
    }
    return puVar24;
  case (code)0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2d:
    pbVar1 = (byte *)(pcVar43 + (int)unaff_DI);
    *pbVar1 = *pbVar1 << 4 | *pbVar1 >> 4;
code_r0x100845fe:
    if ((int)(pcVar34 + ((code *)0xae7f < pcVar25) + 1) < 0) {
      uVar23 = (unaff_BP[-2] - 1) - (uint)(unaff_BP[-3] < 0x5180);
      if (-1 < (int)uVar23) {
        unaff_BP[-3] = unaff_BP[-3] + 0xae80;
        unaff_BP[-2] = uVar23;
        uVar64 = func_0x1008598e();
        uVar45 = (uint)((ulong)uVar64 >> 0x10);
        uVar23 = (uint)uVar64;
        unaff_BP[-5] = uVar23;
        unaff_BP[-4] = uVar45;
        *(int *)(uVar23 + 6) = *(int *)(uVar23 + 6) + 1;
        *(int *)(uVar23 + 0xc) = *(int *)(uVar23 + 0xc) + 1;
        *(int *)(uVar23 + 0xe) = *(int *)(uVar23 + 0xe) + 1;
      }
    }
    else {
      unaff_BP[-3] = (uint)(pcVar25 + 0x5180);
      unaff_BP[-2] = (uint)(pcVar34 + ((code *)0xae7f < pcVar25) + 1);
      uVar64 = func_0x1008598e();
      uVar45 = (uint)((ulong)uVar64 >> 0x10);
      uVar23 = (uint)uVar64;
      unaff_BP[-5] = uVar23;
      unaff_BP[-4] = uVar45;
      *(undefined2 *)(uVar23 + 10) = 0x45;
      *(undefined2 *)(uVar23 + 8) = 0xb;
      *(undefined2 *)(uVar23 + 6) = 0x1f;
      *(undefined2 *)(uVar23 + 0xc) = 3;
      *(undefined2 *)(uVar23 + 0xe) = 0x16c;
    }
code_r0x10084686:
    pcVar25 = (code *)unaff_BP[-5];
code_r0x10084689:
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return pcVar25;
  case (code)0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x30:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x33:
  case (code)0xa0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x35:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x36:
    puVar57 = FUN_1008_4d56((byte *)CONCAT22(in_stack_00000000,(byte *)unaff_BP[6]));
    puVar9 = *(undefined2 **)(unaff_BP + 4);
    uVar58 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar54 = (undefined2 *)puVar9;
    *puVar9 = *puVar57;
    puVar54[1] = puVar57[1];
    puVar54[2] = puVar57[2];
    puVar54[3] = puVar57[3];
    return (undefined *)puVar57;
  case (code)0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x38:
  case (code)0x91:
  case (code)0x99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x39:
    return pcVar25;
  case (code)0x3a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3b:
    *(int *)((code *)((int)unaff_BP + (int)unaff_DI) + 0x846) =
         *(int *)((code *)((int)unaff_BP + (int)unaff_DI) + 0x846) + -1;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    uVar23 = unaff_BP[6];
    if ((int)uVar23 < 0) {
      uVar45 = unaff_BP[5];
      uVar23 = -(uint)(uVar45 != 0) - uVar23;
      unaff_BP[6] = uVar23;
      unaff_BP[5] = -uVar45;
    }
    if (uVar23 == 0) {
      pcVar22 = (code *)unaff_BP[5];
      pcVar34 = (code *)(unaff_BP[4] % (uint)pcVar22);
      pcVar25 = (code *)unaff_BP[3];
      goto code_r0x10080477;
    }
    uVar45 = unaff_BP[5];
    uVar28 = unaff_BP[4];
    uVar36 = unaff_BP[3];
    do {
      uVar31 = uVar23 & 1;
      uVar23 = uVar23 >> 1;
      uVar45 = (uint)(CONCAT12(uVar31 != 0,uVar45) >> 1);
      uVar31 = uVar28 & 1;
      uVar28 = uVar28 >> 1;
      uVar36 = (uint)(CONCAT12(uVar31 != 0,uVar36) >> 1);
    } while (uVar23 != 0);
    uVar68 = CONCAT22(uVar28,uVar36) / (ulong)uVar45;
    uVar23 = (int)uVar68 * unaff_BP[6];
    lVar65 = (uVar68 & 0xffff) * (ulong)unaff_BP[5];
    uVar28 = (uint)((ulong)lVar65 >> 0x10);
    uVar45 = (uint)lVar65;
    uVar36 = uVar28 + uVar23;
    if (((CARRY2(uVar28,uVar23)) || (unaff_BP[4] < uVar36)) ||
       ((unaff_BP[4] <= uVar36 && (unaff_BP[3] < uVar45)))) {
      uVar45 = uVar45 - unaff_BP[5];
    }
LAB_1008_04ba:
    puVar24 = (undefined *)(uVar45 - unaff_BP[3]);
    if ((int)(unaff_DI + -1) < 0) {
LAB_1008_04c3:
      puVar24 = (undefined *)-(int)puVar24;
    }
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return puVar24;
  case (code)0x3c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
    goto code_r0x10084689;
  case (code)0x3f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x40:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x42:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x43:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x44:
    *(code **)(pcVar43 + (int)pcVar51 + 0x17) = unaff_DI + *(int *)(pcVar43 + (int)pcVar51 + 0x17);
    break;
  case (code)0x45:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x46:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x48:
code_r0x10084690:
    return pcVar25;
  case (code)0x49:
    puVar49 = (undefined2 *)0x9b15;
    unaff_BP[-5] = in_FPUStatusWord;
    pcVar67 = (code *)swi(0x3d);
    (*pcVar67)();
    lVar63 = _UINT_1628_15ae;
    if ((*(byte *)((int)unaff_BP + -9) & 0x41) == 0) {
      puVar24 = (undefined *)*puVar49;
      *(undefined1 *)((int)unaff_BP + -0x11) = 5;
      if (*(char *)((int)unaff_BP + -0x11) < '\x01') {
        *(undefined1 *)((int)unaff_BP + -0x11) = 1;
      }
      return puVar24;
    }
    lVar14 = (longdouble)0;
    in_ST0 = in_ST0 - (longdouble)(unkint10)(in_ST0 / _UINT_1628_15ae) * _UINT_1628_15ae;
    unaff_BP[-5] = (uint)NAN(_UINT_1628_15ae) << 8 | (uint)(_UINT_1628_15ae < lVar14) << 9 |
                   (uint)(_UINT_1628_15ae != lVar14) << 10 |
                   (uint)(_UINT_1628_15ae == lVar14) << 0xe;
    pcVar67 = (code *)swi(0x3d);
    (*pcVar67)();
    bVar19 = *(byte *)((int)unaff_BP + -9);
    if ((bVar19 & 2) != 0) {
      in_ST0 = lVar63 - in_ST0;
    }
    fptan(in_ST0);
    cVar27 = (char)(bVar19 << 1) >> 1;
    iVar41 = CONCAT11(bVar19 >> 2,(cVar27 << 1 | cVar27 < '\0') << 1 | bVar19 >> 1 & 1) + -2;
    return (undefined *)CONCAT11((char)((uint)iVar41 >> 8),(char)iVar41 + -2);
  case (code)0x4a:
  case (code)0x4f:
    DAT_1628_191a = DAT_1628_191a + 1;
    return (undefined *)0x0;
  case (code)0x4b:
  case (code)0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4c:
  case (code)0x51:
  case (code)0x56:
  case (code)0x5f:
  case (code)0x6b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4d:
  case (code)0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4e:
    goto LAB_1008_3c8e;
  case (code)0x52:
  case (code)0x8d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x53:
    *(uint *)(unaff_DI + 0x1c) = *(uint *)(unaff_DI + 0x1c) | (uint)pcVar51;
code_r0x10083c87:
    if (*(int *)(pcVar43 + 4) < 2) {
      return (undefined *)0x0;
    }
LAB_1008_3c8e:
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return (undefined *)0x1;
  case (code)0x54:
    pcVar43[(int)unaff_DI] = pcVar43[(int)unaff_DI] - cVar27;
    pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + (char)cVar20;
    return (undefined *)0x1;
  case (code)0x55:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x58:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x59:
    if (unaff_BP[6] != 0 || unaff_BP[5] != 0) {
      **(char **)(unaff_BP + 5) = *pcVar43;
      uVar58 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
      iVar41 = (int)*(undefined4 *)(unaff_BP + 5);
      *(undefined1 *)(iVar41 + 1) = *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 3) + 1);
      *(undefined1 *)(iVar41 + 2) = 0;
    }
    unaff_BP[3] = unaff_BP[3] + 2;
    unaff_BP[-2] = 0;
    unaff_BP[-3] = 0;
    uVar23 = unaff_BP[4];
    unaff_BP[-8] = unaff_BP[3];
    unaff_BP[-7] = uVar23;
    while( true ) {
      pcVar8 = *(char **)(unaff_BP + -8);
      uVar23 = (uint)((ulong)pcVar8 >> 0x10);
      if (*pcVar8 == '\0') break;
      if ((*pcVar8 == '/') || (*pcVar8 == '\\')) {
        unaff_BP[-3] = (uint)((char *)pcVar8 + 1);
        unaff_BP[-2] = uVar23;
      }
      else if (*pcVar8 == '.') {
        unaff_BP[-5] = (uint)(char *)pcVar8;
        unaff_BP[-4] = uVar23;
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
        iVar41 = unaff_BP[-3] - unaff_BP[3];
        if (0xff < iVar41) {
          iVar41 = 0xff;
        }
        FUN_1008_060e((char *)CONCAT22(unaff_BP[8],(char *)unaff_BP[7]),
                      (char *)CONCAT13((char)(unaff_BP[4] >> 8),
                                       CONCAT12((char)unaff_BP[4],unaff_BP[3])),iVar41);
        *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 7) + iVar41) = 0;
      }
      uVar23 = unaff_BP[-2];
      unaff_BP[3] = unaff_BP[-3];
      unaff_BP[4] = uVar23;
    }
    if (unaff_BP[-4] != 0 || unaff_BP[-5] != 0) {
      uVar23 = unaff_BP[3];
      if (uVar23 <= unaff_BP[-5]) {
        if (unaff_BP[10] != 0 || unaff_BP[9] != 0) {
          iVar41 = unaff_BP[-5] - uVar23;
          if (0xff < iVar41) {
            iVar41 = 0xff;
          }
          FUN_1008_060e((char *)CONCAT22(unaff_BP[10],(char *)unaff_BP[9]),
                        (char *)CONCAT13((char)(unaff_BP[4] >> 8),CONCAT12((char)unaff_BP[4],uVar23)
                                        ),iVar41);
          *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 9) + iVar41) = 0;
        }
        if (unaff_BP[0xc] != 0 || unaff_BP[0xb] != 0) {
          iVar41 = unaff_BP[-8] - unaff_BP[-5];
          if (0xff < iVar41) {
            iVar41 = 0xff;
          }
          pcVar43 = FUN_1008_060e((char *)CONCAT22(unaff_BP[0xc],(char *)unaff_BP[0xb]),
                                  (char *)CONCAT13((char)(unaff_BP[-4] >> 8),
                                                   CONCAT12((char)unaff_BP[-4],unaff_BP[-5])),iVar41
                                 );
          *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 0xb) + iVar41) = 0;
          return pcVar43;
        }
        return (undefined *)0x0;
      }
    }
    if (unaff_BP[10] != 0 || unaff_BP[9] != 0) {
      iVar41 = unaff_BP[-8] - unaff_BP[3];
      if (0xff < iVar41) {
        iVar41 = 0xff;
      }
      FUN_1008_060e((char *)CONCAT22(unaff_BP[10],(char *)unaff_BP[9]),
                    (char *)CONCAT13((char)(unaff_BP[4] >> 8),
                                     CONCAT12((char)unaff_BP[4],unaff_BP[3])),iVar41);
      *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 9) + iVar41) = 0;
    }
    uVar23 = unaff_BP[0xc];
    uVar45 = unaff_BP[0xb];
    if ((undefined *)(uVar23 | uVar45) != (undefined *)0x0) {
      **(undefined1 **)(unaff_BP + 0xb) = 0;
    }
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return (undefined *)(uVar23 | uVar45);
  case (code)0x5a:
    lVar63 = (longdouble)
             (double)CONCAT26(param_5,CONCAT24(param_4,CONCAT22(param_3,CONCAT11(param_2._1_1_,
                                                                                 (char)param_2))));
    FUN_1008_0740();
    DAT_1628_1210 = (double)lVar63;
    pcVar67 = (code *)swi(0x3d);
    puVar24 = (undefined *)(*pcVar67)();
    return puVar24;
  case (code)0x5b:
    if (bVar62) {
      unaff_DI[0x10] = (code)0x0;
      goto code_r0x10084e8a;
    }
    goto code_r0x10084e8d;
  case (code)0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x5d:
    puVar24 = (undefined *)(*DAT_1628_190c)();
    return puVar24;
  case (code)0x5e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x61:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x62:
  case (code)0x7c:
code_r0x10084e8a:
    pcVar25 = (code *)((int)(char)cVar20 | 0xb);
code_r0x10084e8d:
    if (pcVar25 == (code *)0x0 && unaff_BP[8] == 0) goto LAB_1008_4ee0;
    lVar65 = (ulong)unaff_BP[9] * 0x4d10 + (ulong)((unaff_BP[9] >> 8) * 0x4d);
    uVar45 = (uint)lVar65;
    uVar23 = (uint)*(byte *)((int)unaff_BP + 0x11) * 0x9a;
    iVar41 = ((int)((ulong)lVar65 >> 0x10) + (uint)CARRY2(uVar45,uVar23) + -0x1343) -
             (uint)(uVar45 + uVar23 < 0x12f4);
    FUN_1008_621c(1,-iVar41,(undefined2 *)CONCAT13(uVar72,CONCAT12(uVar71,unaff_BP + 4)));
    while (0x3ffe < unaff_BP[9]) {
      iVar41 = iVar41 + 1;
      FUN_1008_62f1((int *)&UNK_1008_4e48,(uint *)CONCAT13(uVar72,CONCAT12(uVar71,unaff_BP + 4)));
    }
    *(int *)unaff_BP[2] = iVar41;
    uVar23 = unaff_BP[-1];
    if (((unaff_BP[3] & 1) != 0) && (uVar23 = uVar23 + iVar41, (int)uVar23 < 0)) goto LAB_1008_4ee0;
    if (0x15 < uVar23) {
      uVar23 = 0x15;
    }
    unaff_BP[-1] = uVar23;
    unaff_BP[-6] = uVar23 + 1;
    uVar23 = unaff_BP[8];
    cVar27 = '\0';
    uVar45 = unaff_BP[7];
    uVar28 = unaff_BP[6];
    uVar36 = unaff_BP[5];
    uVar31 = unaff_BP[4];
    for (cVar21 = -((char)unaff_BP[9] + '\x02'); cVar21 != '\0'; cVar21 = cVar21 + -1) {
      uVar29 = uVar23 & 1;
      uVar23 = uVar23 >> 1;
      uVar30 = uVar45 & 1;
      uVar37 = uVar28 & 1;
      uVar38 = uVar36 & 1;
      cVar27 = (char)(CONCAT11((uVar31 & 1) != 0,cVar27) >> 1);
      uVar45 = (uint)(CONCAT12(uVar29 != 0,uVar45) >> 1);
      uVar28 = (uint)(CONCAT12(uVar30 != 0,uVar28) >> 1);
      uVar36 = (uint)(CONCAT12(uVar37 != 0,uVar36) >> 1);
      uVar31 = (uint)(CONCAT12(uVar38 != 0,uVar31) >> 1);
    }
    unaff_BP[-5] = uVar31;
    LOCK();
    uVar31 = unaff_BP[-5];
    unaff_BP[-5] = unaff_BP[2] + 4;
    UNLOCK();
    do {
      unaff_BP[9] = uVar23;
      unaff_BP[8] = uVar45;
      unaff_BP[7] = uVar28;
      unaff_BP[6] = uVar36;
      unaff_BP[5] = uVar31;
      *(char *)((int)unaff_BP + 9) = cVar27;
      uVar68 = (ulong)CONCAT12(cVar27 < '\0',uVar31) << 1;
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar13 = (ulong)CONCAT12(bVar61,uVar36) << 1;
      bVar62 = (uVar13 & 0x10000) != 0;
      uVar10 = (ulong)CONCAT12(bVar62,uVar28) << 1;
      bVar16 = (uVar10 & 0x10000) != 0;
      uVar11 = (ulong)CONCAT12(bVar16,uVar45) << 1;
      bVar17 = (uVar11 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar17,uVar23) << 1;
      uVar45 = (uint)((uVar68 & 0xffff | (ulong)(cVar27 < '\0')) << 1) |
               (uint)((char)(cVar27 * '\x02') < '\0');
      uVar28 = (uint)((uVar13 & 0xffff | (ulong)bVar61) << 1) | (uint)((uVar68 & 0x8000) != 0);
      uVar31 = (uint)((uVar10 & 0xffff | (ulong)bVar62) << 1) | (uint)((uVar13 & 0x8000) != 0);
      uVar29 = (uint)((uVar11 & 0xffff | (ulong)bVar16) << 1) | (uint)((uVar10 & 0x8000) != 0);
      uVar40 = (uint)((uVar12 & 0xffff | (ulong)bVar17) << 1) | (uint)((uVar11 & 0x8000) != 0);
      cVar21 = cVar27 * '\x04' + *(byte *)((int)unaff_BP + 9);
      uVar23 = (uint)CARRY1(cVar27 * '\x04',*(byte *)((int)unaff_BP + 9));
      uVar36 = uVar45 + unaff_BP[5];
      uVar45 = (uint)(CARRY2(uVar45,unaff_BP[5]) || CARRY2(uVar36,uVar23));
      uVar30 = uVar28 + unaff_BP[6];
      uVar28 = (uint)(CARRY2(uVar28,unaff_BP[6]) || CARRY2(uVar30,uVar45));
      uVar37 = uVar31 + unaff_BP[7];
      uVar31 = (uint)(CARRY2(uVar31,unaff_BP[7]) || CARRY2(uVar37,uVar28));
      uVar38 = uVar29 + unaff_BP[8];
      uVar29 = (uint)(CARRY2(uVar29,unaff_BP[8]) || CARRY2(uVar38,uVar31));
      uVar39 = uVar40 + unaff_BP[9];
      cVar27 = cVar21 * '\x02';
      uVar68 = (ulong)CONCAT12(cVar21 < '\0',uVar36 + uVar23) << 1;
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar13 = (ulong)CONCAT12(bVar61,uVar30 + uVar45) << 1;
      uVar36 = (uint)uVar13 | (uint)bVar61;
      bVar61 = (uVar13 & 0x10000) != 0;
      uVar13 = (ulong)CONCAT12(bVar61,uVar37 + uVar28) << 1;
      uVar28 = (uint)uVar13 | (uint)bVar61;
      bVar61 = (uVar13 & 0x10000) != 0;
      uVar13 = (ulong)CONCAT12(bVar61,uVar38 + uVar31) << 1;
      uVar45 = (uint)uVar13 | (uint)bVar61;
      bVar61 = (uVar13 & 0x10000) != 0;
      uVar13 = (ulong)CONCAT12(bVar61,uVar39 + uVar29) << 1;
      uVar23 = (uint)uVar13 | (uint)bVar61;
      bVar19 = (((((uVar12 & 0x10000) != 0) << 1 | (uVar12 & 0x8000) != 0) +
                (CARRY2(uVar40,unaff_BP[9]) || CARRY2(uVar39,uVar29))) * '\x02' |
               (uVar13 & 0x10000) != 0) + 0x30;
      LOCK();
      pbVar2 = (byte *)unaff_BP[-5];
      unaff_BP[-5] = (uint)uVar68 | (uint)(cVar21 < '\0');
      UNLOCK();
      *pbVar2 = bVar19;
      LOCK();
      uVar31 = unaff_BP[-5];
      unaff_BP[-5] = (uint)(pbVar2 + 1);
      UNLOCK();
      puVar69 = unaff_BP + -6;
      *puVar69 = *puVar69 - 1;
    } while (*puVar69 != 0);
    piVar6 = (int *)unaff_BP[2];
    piVar56 = (int *)(unaff_BP[-5] - 2);
    bVar61 = bVar19 == 0x35;
    if (0x34 < bVar19) {
      for (; piVar6 + 2 <= piVar56; piVar56 = (int *)((int)piVar56 + -1)) {
        if ((char)*piVar56 != '9') goto LAB_1008_5033;
        *(char *)piVar56 = '0';
      }
      piVar56 = (int *)((int)piVar56 + 1);
      *(char *)piVar56 = '0';
      *piVar6 = *piVar6 + 1;
LAB_1008_5033:
      *(char *)piVar56 = (char)*piVar56 + '\x01';
      *(char *)((int)piVar6 + 3) = ((char)piVar56 - (char)(piVar6 + 2)) + '\x01';
      return (undefined *)0x1;
    }
    uVar23 = unaff_BP[-1];
    if (uVar23 != 0) {
      do {
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        piVar3 = piVar56;
        piVar56 = (int *)((int)piVar56 + -1);
        bVar61 = (char)*piVar3 == '0';
      } while (bVar61);
      if (!bVar61) {
        *(char *)((int)piVar6 + 3) = (char)uVar23 + '\x01';
        return (undefined *)0x1;
      }
    }
LAB_1008_4ee0:
    puVar57 = (undefined2 *)unaff_BP[2];
    *puVar57 = 0;
    *(undefined1 *)(puVar57 + 1) = 0x20;
    *(undefined1 *)((int)puVar57 + 3) = 0;
    *(undefined1 *)(puVar57 + 2) = 0;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return (undefined *)0x1;
  case (code)0x63:
  case (code)0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x64:
  case (code)0x7e:
    if (pcVar51 == (code *)0x1) {
      pcVar25[(int)pcVar22] = (code)0x30;
      (pcVar25 + (int)pcVar22)[1] = (code)0x0;
    }
    puVar26 = (undefined1 *)unaff_BP[5];
    uVar23 = unaff_BP[6];
    unaff_BP[-5] = (uint)puVar26;
    unaff_BP[-4] = uVar23;
    if (**(int **)(unaff_BP + -3) == 0x2d) {
      *puVar26 = 0x2d;
      unaff_BP[-5] = (uint)(puVar26 + 1);
    }
    uVar58 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + -3) >> 0x10);
    iVar41 = (int)*(undefined4 *)(unaff_BP + -3);
    if (*(int *)(iVar41 + 2) < 1) {
      FUN_1008_2d9c(1,(char *)unaff_BP[-5],unaff_BP[-4]);
      puVar7 = *(undefined1 **)(unaff_BP + -5);
      unaff_BP[-5] = unaff_BP[-5] + 1;
      *puVar7 = 0x30;
    }
    else {
      unaff_BP[-5] = unaff_BP[-5] + *(int *)(iVar41 + 2);
    }
    if (0 < (int)unaff_BP[7]) {
      FUN_1008_2d9c(1,(char *)unaff_BP[-5],unaff_BP[-4]);
      puVar7 = *(undefined1 **)(unaff_BP + -5);
      unaff_BP[-5] = unaff_BP[-5] + 1;
      *puVar7 = 0x2e;
      uVar58 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + -3) >> 0x10);
      iVar41 = (int)*(undefined4 *)(unaff_BP + -3);
      if (*(int *)(iVar41 + 2) < 0) {
        if (DAT_1628_13fa == '\0') {
          uVar23 = -*(int *)(iVar41 + 2);
          if (-unaff_BP[7] != *(int *)(iVar41 + 2) && (int)unaff_BP[7] <= (int)uVar23) {
            uVar23 = unaff_BP[7];
          }
        }
        else {
          uVar23 = -*(int *)(iVar41 + 2);
        }
        unaff_BP[7] = uVar23;
        FUN_1008_2d9c(uVar23,(char *)unaff_BP[-5],unaff_BP[-4]);
        FUN_1008_08fc((undefined2 *)CONCAT22(unaff_BP[-4],(undefined2 *)unaff_BP[-5]),0x30,
                      unaff_BP[7]);
      }
    }
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return (undefined *)unaff_BP[5];
  case (code)0x65:
    bVar19 = in_ST1 < in_ST0 | (byte)(((uint)(in_ST1 == in_ST0) << 0xe) >> 8);
    pcVar67 = (code *)swi(0x3d);
    (*pcVar67)();
    iVar41 = (bVar19 & 0x41) << 7;
    bVar19 = (byte)iVar41;
    return (undefined *)CONCAT11((char)((uint)iVar41 >> 8) << 1 | bVar19,bVar19);
  case (code)0x66:
    if (!bVar62) {
      DAT_1628_29fb = DAT_1628_29fb | 1;
    }
    return (undefined *)&DAT_1628_29fa;
  case (code)0x67:
    goto code_r0x10080b03;
  case (code)0x68:
    *(char **)unaff_DI = pcVar43;
    *(uint **)(unaff_DI + 10) = (uint *)&UINT_1628_1628;
    *(char **)(unaff_DI + 8) = pcVar43;
    *(uint **)(unaff_DI + 6) = (uint *)&UINT_1628_1628;
    *(char **)(unaff_DI + 4) = pcVar43;
    return pcVar25;
  case (code)0x69:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6e:
    while (uVar23 = unaff_BP[-7], unaff_BP[-7] = unaff_BP[-7] - 1, uVar23 != 0) {
      puVar7 = *(undefined1 **)(unaff_BP + -5);
      unaff_BP[-5] = unaff_BP[-5] + 1;
      uVar71 = *puVar7;
      puVar7 = *(undefined1 **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar7 = uVar71;
    }
    while (uVar23 = unaff_BP[7], unaff_BP[7] = unaff_BP[7] - 1, 0 < (int)uVar23) {
      puVar7 = *(undefined1 **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar7 = 0x30;
    }
    **(undefined1 **)(unaff_BP + -3) = 0;
    return (undefined *)unaff_BP[5];
  case (code)0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x71:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x72:
    pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + (char)cVar20;
    pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + (char)cVar20;
    pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + (char)cVar20;
    pcVar25 = pcVar44;
    break;
  case (code)0x73:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x74:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x76:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x78:
    uVar72 = 4;
    uVar73 = 0;
    uVar23 = (uint)bVar19;
    uVar71 = 0;
    pcVar67 = (code *)swi(0x21);
    (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    pcVar35 = extraout_DX_02;
    if ((pcVar43 != extraout_DX_02) && (pcVar35 = extraout_DX_02, (char)in_stack_0000fff6 == '\x17')
       ) {
      pcVar22 = pcVar51;
      pcVar35 = pcVar43;
    }
    puVar24 = (undefined *)
              FUN_1008_3972((uint)(pcVar22 + -0x7bc),(uint)pcVar35 >> 8,(uint)pcVar35 & 0xff,uVar23,
                            CONCAT11(uVar71,bVar19),CONCAT11(uVar73,uVar72));
    if (unaff_BP[4] != 0) {
      puVar9 = *(undefined2 **)(unaff_BP + 3);
      ((undefined2 *)puVar9)[1] = pcVar35;
      *puVar9 = puVar24;
    }
    return puVar24;
  case (code)0x79:
    goto switchD_1008_34ff_caseD_b0;
  case (code)0x7a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x7f:
    unaff_BP[-3] = (uint)pcVar25 | 0xc00;
    **(longdouble **)(unaff_BP + 8) = ROUND(in_ST0);
    return (undefined *)((uint)pcVar25 | 0xc00);
  case (code)0x80:
    uVar23 = *(uint *)(unaff_DI + 2);
    uVar45 = *(uint *)(unaff_DI + 4);
    uVar28 = *(uint *)(unaff_DI + 8);
    uVar36 = *(uint *)(unaff_DI + 10);
    bVar61 = false;
    pcVar67 = (code *)swi(0x21);
    puVar66 = (undefined *)(*pcVar67)();
    puVar24 = (undefined *)puVar66;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    puVar9 = *(undefined2 **)(unaff_BP + 5);
    uVar58 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar57 = (undefined2 *)puVar9;
    *puVar9 = puVar24;
    puVar57[1] = uVar23;
    puVar57[2] = uVar45;
    puVar57[3] = (int)((ulong)puVar66 >> 0x10);
    puVar57[4] = uVar28;
    puVar57[5] = uVar36;
    if (bVar61) {
      FUN_1008_35bd();
      puVar9 = *(undefined2 **)(unaff_BP + 5);
      uVar58 = (undefined2)((ulong)puVar9 >> 0x10);
      puVar57 = (undefined2 *)puVar9;
      puVar24 = (undefined *)*puVar9;
    }
    puVar57[6] = (uint)bVar61;
    return puVar24;
  case (code)0x81:
  case (code)0x84:
  case (code)0x87:
  case (code)0x8a:
    uVar23 = (uint)pcVar25 | 0x6f74;
    goto code_r0x10082603;
  case (code)0x82:
  case (code)0x85:
  case (code)0x88:
  case (code)0x8b:
code_r0x100847c7:
    if (bVar62) {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 1;
    }
    else if (cVar20 == (code)0x20) {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 2;
    }
    else if (cVar20 == (code)0x23) {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x80;
    }
    else {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 8;
    }
    goto LAB_1008_4753;
  case (code)0x83:
    goto code_r0x10080b08;
  case (code)0x89:
    (pcVar43 + (int)pcVar51)[0x17] = (pcVar43 + (int)pcVar51)[0x17];
    goto code_r0x100802ee;
  case (code)0x8c:
    if (bVar62) goto LAB_1008_6cda;
    unaff_DI = (code *)FUN_1008_6aa8((int *)pcVar51);
    unaff_BP[-2] = *(uint *)(pcVar51 + 0xf4);
    FUN_1008_6d06((undefined2 *)pcVar51);
    cVar20 = pcVar51[0xb];
    unaff_BP[-0xb] = (uint)(byte)cVar20;
    if (DAT_1628_122c < (int)(uint)(byte)cVar20) {
      iVar41 = FUN_1008_0fc9(0x1008,unaff_BP[-0xb]);
      if (iVar41 < 0) goto LAB_1008_6c52;
LAB_1008_6c6a:
      uVar23 = 0;
    }
    else {
      lVar65 = FUN_1008_1454(0x1008,(uint)(byte)pcVar51[0xb]);
      if (-1 < (int)lVar65) goto LAB_1008_6c6a;
LAB_1008_6c52:
      uVar23 = 1;
    }
    unaff_BP[-10] = uVar23;
    if (uVar23 == 0) {
      if (unaff_BP[-2] == 0) goto LAB_1008_6cda;
      param_2._0_1_ = 0x28;
      param_2._1_1_ = 0x16;
      param_1 = (undefined *)0x1906;
      FUN_1008_3f7a((char *)CONCAT22(unaff_SS,unaff_BP + -7),(char *)0x16281906);
      unaff_BP[-9] = (uint)(unaff_BP + -6);
      unaff_BP[-8] = (uint)unaff_SS;
      if ((char)unaff_BP[-7] == '\\') {
        unaff_BP[-9] = unaff_BP[-9] - 1;
      }
      else {
        param_2._0_1_ = 0x28;
        param_2._1_1_ = 0x16;
        param_1 = (undefined *)0x1908;
        FUN_1008_6d3e(0x1008,(char *)CONCAT22(unaff_SS,unaff_BP + -7),(char *)0x16281908);
      }
      param_6 = (undefined *)((int)(undefined2 *)&DAT_1628_0009 + 1);
      param_5 = (uint *)unaff_BP[-8];
      param_4 = (undefined *)unaff_BP[-9];
      param_3 = (undefined *)unaff_BP[-2];
      param_2._0_1_ = 8;
      param_2._1_1_ = 0x10;
      param_1 = (undefined *)0x6cc3;
      FUN_1008_6cea(0x1008,(int)param_3,(byte *)CONCAT22(param_5,param_4),10);
      param_9 = (int)(unaff_BP + -7);
      param_8 = (undefined *)0x1008;
      param_7 = 0x6cd0;
      iVar41 = FUN_1008_1168();
      if (iVar41 == 0) goto LAB_1008_6cda;
    }
    unaff_DI = (code *)0xffff;
LAB_1008_6cda:
    pcVar51[10] = (code)0x0;
    return unaff_DI;
  case (code)0x8e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x90:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x92:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x93:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x94:
    puVar53 = (uint *)&stack0xfffe;
    cVar27 = '\t';
    do {
      unaff_BP = unaff_BP + -1;
      puVar53 = puVar53 + -1;
      *puVar53 = *unaff_BP;
      cVar27 = cVar27 + -1;
    } while ('\0' < cVar27);
    if (((byte)cVar20 | 0xb) == 0) {
      return (undefined *)(CONCAT11(param_2._1_1_,(char)param_2) * (int)pcVar22);
    }
    return (undefined *)(CONCAT11(param_2._1_1_,(char)param_2) * (int)pcVar22);
  case (code)0x95:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x96:
    goto code_r0x1008307c;
  case (code)0x98:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x9b:
code_r0x100816fa:
    pcVar67 = (code *)swi(0x21);
    (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    bVar19 = 0;
    if (((uint)pcVar22 & 1) != 0) {
      bVar19 = 0x10;
    }
    if ((unaff_BP[5] & 8) != 0) {
      bVar19 = bVar19 | 0x20;
    }
LAB_1008_172a:
    if (pcVar43 < (char *)*(int *)&DAT_1628_122c) {
      pcVar43[0x1232] = bVar19 | (byte)unaff_BP[-3] | 1;
      return pcVar43;
    }
    pcVar67 = (code *)swi(0x21);
    (*pcVar67)();
    goto LAB_1008_1744;
  case (code)0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x9d:
  case (code)0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x9e:
    puVar24 = (undefined *)__FPMATH();
    return puVar24;
  case (code)0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa5:
    unaff_BP[-2] = in_FPUControlWord;
    pcVar67 = (code *)swi(0x3d);
    (*pcVar67)();
    uVar23 = unaff_BP[-2];
code_r0x10080652:
    unaff_BP[-3] = uVar23 | 0xc00;
    *(sqword *)(unaff_BP + -7) = (sqword)ROUND(in_ST0);
    goto code_r0x10080661;
  case (code)0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa7:
    puVar24 = (undefined *)FUN_1008_0740();
    return puVar24;
  case (code)0xa8:
    unaff_BP[-0x2a] = (uint)(pcVar22 + unaff_BP[-0x2a]);
    goto code_r0x10082643;
  case (code)0xa9:
    pcVar67 = (code *)func_0x10088e14();
    goto LAB_1008_477e;
  case (code)0xaa:
    goto code_r0x1008260c;
  case (code)0xab:
    goto code_r0x1008478b;
  case (code)0xac:
    puVar53 = (uint *)&stack0xfffe;
    cVar27 = '\x16';
    do {
      unaff_BP = unaff_BP + -1;
      puVar53 = puVar53 + -1;
      *puVar53 = *unaff_BP;
      cVar27 = cVar27 + -1;
    } while ('\0' < cVar27);
    puVar24 = (undefined *)0xffff;
    if ((char)((char)cVar20 + '\x01') == (char)param_2) {
      puVar24 = (undefined *)0x0;
    }
    return puVar24;
  case (code)0xad:
  case (code)0xf7:
  case (code)0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xae:
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return pcVar25;
  case (code)0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb2:
    func_0x1008bb92();
    uVar23 = *(uint *)(pcVar51 + 8);
    if ((uVar23 != 0) && (uVar45 = extraout_DX_07[4], uVar45 != 0)) {
      uVar28 = (uVar23 & 0x7fff) + (uVar45 & 0x7fff) + 0xc002;
      if (-1 < (int)uVar28) {
        puVar24 = (undefined *)(uVar28 | (uVar23 ^ uVar45) & 0x8000);
        uVar37 = (uint)((ulong)*(uint *)pcVar51 * (ulong)extraout_DX_07[3] >> 0x10);
        uVar23 = (uint)((ulong)*(uint *)pcVar51 * (ulong)extraout_DX_07[3]);
        uVar38 = (uint)((ulong)*(uint *)(pcVar51 + 2) * (ulong)extraout_DX_07[2] >> 0x10);
        uVar45 = (uint)((ulong)*(uint *)(pcVar51 + 2) * (ulong)extraout_DX_07[2]);
        uVar28 = uVar23 + uVar45;
        uVar23 = (uint)CARRY2(uVar23,uVar45);
        uVar36 = uVar37 + uVar38;
        uVar46 = uVar36 + uVar23;
        uVar39 = (uint)((ulong)*(uint *)(pcVar51 + 4) * (ulong)extraout_DX_07[1] >> 0x10);
        uVar45 = (uint)((ulong)*(uint *)(pcVar51 + 4) * (ulong)extraout_DX_07[1]);
        uVar29 = uVar28 + uVar45;
        uVar45 = (uint)CARRY2(uVar28,uVar45);
        uVar31 = uVar46 + uVar39;
        uVar47 = uVar31 + uVar45;
        uVar40 = (uint)((ulong)*(uint *)(pcVar51 + 6) * (ulong)*extraout_DX_07 >> 0x10);
        uVar28 = (uint)((ulong)*(uint *)(pcVar51 + 6) * (ulong)*extraout_DX_07);
        uVar30 = uVar29 + uVar28;
        uVar28 = (uint)CARRY2(uVar29,uVar28);
        uVar29 = uVar47 + uVar40;
        uVar48 = uVar29 + uVar28;
        uVar46 = (uint)(CARRY2(uVar37,uVar38) || CARRY2(uVar36,uVar23)) +
                 (uint)(CARRY2(uVar46,uVar39) || CARRY2(uVar31,uVar45)) +
                 (uint)(CARRY2(uVar47,uVar40) || CARRY2(uVar29,uVar28));
        uVar37 = (uint)((ulong)*(uint *)(pcVar51 + 2) * (ulong)extraout_DX_07[3] >> 0x10);
        uVar23 = (uint)((ulong)*(uint *)(pcVar51 + 2) * (ulong)extraout_DX_07[3]);
        uVar28 = uVar48 + uVar23;
        uVar23 = (uint)CARRY2(uVar48,uVar23);
        uVar36 = uVar46 + uVar37;
        uVar47 = uVar36 + uVar23;
        uVar38 = (uint)((ulong)*(uint *)(pcVar51 + 4) * (ulong)extraout_DX_07[2] >> 0x10);
        uVar45 = (uint)((ulong)*(uint *)(pcVar51 + 4) * (ulong)extraout_DX_07[2]);
        uVar29 = uVar28 + uVar45;
        uVar45 = (uint)CARRY2(uVar28,uVar45);
        uVar31 = uVar47 + uVar38;
        uVar48 = uVar31 + uVar45;
        uVar39 = (uint)((ulong)*(uint *)(pcVar51 + 6) * (ulong)extraout_DX_07[1] >> 0x10);
        uVar28 = (uint)((ulong)*(uint *)(pcVar51 + 6) * (ulong)extraout_DX_07[1]);
        uVar40 = uVar29 + uVar28;
        uVar28 = (uint)CARRY2(uVar29,uVar28);
        uVar29 = uVar48 + uVar39;
        uVar50 = uVar29 + uVar28;
        uVar31 = (uint)(CARRY2(uVar46,uVar37) || CARRY2(uVar36,uVar23)) +
                 (uint)(CARRY2(uVar47,uVar38) || CARRY2(uVar31,uVar45)) +
                 (uint)(CARRY2(uVar48,uVar39) || CARRY2(uVar29,uVar28));
        uVar37 = (uint)((ulong)*(uint *)(pcVar51 + 4) * (ulong)extraout_DX_07[3] >> 0x10);
        uVar23 = (uint)((ulong)*(uint *)(pcVar51 + 4) * (ulong)extraout_DX_07[3]);
        uVar36 = uVar50 + uVar23;
        uVar23 = (uint)CARRY2(uVar50,uVar23);
        uVar28 = uVar31 + uVar37;
        uVar29 = uVar28 + uVar23;
        uVar38 = (uint)((ulong)*(uint *)(pcVar51 + 6) * (ulong)extraout_DX_07[2] >> 0x10);
        uVar45 = (uint)((ulong)*(uint *)(pcVar51 + 6) * (ulong)extraout_DX_07[2]);
        uVar39 = uVar36 + uVar45;
        uVar45 = (uint)CARRY2(uVar36,uVar45);
        uVar36 = uVar29 + uVar38;
        uVar68 = (ulong)*(uint *)(pcVar51 + 6) * (ulong)extraout_DX_07[3] +
                 CONCAT22((uint)(CARRY2(uVar31,uVar37) || CARRY2(uVar28,uVar23)) +
                          (uint)(CARRY2(uVar29,uVar38) || CARRY2(uVar36,uVar45)),uVar36 + uVar45);
        if (-1 < (long)uVar68) {
          puVar24 = puVar24 + -1;
          bVar61 = (int)uVar30 < 0;
          uVar30 = uVar30 * 2;
          uVar13 = (ulong)CONCAT12(bVar61,uVar40) << 1;
          uVar40 = (uint)uVar13 | (uint)bVar61;
          bVar61 = (uVar13 & 0x10000) != 0;
          uVar13 = (ulong)CONCAT12(bVar61,uVar39) << 1;
          uVar39 = (uint)uVar13 | (uint)bVar61;
          uVar68 = CONCAT22((int)(uVar68 >> 0x10) << 1 | (uint)((uVar68 & 0x8000) != 0),
                            (int)((uVar68 & 0xffff) << 1 | (ulong)((uVar13 & 0x10000) != 0)));
        }
        iVar42 = uVar40 + (0x7fff < uVar30);
        uVar23 = (uint)CARRY2(uVar40,(uint)(0x7fff < uVar30));
        iVar41 = uVar39 + uVar23;
        uVar23 = (uint)CARRY2(uVar39,uVar23);
        lVar65 = uVar68 + uVar23;
        if (CARRY2((uint)(uVar68 >> 0x10),(uint)CARRY2((uint)uVar68,uVar23))) {
          puVar24 = puVar24 + 1;
          lVar65 = CONCAT22(CONCAT11(0x80,(char)((ulong)lVar65 >> 0x10)),(int)lVar65);
        }
        goto LAB_1008_6779;
      }
    }
    puVar24 = (undefined *)0x0;
    lVar65 = 0;
    iVar41 = 0;
    iVar42 = 0;
LAB_1008_6779:
    *(undefined **)(param_3 + 8) = puVar24;
    *(int *)(param_3 + 6) = (int)((ulong)lVar65 >> 0x10);
    *(int *)(param_3 + 4) = (int)lVar65;
    *(int *)(param_3 + 2) = iVar41;
    *(int *)param_3 = iVar42;
    return puVar24;
  case (code)0xb3:
    ((code *)((int)unaff_BP + (int)unaff_DI))[-0x2fb2] =
         (code)((byte)((code *)((int)unaff_BP + (int)unaff_DI))[-0x2fb2] | 4);
    goto code_r0x10082002;
  case (code)0xb4:
  case (code)0xfe:
    while (pcVar8 = *(char **)(unaff_BP + 3), (*(byte *)(*pcVar8 + 0x12d5) & 8) != 0) {
      unaff_BP[3] = unaff_BP[3] + 1;
    }
    FUN_1008_402a((char *)CONCAT13((char)((ulong)pcVar8 >> 0x18),
                                   CONCAT12((char)((ulong)pcVar8 >> 0x10),unaff_BP[3])));
    puVar26 = FUN_1008_5c98((byte *)unaff_BP[3],unaff_BP[4]);
    DAT_1628_2bd8 = *(undefined2 *)(puVar26 + 8);
    DAT_1628_2bda = *(undefined2 *)(puVar26 + 10);
    DAT_1628_2bdc = *(undefined2 *)(puVar26 + 0xc);
    DAT_1628_2bde = *(undefined2 *)(puVar26 + 0xe);
    return (undefined *)(undefined2 *)&DAT_1628_2bd8;
  case (code)0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xbb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xbc:
  case (code)0xd8:
    goto code_r0x10082e2a;
  case (code)0xbd:
  case (code)0xc9:
  case (code)0xd9:
    pcVar33 = (code *)(uint)*(byte *)ZEXT24(pcVar43 + (byte)cVar20);
    goto code_r0x100806f8;
  case (code)0xbe:
  case (code)0xca:
  case (code)0xda:
    do {
      do {
        FUN_1008_0106();
        uVar64 = INITTASK();
        pcVar34 = (code *)((ulong)uVar64 >> 0x10);
      } while ((int)uVar64 == 0);
      bVar61 = (code *)0xfeff < pcVar22;
      pcVar22 = pcVar22 + 0x100;
      DAT_1628_1220 = pcVar60;
    } while (bVar61);
code_r0x100802ee:
    DAT_1628_1298 = pcVar22;
    DAT_1628_129a = pcVar51;
    DAT_1628_129c = unaff_DI;
    DAT_1628_129e = pcVar43;
    DAT_1628_12a0 = pcVar60;
    DAT_1628_12a2 = pcVar34;
    LOCKSEGMENT();
    uVar58 = GETVERSION();
    DAT_1628_1222 = CONCAT11((char)uVar58,(char)((uint)uVar58 >> 8));
    pcVar67 = (code *)swi(0x21);
    DAT_1628_1226 = (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    _DAT_1628_1224 = CONCAT11((char)DAT_1628_1226,(char)((uint)DAT_1628_1226 >> 8));
    DAT_1628_1229 = 0;
    uVar58 = 0;
    WAITEVENT(0x1008);
    pcVar44 = DAT_1628_129c;
    iVar41 = INITAPP(0x1778);
    if (iVar41 == 0) {
      puVar24 = (undefined *)FUN_1008_02d0();
      return puVar24;
    }
    FUN_1008_0010();
    FUN_1008_25b6(0x1778);
    FUN_1008_24fc();
    FUN_1008_0fc4();
    FUN_1008_79ea();
    FUN_1008_00f8();
    puVar24 = (undefined *)FUN_1008_0fe0(pcVar44,uVar58);
    return puVar24;
  case (code)0xbf:
  case (code)0xcb:
  case (code)0xdb:
    break;
  case (code)0xc0:
  case (code)0xcc:
  case (code)0xdc:
    return pcVar25;
  case (code)0xc1:
  case (code)0xcd:
  case (code)0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc2:
  case (code)0xce:
  case (code)0xde:
    pcVar34 = (code *)((int)(undefined2 *)&DAT_1628_1e18 + 1);
    goto LAB_1008_7803;
  case (code)0xc3:
  case (code)0xcf:
  case (code)0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc4:
  case (code)0xd0:
  case (code)0xe0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc8:
    in(pcVar34);
code_r0x10082e2a:
    uVar71 = SUB21(param_5,0);
    uVar72 = (undefined1)((uint)param_5 >> 8);
    puVar26 = (undefined1 *)(CONCAT11(param_2._1_1_,(char)param_2) + 4);
    puVar24 = param_4;
    if (*(char *)(CONCAT11(param_2._1_1_,(char)param_2) + 2) == '-') {
      *param_4 = 0x2d;
      puVar24 = param_4 + 1;
    }
    if (*(char *)(CONCAT11(param_2._1_1_,(char)param_2) + 3) == '\0') {
      *(undefined1 *)CONCAT13(uVar72,CONCAT12(uVar71,puVar24)) = 0x30;
      piVar3 = (int *)CONCAT22(param_3,(int *)CONCAT11(param_2._1_1_,(char)param_2));
      pcVar8 = (char *)((int)CONCAT11(param_2._1_1_,(char)param_2) + 3);
      *pcVar8 = *pcVar8 + '\x01';
      *piVar3 = *piVar3 + 1;
    }
    else {
      puVar7 = (undefined1 *)CONCAT22(unaff_SS,puVar26);
      puVar26 = (undefined1 *)(CONCAT11(param_2._1_1_,(char)param_2) + 5);
      *(undefined1 *)CONCAT13(uVar72,CONCAT12(uVar71,puVar24)) = *puVar7;
    }
    puVar70 = puVar24 + 1;
    if (0 < (int)param_6) {
      uVar15 = CONCAT12(uVar71,puVar70);
      puVar70 = puVar24 + 2;
      *(undefined1 *)CONCAT13(uVar72,uVar15) = 0x2e;
      iVar41 = *(char *)(CONCAT11(param_2._1_1_,(char)param_2) + 3) + -1;
      param_6 = param_6 + -iVar41;
      for (; iVar41 != 0; iVar41 = iVar41 + -1) {
        puVar7 = (undefined1 *)CONCAT22(unaff_SS,puVar26);
        puVar26 = puVar26 + 1;
        uVar15 = CONCAT12(uVar71,puVar70);
        puVar70 = puVar70 + 1;
        *(undefined1 *)CONCAT13(uVar72,uVar15) = *puVar7;
      }
      while (param_6 = param_6 + -1, -1 < (int)param_6) {
        uVar15 = CONCAT12(uVar71,puVar70);
        puVar70 = puVar70 + 1;
        *(undefined1 *)CONCAT13(uVar72,uVar15) = 0x30;
      }
    }
    if (param_7 == 0) {
      *(undefined1 *)CONCAT13(uVar72,CONCAT12(uVar71,puVar70)) = 0x65;
    }
    else {
      *(undefined1 *)CONCAT13(uVar72,CONCAT12(uVar71,puVar70)) = 0x45;
    }
    iVar41 = *(int *)CONCAT22(param_3,(int *)CONCAT11(param_2._1_1_,(char)param_2)) + -1;
    if (iVar41 < 0) {
      iVar41 = -iVar41;
      puVar7 = (undefined1 *)CONCAT13(uVar72,CONCAT12(uVar71,puVar70 + 1));
      uVar58 = (undefined2)((ulong)puVar7 >> 0x10);
      *puVar7 = 0x2d;
    }
    else {
      puVar7 = (undefined1 *)CONCAT13(uVar72,CONCAT12(uVar71,puVar70 + 1));
      uVar58 = (undefined2)((ulong)puVar7 >> 0x10);
      *puVar7 = 0x2b;
    }
    pcVar43 = puVar70 + 2;
    if (999 < iVar41) {
      pcVar43 = puVar70 + 3;
      puVar70[2] = (char)(iVar41 / 1000) + '0';
      iVar41 = iVar41 % 1000;
    }
    *pcVar43 = (char)(iVar41 / 100) + '0';
    pcVar43[1] = (char)((iVar41 % 100) / 10) + '0';
    pcVar43[2] = (char)((iVar41 % 100) % 10) + '0';
    pcVar43[3] = '\0';
    return param_4;
  case (code)0xd1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd3:
  case (code)0xeb:
    goto code_r0x100850c6;
  case (code)0xd4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd5:
  case (code)0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd6:
code_r0x100850c6:
    out(pcVar34,pcVar25);
    ((code *)((int)unaff_BP + (int)unaff_DI))[-0x3627] =
         (code)((char)((code *)((int)unaff_BP + (int)unaff_DI))[-0x3627] + cVar27);
    cVar27 = *(char *)((int)unaff_BP + -9);
    lVar63 = (longdouble)0;
    unaff_BP[-5] = (uint)NAN(in_ST0) << 8 | (uint)(in_ST0 < lVar63) << 9 |
                   (uint)(in_ST0 != lVar63) << 10 | (uint)(in_ST0 == lVar63) << 0xe;
    bVar19 = (char)(*(char *)((int)unaff_BP + -9) << 1) >> 1;
    cVar27 = (char)(cVar27 << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x10085105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar24 = (undefined *)
              (**(code **)(pcVar34 +
                          (char)(*(byte *)ZEXT24(pcVar43 + ((byte)(cVar27 << 1 | cVar27 < '\0') &
                                                           0xf)) |
                                *(char *)ZEXT24(pcVar43 + (byte)((bVar19 & 7) << 1 |
                                                                (char)bVar19 < '\0')) << 2) + 0x10))
                        ();
    return puVar24;
  case (code)0xd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe1:
    lVar65 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
    if (*pcVar43 == ':') {
      iVar41 = 0;
      uVar73 = 0;
      uVar74 = 0;
      uVar71 = 0x3c;
      uVar72 = 0;
      unaff_BP[-3] = unaff_BP[-3] + 1;
      uVar23 = thunk_FUN_1008_662e((byte *)CONCAT13((char)((ulong)pcVar8 >> 0x18),
                                                    CONCAT12((char)((ulong)pcVar8 >> 0x10),
                                                             unaff_BP[-3])));
      lVar65 = FUN_1008_01d2(uVar23,iVar41,CONCAT11(uVar72,uVar71),CONCAT11(uVar74,uVar73));
      iVar41 = (int)((ulong)lVar65 >> 0x10);
                    /* WARNING (jumptable): Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
      lVar65 = lVar65 + 0x7080;
                    /* WARNING (jumptable): Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      while( true ) {
        UINT_1628_1562 = (uint)((ulong)lVar65 >> 0x10);
        UINT_1628_1560 = (uint)lVar65;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        pcVar8 = *(char **)(unaff_BP + -3);
        if ((*pcVar8 < '0') || ('9' < *pcVar8)) break;
        unaff_BP[-3] = unaff_BP[-3] + 1;
        lVar65 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
      }
      if (*pcVar8 == ':') {
        unaff_BP[-3] = unaff_BP[-3] + 1;
        uVar23 = thunk_FUN_1008_662e((byte *)CONCAT13((char)((ulong)pcVar8 >> 0x18),
                                                      CONCAT12((char)((ulong)pcVar8 >> 0x10),
                                                               unaff_BP[-3])));
                    /* WARNING (jumptable): Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
        UINT_1628_1560 = uVar23 + 0x7080;
                    /* WARNING (jumptable): Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        UINT_1628_1562 = iVar41 + (uint)(0x8f7f < uVar23);
        while( true ) {
          lVar65 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
          if ((**(char **)(unaff_BP + -3) < '0') ||
             (lVar65 = CONCAT22(UINT_1628_1562,UINT_1628_1560), '9' < **(char **)(unaff_BP + -3)))
          break;
          unaff_BP[-3] = unaff_BP[-3] + 1;
        }
      }
    }
    if (pcVar51 != (code *)0x0) {
                    /* WARNING (jumptable): Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      lVar65 = 0x8f80;
    }
    UINT_1628_1562 = (uint)((ulong)lVar65 >> 0x10);
    UINT_1628_1560 = (uint)lVar65;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
    UINT_1628_1564 = (uint)**(char **)(unaff_BP + -3);
                    /* WARNING (jumptable): Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    if (UINT_1628_1564 == 0) {
                    /* WARNING (jumptable): Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
      UINT_1628_156a._0_1_ = 0;
      pcVar43 = (char *)0x0;
    }
    else {
      pcVar43 = FUN_1008_060e((char *)&UINT_1628_156a,*(char **)(unaff_BP + -3),3);
      lVar65 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
    }
    UINT_1628_1562 = (uint)((ulong)lVar65 >> 0x10);
    UINT_1628_1560 = (uint)lVar65;
    return pcVar43;
  case (code)0xe2:
    if (*(uint *)(unaff_DI + 2) != 0) {
      lVar65 = ZEXT24(pcVar25) * (ulong)*(uint *)(unaff_DI + 2);
      uVar45 = (uint)((ulong)lVar65 >> 0x10);
      uVar23 = (uint)lVar65;
      bVar61 = CARRY2((uint)pcVar22,uVar23);
      pcVar22 = pcVar22 + uVar23;
      uVar23 = (uint)bVar61;
      bVar61 = CARRY2((uint)pcVar43,uVar45);
      pcVar35 = pcVar43 + uVar45;
      pcVar43 = pcVar35 + uVar23;
      unaff_BP = (uint *)((int)unaff_BP + (uint)(bVar61 || CARRY2((uint)pcVar35,uVar23)));
    }
    uVar23 = 0;
    if (*(uint *)(pcVar51 + 4) != 0) {
      lVar65 = (ulong)*(uint *)(pcVar51 + 4) * (ulong)*(uint *)(unaff_DI + 6);
      uVar45 = (uint)((ulong)lVar65 >> 0x10);
      uVar23 = (uint)lVar65;
      bVar61 = CARRY2((uint)pcVar43,uVar23);
      pcVar43 = pcVar43 + uVar23;
      uVar23 = (uint)bVar61;
      bVar61 = CARRY2((uint)unaff_BP,uVar45);
      uVar45 = (int)unaff_BP + uVar45;
      unaff_BP = (uint *)(uVar45 + uVar23);
      uVar23 = (uint)(bVar61 || CARRY2(uVar45,uVar23));
    }
    if (*(uint *)(unaff_DI + 4) != 0) {
      lVar65 = (ulong)*(uint *)(pcVar51 + 6) * (ulong)*(uint *)(unaff_DI + 4);
      uVar28 = (uint)((ulong)lVar65 >> 0x10);
      uVar45 = (uint)lVar65;
      bVar61 = CARRY2((uint)pcVar43,uVar45);
      pcVar43 = pcVar43 + uVar45;
      uVar45 = (uint)bVar61;
      bVar61 = CARRY2((uint)unaff_BP,uVar28);
      uVar28 = (int)unaff_BP + uVar28;
      unaff_BP = (uint *)(uVar28 + uVar45);
      uVar23 = uVar23 + (bVar61 || CARRY2(uVar28,uVar45));
    }
    puVar69 = (uint *)((ulong)*(uint *)(pcVar51 + 6) * (ulong)*(uint *)(unaff_DI + 6) +
                      (long)CONCAT22(uVar23,unaff_BP));
    DAT_1628_18ba = pcVar22;
    if (-1 < (long)puVar69) {
      DAT_1628_18c2 = DAT_1628_18c2 + -1;
      bVar61 = (int)DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar68 = (ulong)CONCAT12(bVar61,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar68 | (uint)bVar61;
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar68 = (ulong)CONCAT12(bVar61,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar68 | (uint)bVar61;
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar68 = (ulong)CONCAT12(bVar61,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar68 | (uint)bVar61;
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar68 = (ulong)CONCAT12(bVar61,pcVar22) << 1;
      DAT_1628_18ba = (code *)((uint)uVar68 | (uint)bVar61);
      bVar61 = (uVar68 & 0x10000) != 0;
      uVar68 = (ulong)CONCAT12(bVar61,pcVar43) << 1;
      pcVar43 = (char *)((uint)uVar68 | (uint)bVar61);
      puVar69 = (uint *)CONCAT22((int)((ulong)puVar69 >> 0x10) << 1 |
                                 (uint)(((ulong)puVar69 & 0x8000) != 0),
                                 (uint *)(uint *)(((ulong)puVar69 & 0xffff) << 1 |
                                                 (ulong)((uVar68 & 0x10000) != 0)));
    }
    DAT_1628_18bc = pcVar43;
    DAT_1628_18be = (uint *)puVar69;
    DAT_1628_18c0 = (uint)((ulong)puVar69 >> 0x10);
    return (undefined *)(uint *)puVar69;
  case (code)0xe3:
    do {
      pcVar44 = pcVar44 + 0xd4;
      do {
        if (unaff_DI == (code *)0x0) {
code_r0x1008087e:
          pcVar60 = pcVar60 + 0xd4;
        }
        pcVar33 = (code *)~(uint)unaff_DI;
        pcVar34 = (code *)~(uint)pcVar51;
        pcVar34 = pcVar34 + ((int)(pcVar33 +
                                  ((int)(pcVar22 + -1) - (int)pcVar33 &
                                  -(uint)(pcVar22 + -1 < pcVar33))) - (int)pcVar34 &
                            -(uint)(pcVar33 + ((int)(pcVar22 + -1) - (int)pcVar33 &
                                              -(uint)(pcVar22 + -1 < pcVar33)) < pcVar34)) + 1;
        pcVar22 = pcVar22 + -(int)pcVar34;
        for (uVar23 = (uint)pcVar34 >> 1; uVar23 != 0; uVar23 = uVar23 - 1) {
          pcVar4 = unaff_DI;
          unaff_DI = unaff_DI + 2;
          pcVar67 = pcVar51;
          pcVar51 = pcVar51 + 2;
          *(uint *)pcVar4 = *(uint *)pcVar67;
        }
        for (uVar23 = (uint)(((uint)pcVar34 & 1) != 0); uVar23 != 0; uVar23 = uVar23 - 1) {
          pcVar4 = unaff_DI;
          unaff_DI = unaff_DI + 1;
          pcVar67 = pcVar51;
          pcVar51 = pcVar51 + 1;
          *pcVar4 = *pcVar67;
        }
        if (pcVar22 == (code *)0x0) {
          return (undefined *)unaff_BP[3];
        }
      } while (pcVar51 != (code *)0x0);
    } while( true );
  case (code)0xe4:
    puVar53 = (uint *)&stack0xfffe;
    cVar27 = '\x16';
    do {
      unaff_BP = unaff_BP + -1;
      puVar53 = puVar53 + -1;
      *puVar53 = *unaff_BP;
      cVar27 = cVar27 + -1;
    } while ('\0' < cVar27);
LAB_1008_1744:
    puVar24 = (undefined *)thunk_FUN_1008_35ab();
    return puVar24;
  case (code)0xe5:
code_r0x10080477:
    puVar24 = (undefined *)(undefined *)((ulong)CONCAT22(pcVar34,pcVar25) % ZEXT24(pcVar22));
    if ((int)(unaff_DI + -1) < 0) {
      return puVar24;
    }
    goto LAB_1008_04c3;
  case (code)0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe8:
    goto switchD_1008_34ff_caseD_ac;
  case (code)0xe9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xed:
    puVar24 = (undefined *)thunk_FUN_1008_3404();
    return puVar24;
  case (code)0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf3:
    goto code_r0x1008087e;
  case (code)0xf4:
    SETERRORMODE();
    return (undefined *)unaff_BP[-3];
  case (code)0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf6:
    uVar23 = 0;
    if (bVar62) goto code_r0x10080652;
code_r0x10080661:
    pcVar25 = (code *)unaff_BP[-7];
code_r0x10080674:
    return pcVar25;
  case (code)0xf8:
    if (!bVar62) {
      pcVar51 = pcVar51 + -1;
    }
    return pcVar51;
  case (code)0xfa:
    pcVar25 = pcVar25 + -0x30;
    pcVar44 = pcVar25;
    goto LAB_1008_5e0c;
  case (code)0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xfd:
    bVar19 = in(pcVar34);
    uVar23 = (uint)bVar19;
    goto code_r0x10081fe6;
  case (code)0xff:
    goto code_r0x100800cb;
  }
  cVar27 = (char)pcVar25;
  pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + cVar27;
  pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + cVar27;
  pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + cVar27;
  pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + cVar27;
  pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + cVar27;
  pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + cVar27;
  pcVar43[(int)pcVar51] = pcVar43[(int)pcVar51] + cVar27;
  pcVar51[-0x6f28] = (code)((char)pcVar51[-0x6f28] + 4);
  uVar58 = 0x40;
  SETHANDLECOUNT(0x1008);
  pcVar67 = (code *)swi(0x21);
  (*pcVar67)();
  in_stack_00000000 = (code *)0x1008;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
  *(undefined2 *)(undefined4 *)&DAT_1628_120c = uVar58;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_120c + 2) = pcVar60;
  pcVar67 = (code *)swi(0x21);
  (*pcVar67)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
  if (*(int *)&DAT_1628_19cc != 0) {
    bVar61 = false;
    (*(code *)*(undefined2 *)&DAT_1628_19ca)();
    if (bVar61) {
      puVar24 = (undefined *)FUN_1008_0fd0(param_1,CONCAT11(param_2._1_1_,(char)param_2));
      return puVar24;
    }
    (*(code *)*(undefined2 *)&DAT_1628_19ca)();
  }
  pcVar60 = (code *)*(undefined2 *)&DAT_1628_002c;
  if (pcVar60 != (code *)0x0) {
    pcVar34 = (code *)0x0;
    goto LAB_1008_009a;
  }
  goto switchD_1008_34ff_caseD_94;
LAB_1008_7803:
  uVar73 = SUB21(pcVar34,0);
  uVar74 = (undefined1)((uint)pcVar34 >> 8);
  uVar71 = SUB21(unaff_DI,0);
  uVar72 = (undefined1)((uint)unaff_DI >> 8);
  puVar69 = (uint *)(*unaff_DI)();
  uVar58 = (undefined2)((ulong)puVar69 >> 0x10);
  unaff_DI = (code *)CONCAT11(uVar72,uVar71);
  pcVar34 = (code *)CONCAT11(uVar74,uVar73);
  if (!bVar61) {
    if (unaff_DI != (code *)0x7882) {
LAB_1008_7849:
      puVar53 = FUN_1008_7882();
      puVar69 = (uint *)CONCAT22(uVar58,puVar53);
    }
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_19be + 2) = (int)((ulong)puVar69 >> 0x10);
    *(char **)(undefined4 *)&DAT_1628_19be = pcVar43;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return (undefined *)(uint *)puVar69;
  }
  pcVar35 = pcVar43 + 0xe;
  pcVar43 = (char *)*(char **)pcVar35;
  bVar61 = pcVar44 < pcVar34;
  bVar62 = pcVar44 == pcVar34;
  pcVar44 = (code *)((ulong)*(char **)pcVar35 >> 0x10);
  if (bVar62) {
    pcVar34 = (code *)*(undefined2 *)((int)*(undefined4 *)&DAT_1628_19be + 0x14);
    pcVar44 = (code *)((ulong)*(undefined4 *)&DAT_1628_19ba >> 0x10);
    pcVar43 = (char *)(char *)*(undefined4 *)&DAT_1628_19ba;
    bVar61 = pcVar44 < in_stack_00000000;
    bVar62 = pcVar44 == in_stack_00000000;
    in_stack_00000000 = pcVar44;
    if (bVar62) {
      bVar61 = unaff_DI < (code *)0x5b80;
      if (unaff_DI == (code *)0x5b80) {
        do {
          bVar61 = false;
          FUN_1008_78fe();
          puVar24 = param_1;
          uVar58 = extraout_DX_08;
          if (!bVar61) goto LAB_1008_7849;
          do {
            if (*(int *)&DAT_1628_19b8 == 0 && *(int *)&DAT_1628_19b6 == 0) {
              return (undefined *)0x0;
            }
            param_1 = (undefined *)unaff_BP[3];
            iVar41 = (*(code *)*(undefined2 *)&DAT_1628_19b6)();
            if (iVar41 == 0) {
              return (undefined *)0x0;
            }
          } while (0xffe6 < unaff_BP[3]);
          bVar61 = false;
          param_1 = puVar24;
        } while (*(int *)((int)(undefined4 *)&DAT_1628_19ba + 2) == 0);
        unaff_DI = (code *)0x7882;
      }
      else {
        unaff_DI = (code *)0x5b80;
      }
      pcVar34 = (code *)*(undefined2 *)&DAT_1628_19c4;
      pcVar44 = (code *)((ulong)*(undefined4 *)&DAT_1628_19be >> 0x10);
      pcVar43 = (char *)(char *)*(undefined4 *)&DAT_1628_19be;
      in_stack_00000000 = pcVar44;
    }
  }
  goto LAB_1008_7803;
code_r0x1008478b:
  pcVar51 = pcVar51 + 1;
  pcVar67 = (code *)CONCAT22(pcVar34,pcVar25);
  goto LAB_1008_477e;
code_r0x1008307c:
  do {
  } while( true );
code_r0x10082603:
  if ((char)uVar23 != '\0') {
    unaff_DI = unaff_DI + 1;
    do {
      pcVar51 = pcVar51 + -1;
LAB_1008_2609:
      pcVar67 = pcVar51;
      pcVar51 = pcVar51 + 1;
      cVar20 = *pcVar67;
      bVar62 = cVar20 == (code)0x20;
code_r0x1008260c:
      if ((bVar62) || (cVar20 == (code)0x9)) goto LAB_1008_25f6;
      if ((cVar20 == (code)0xd) || (cVar20 == (code)0x0)) break;
      if (cVar20 == (code)0x22) {
LAB_1008_2642:
        do {
          while( true ) {
            while( true ) {
              pcVar67 = pcVar51;
              pcVar51 = pcVar51 + 1;
              cVar20 = *pcVar67;
code_r0x10082643:
              if ((cVar20 == (code)0xd) || (cVar20 == (code)0x0)) goto LAB_1008_2672;
              if (cVar20 == (code)0x22) goto LAB_1008_2609;
              if (cVar20 == (code)0x5c) break;
              pcVar34 = pcVar34 + 1;
            }
            uVar23 = 0;
            do {
              pcVar44 = pcVar51;
              uVar23 = uVar23 + 1;
              pcVar51 = pcVar44 + 1;
            } while (*pcVar44 == (code)0x5c);
            if (*pcVar44 == (code)0x22) break;
            pcVar34 = pcVar34 + uVar23;
            pcVar51 = pcVar44;
          }
          pcVar34 = pcVar34 + (uint)((uVar23 & 1) != 0) + (uVar23 >> 1);
        } while ((uVar23 & 1) != 0);
        goto LAB_1008_2609;
      }
      if (cVar20 != (code)0x5c) {
        pcVar34 = pcVar34 + 1;
        goto LAB_1008_2609;
      }
      uVar23 = 0;
      do {
        uVar23 = uVar23 + 1;
        pcVar67 = pcVar51;
        pcVar51 = pcVar51 + 1;
      } while (*pcVar67 == (code)0x5c);
      if (*pcVar67 == (code)0x22) {
        pcVar34 = pcVar34 + (uint)((uVar23 & 1) != 0) + (uVar23 >> 1);
        if ((uVar23 & 1) == 0) goto LAB_1008_2642;
        goto LAB_1008_2609;
      }
      pcVar34 = pcVar34 + uVar23;
    } while( true );
  }
  goto LAB_1008_2672;
LAB_1008_25f6:
  do {
    do {
      pcVar67 = pcVar51;
      pcVar51 = pcVar51 + 1;
      cVar20 = *pcVar67;
      uVar23 = (uint)(byte)cVar20;
    } while (cVar20 == (code)0x20);
  } while (cVar20 == (code)0x9);
  if (cVar20 == (code)0xd) {
LAB_1008_2672:
    *(undefined2 *)&DAT_1628_1286 = unaff_DI;
    iVar41 = -((uint)(pcVar34 + (int)unaff_DI + (int)(unaff_DI + 1) * 4 + 1) & 0xfffe);
    *(int *)0x1288 = (int)&stack0x0000 + iVar41;
    *(undefined2 *)&DAT_1628_128a = unaff_SS;
    pcVar35 = &stack0x0000 + (int)(unaff_DI + 1) * 4 + iVar41;
    *(code **)(&stack0xfffe + iVar41) = unaff_SS;
    uVar59 = *(undefined2 *)(&stack0xfffe + iVar41);
    uVar64 = *(undefined4 *)&DAT_1628_1290;
    *(int *)(&stack0x0000 + iVar41) = (int)uVar64;
    *(undefined2 *)((int)&param_1 + iVar41) = (int)((ulong)uVar64 >> 0x10);
    puVar57 = (undefined2 *)((int)&param_2 + iVar41);
    *(int *)(&stack0xfffe + iVar41) = (int)&stack0x0000 + iVar41;
    *(undefined2 *)(&stack0xfffc + iVar41) = 0x1008;
    *(undefined2 *)(&stack0xfffa + iVar41) = 0x26a9;
    uVar58 = FUN_1008_3eec();
    pcVar44 = *(code **)&DAT_1628_1220;
    pcVar43 = (char *)((int)(undefined2 *)&DAT_1628_0080 + 1);
LAB_1008_26b8:
    do {
      do {
        pcVar8 = pcVar43;
        pcVar43 = pcVar43 + 1;
        cVar27 = *pcVar8;
      } while (cVar27 == ' ');
    } while (cVar27 == '\t');
    if ((cVar27 == '\r') || (cVar27 == '\0')) {
LAB_1008_274b:
      *(undefined2 *)(&stack0xfffe + iVar41) = 0x1008;
      *(undefined2 *)(&stack0xfffc + iVar41) = 0x274f;
      uVar58 = FUN_1008_3eec();
      *puVar57 = 0;
      puVar57[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x1008275c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar24 = (undefined *)(*(code *)(ulong)*(uint *)&DAT_1628_13f6)();
      return puVar24;
    }
    *puVar57 = pcVar35;
    puVar57[1] = unaff_SS;
    puVar57 = puVar57 + 2;
    do {
      pcVar43 = pcVar43 + -1;
LAB_1008_26d9:
      pcVar8 = pcVar43;
      pcVar43 = pcVar43 + 1;
      cVar27 = *pcVar8;
      if ((cVar27 == ' ') || (cVar27 == '\t')) {
        pcVar8 = pcVar35;
        pcVar35 = pcVar35 + 1;
        *pcVar8 = '\0';
        goto LAB_1008_26b8;
      }
      if ((cVar27 == '\r') || (cVar27 == '\0')) {
LAB_1008_2748:
        *pcVar35 = '\0';
        goto LAB_1008_274b;
      }
      pcVar52 = pcVar43;
      if (cVar27 == '\"') {
LAB_1008_2715:
        while( true ) {
          pcVar43 = pcVar52 + 1;
          cVar27 = *pcVar52;
          if ((cVar27 == '\r') || (cVar27 == '\0')) goto LAB_1008_2748;
          if (cVar27 == '\"') break;
          if (cVar27 == '\\') {
            uVar23 = 0;
            do {
              pcVar52 = pcVar43;
              uVar23 = uVar23 + 1;
              pcVar43 = pcVar52 + 1;
            } while (*pcVar52 == '\\');
            if (*pcVar52 == '\"') {
              for (uVar45 = uVar23 >> 1; uVar45 != 0; uVar45 = uVar45 - 1) {
                pcVar8 = pcVar35;
                pcVar35 = pcVar35 + 1;
                *pcVar8 = '\\';
              }
              if ((uVar23 & 1) == 0) break;
              pcVar8 = pcVar35;
              pcVar35 = pcVar35 + 1;
              *pcVar8 = '\"';
              pcVar52 = pcVar43;
            }
            else {
              for (; uVar23 != 0; uVar23 = uVar23 - 1) {
                pcVar8 = pcVar35;
                pcVar35 = pcVar35 + 1;
                *pcVar8 = '\\';
              }
            }
          }
          else {
            pcVar8 = pcVar35;
            pcVar35 = pcVar35 + 1;
            *pcVar8 = cVar27;
            pcVar52 = pcVar43;
          }
        }
        goto LAB_1008_26d9;
      }
      if (cVar27 != '\\') {
        pcVar8 = pcVar35;
        pcVar35 = pcVar35 + 1;
        *pcVar8 = cVar27;
        goto LAB_1008_26d9;
      }
      uVar23 = 0;
      do {
        uVar23 = uVar23 + 1;
        pcVar8 = pcVar43;
        pcVar43 = pcVar43 + 1;
      } while (*pcVar8 == '\\');
      if (*pcVar8 == '\"') {
        for (uVar45 = uVar23 >> 1; uVar45 != 0; uVar45 = uVar45 - 1) {
          pcVar8 = pcVar35;
          pcVar35 = pcVar35 + 1;
          *pcVar8 = '\\';
        }
        pcVar52 = pcVar43;
        if ((uVar23 & 1) == 0) goto LAB_1008_2715;
        pcVar8 = pcVar35;
        pcVar35 = pcVar35 + 1;
        *pcVar8 = '\"';
        goto LAB_1008_26d9;
      }
      for (; uVar23 != 0; uVar23 = uVar23 - 1) {
        pcVar8 = pcVar35;
        pcVar35 = pcVar35 + 1;
        *pcVar8 = '\\';
      }
    } while( true );
  }
  goto code_r0x10082603;
code_r0x100800b1:
  if (bVar61) {
LAB_1008_009a:
    if (*pcVar34 == (code)0x0) goto switchD_1008_34ff_caseD_94;
    iVar41 = 0xd;
    pcVar44 = (code *)s__C_FILE_INFO__1628_11fe;
    bVar61 = false;
    do {
      if (iVar41 == 0) break;
      iVar41 = iVar41 + -1;
      pcVar4 = pcVar34;
      pcVar34 = pcVar34 + 1;
      pcVar67 = pcVar44;
      pcVar44 = pcVar44 + 1;
      bVar61 = *pcVar67 == *pcVar4;
    } while (bVar61);
    unaff_DI = pcVar34;
    pcVar18 = unaff_SS;
    if (bVar61) goto switchD_1008_34ff_caseD_ac;
    iVar41 = 0x7fff;
    bVar61 = true;
    do {
      if (iVar41 == 0) break;
      iVar41 = iVar41 + -1;
      pcVar67 = pcVar34;
      pcVar34 = pcVar34 + 1;
      bVar61 = *pcVar67 == (code)0x0;
    } while (!bVar61);
    goto code_r0x100800b1;
  }
  goto switchD_1008_34ff_caseD_94;
LAB_1008_0a50:
  do {
    bVar61 = pcVar51 < *(code **)(unaff_DI + 0x14);
    pcVar51 = pcVar51 + -*(uint *)(unaff_DI + 0x14);
    pcVar22 = pcVar22 + -(-(uint)bVar61 & 0xd4);
    iVar41 = (**(code **)(unaff_DI + 0x16))(0x1008,*unaff_BP,unaff_BP[1],pcVar51,pcVar22);
    if (0 < iVar41) goto LAB_1008_0a84;
    if (iVar41 == 0) break;
    unaff_BP[-1] = (uint)pcVar22;
    unaff_BP[-2] = (uint)pcVar51;
  } while( true );
  if ((pcVar51 == (code *)*unaff_BP) && (pcVar22 == (code *)unaff_BP[1])) {
LAB_1008_0a84:
    if ((pcVar22 < in_stack_0000fff6) ||
       ((pcVar22 == in_stack_0000fff6 && (pcVar51 <= in_stack_0000fff4)))) {
      FUN_1008_0b45();
      uVar23 = unaff_BP[2] - unaff_BP[-2];
      uVar45 = ((unaff_BP[3] - (-(uint)(unaff_BP[2] < unaff_BP[-2]) & 0xd4)) - unaff_BP[-1]) +
               (-(uint)CARRY2(uVar23,*unaff_BP) & 0xd4) + unaff_BP[1];
      uVar23 = -(uint)(uVar23 + *unaff_BP < unaff_BP[-4]) & 0xd4;
      unaff_DI = extraout_DX_00;
      if ((uVar45 < uVar23) || (uVar45 - uVar23 < unaff_BP[-3])) {
        uVar23 = unaff_BP[3];
        uVar45 = unaff_BP[2];
        unaff_BP[3] = unaff_BP[-3];
        unaff_BP[2] = unaff_BP[-4];
        unaff_BP[-3] = unaff_BP[-1];
        puVar24 = (undefined *)unaff_BP[-2];
        unaff_BP[-4] = (uint)puVar24;
        unaff_BP[-1] = uVar23;
        unaff_BP[-2] = uVar45;
        in_stack_0000fff4 = in_stack_00000000;
      }
      else {
        pcVar43 = (char *)unaff_BP[1];
        pcVar22 = (code *)*unaff_BP;
        unaff_BP[1] = unaff_BP[-1];
code_r0x10080b03:
        *unaff_BP = unaff_BP[-2];
        pcVar25 = (code *)unaff_BP[-3];
code_r0x10080b08:
        ((code *)((int)unaff_BP + (int)unaff_DI))[-0x5ba] =
             (code)((char)((code *)((int)unaff_BP + (int)unaff_DI))[-0x5ba] + (char)pcVar22);
        unaff_BP[-1] = (uint)pcVar25;
        puVar24 = (undefined *)unaff_BP[-4];
        unaff_BP[-2] = (uint)puVar24;
        unaff_BP[-3] = (uint)pcVar43;
        unaff_BP[-4] = (uint)pcVar22;
        in_stack_0000fff4 = in_stack_00000000;
      }
      while ((param_3 <= param_1 &&
             ((param_1 != param_3 ||
              ((code *)CONCAT11(param_2._1_1_,(char)param_2) <= in_stack_0000fff4))))) {
        if (unaff_DI <= &stack0x0000) {
          return puVar24;
        }
      }
      pcVar51 = (code *)(CONCAT11(param_2._1_1_,(char)param_2) + *(uint *)(unaff_DI + 0x14));
      pcVar22 = (code *)(param_3 +
                        (-(uint)CARRY2(CONCAT11(param_2._1_1_,(char)param_2),
                                       *(uint *)(unaff_DI + 0x14)) & 0xd4));
      in_stack_0000fff6 = (code *)param_1;
      in_stack_00000000 = in_stack_0000fff4;
      unaff_BP = (uint *)register0x00000010;
    }
    else {
      FUN_1008_0b45();
      unaff_BP[-1] = (uint)pcVar22;
      unaff_BP[-2] = (uint)pcVar51;
      unaff_BP[-3] = (uint)in_stack_0000fff6;
      unaff_BP[-4] = (uint)in_stack_0000fff4;
      unaff_DI = extraout_DX;
    }
    while( true ) {
      bVar61 = CARRY2((uint)in_stack_0000fff4,*(uint *)(unaff_DI + 0x14));
      in_stack_0000fff4 = in_stack_0000fff4 + *(uint *)(unaff_DI + 0x14);
      in_stack_0000fff6 = in_stack_0000fff6 + (-(uint)bVar61 & 0xd4);
      if ((in_stack_0000fff4 == (code *)unaff_BP[2]) && (in_stack_0000fff6 == (code *)unaff_BP[3]))
      break;
      iVar41 = (**(code **)(unaff_DI + 0x16))
                         (0x1008,in_stack_0000fff4,in_stack_0000fff6,*unaff_BP,unaff_BP[1]);
      if (0 < iVar41) break;
      if (iVar41 != 0) {
        unaff_BP[-3] = (uint)in_stack_0000fff6;
        unaff_BP[-4] = (uint)in_stack_0000fff4;
      }
    }
  }
  goto LAB_1008_0a50;
FUN_1008_487b:
  cVar27 = (char)unaff_BP[-2];
  if ((cVar27 == 'd') || (cVar27 == 'i')) {
    *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x40;
LAB_1008_4a1d:
    *(undefined1 *)(unaff_BP + -4) = 10;
  }
  else {
    if (cVar27 == 'u') goto LAB_1008_4a1d;
    if (cVar27 == 'X') {
      *(undefined1 *)((int)unaff_BP + -3) = 7;
code_r0x10084a2d:
      if ((unaff_BP[-3] & 0x80) != 0) {
        unaff_BP[-9] = 2;
        *(undefined1 *)(unaff_BP + -8) = 0x30;
        *(char *)((int)unaff_BP + -0xf) = *(char *)((int)unaff_BP + -3) + 'Q';
      }
      *(undefined1 *)(unaff_BP + -4) = 0x10;
    }
    else {
      if (cVar27 == 'x') {
        *(undefined1 *)((int)unaff_BP + -3) = 0x27;
        goto code_r0x10084a2d;
      }
      if (cVar27 != 'o') {
        if (cVar27 == 'c') {
          uVar58 = FUN_1008_4b53();
          *(char *)(unaff_BP + -0x10b) = (char)uVar58;
          puVar24 = FUN_1008_4ac8((undefined *)CONCAT11(param_2._1_1_,(char)param_2),param_3,param_4
                                  ,(undefined *)param_5,(uint *)param_6,(undefined *)param_7,
                                  (int)param_8,(undefined *)param_9,(int)(char *)param_10,
                                  (char *)CONCAT22(in_stack_00000018,param_10._2_2_));
          return puVar24;
        }
        if (cVar27 == 's') {
          FUN_1008_4b6a();
          if ((unaff_DI == (code *)0x0) && (pcVar60 == (code *)0x0)) {
            puVar24 = FUN_1008_4ac8((undefined *)CONCAT11(param_2._1_1_,(char)param_2),param_3,
                                    param_4,(undefined *)param_5,(uint *)param_6,
                                    (undefined *)param_7,(int)param_8,(undefined *)param_9,
                                    (int)(char *)param_10,
                                    (char *)CONCAT22(in_stack_00000018,param_10._2_2_));
            return puVar24;
          }
          uVar23 = unaff_BP[-7];
          if (uVar23 != 0) goto code_r0x100848f8;
          goto LAB_1008_48fd;
        }
        if (cVar27 == 'n') {
          FUN_1008_4b6a();
          *(uint *)unaff_DI = unaff_BP[-5];
          pcVar34 = extraout_DX_04;
          pcVar33 = unaff_DI + 2;
          if ((unaff_BP[-3] & 0x10) != 0) {
            *(uint *)(unaff_DI + 2) = 0;
            pcVar33 = unaff_DI + 4;
          }
          goto LAB_1008_4753;
        }
        if (cVar27 == 'p') {
          if ((unaff_BP[-3] & 0x30) == 0) {
            FUN_1008_4b53();
            puVar24 = (undefined *)
                      FUN_1008_495c((undefined *)CONCAT11(param_2._1_1_,(char)param_2),param_3,
                                    param_4,(undefined *)param_5,(uint *)param_6,
                                    (undefined *)param_7,(int)param_8,(undefined *)param_9,
                                    (int)(char *)param_10,
                                    (char *)CONCAT22(in_stack_00000018,param_10._2_2_));
            return puVar24;
          }
          FUN_1008_4b5c();
          if ((*(byte *)((int)unaff_BP + -5) & 0x18) == 0) {
            *(undefined1 *)((int)unaff_BP + -3) = 7;
            FUN_1008_4bf2();
            FUN_1008_4bf2();
            *(undefined1 *)(unaff_BP + -0x109) = 0x3a;
            pcVar8 = param_10;
          }
          else {
            *(undefined1 *)((int)unaff_BP + -3) = 7;
            FUN_1008_4bf2();
            pcVar8 = param_10;
          }
          param_10._2_2_ = (char *)((ulong)pcVar8 >> 0x10);
          param_10._0_2_ = (char *)pcVar8;
          puVar24 = FUN_1008_4ac8((undefined *)CONCAT11(param_2._1_1_,(char)param_2),param_3,param_4
                                  ,(undefined *)param_5,(uint *)param_6,(undefined *)param_7,
                                  (int)param_8,(undefined *)param_9,(int)(char *)param_10,
                                  (char *)CONCAT22(in_stack_00000018,param_10._2_2_));
          param_10 = pcVar8;
          return puVar24;
        }
        if ((cVar27 == 'E') || (cVar27 == 'G')) {
          unaff_BP[-10] = unaff_BP[-10] + 1;
        }
        *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x40;
        bVar19 = (byte)unaff_BP[-2] | 0x20;
        if ((int)unaff_BP[-7] < 1) {
          if (unaff_BP[-7] == 0) {
            if (bVar19 == 0x67) {
              unaff_BP[-7] = 1;
            }
          }
          else {
            unaff_BP[-7] = 6;
          }
        }
        puVar53 = unaff_BP + -0x10b;
        in_stack_0000fff4 = (code *)unaff_BP[8];
        if ((*(byte *)((int)unaff_BP + -5) & 4) == 0) {
          (*pcRam16281406)(0x1008,unaff_BP[7],in_stack_0000fff4,puVar53);
          unaff_BP[7] = unaff_BP[7] + 8;
        }
        else {
          (*pcRam1628141a)(0x1008);
          unaff_BP[7] = unaff_BP[7] + 10;
        }
        if (((unaff_BP[-3] & 0x80) != 0) && (unaff_BP[-7] == 0)) {
          (*pcRam16281412)();
        }
        if ((bVar19 == 0x67) && ((unaff_BP[-3] & 0x80) == 0)) {
          (*pcRam1628140e)();
        }
        if ((char)*puVar53 == '-') {
          puVar53 = (uint *)((int)unaff_BP + -0x215);
          *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 1;
        }
        iVar41 = -1;
        puVar55 = puVar53;
        goto code_r0x10084a0e;
      }
      if ((unaff_BP[-3] & 0x80) != 0) {
        *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 2;
      }
      *(undefined1 *)(unaff_BP + -4) = 8;
    }
  }
  if ((unaff_BP[-3] & 0x10) == 0) {
    uVar23 = FUN_1008_4b53();
    if ((unaff_BP[-3] & 0x40) == 0) {
      uVar68 = (ulong)uVar23;
    }
    else {
      uVar68 = (ulong)(int)uVar23;
    }
  }
  else {
    uVar68 = FUN_1008_4b5c();
  }
  if (((unaff_BP[-3] & 0x40) != 0) && ((long)uVar68 < 0)) {
    *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 1;
    uVar68 = CONCAT22(-((int)(uVar68 >> 0x10) + (uint)((int)uVar68 != 0)),-(int)uVar68);
  }
  if ((int)unaff_BP[-7] < 0) {
    unaff_BP[-7] = 1;
  }
  else {
    *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] & 0xf7;
  }
  if (uVar68 == 0) {
    unaff_BP[-9] = 0;
  }
  puVar53 = (uint *)((int)unaff_BP + -0x17);
  pcVar43 = (char *)(uint)(byte)unaff_BP[-4];
  in_stack_00000000 = (code *)0x4ab2;
  FUN_1008_4bf2();
  if (((*(byte *)((int)unaff_BP + -5) & 2) != 0) &&
     ((pcVar43 == (char *)0x0 || ((char)*puVar53 != '0')))) {
    puVar53 = unaff_BP + -0xc;
    *(char *)puVar53 = '0';
    pcVar43 = pcVar43 + 1;
  }
  goto code_r0x10084ac8;
  while( true ) {
    iVar41 = iVar41 + -1;
    puVar69 = puVar55;
    puVar55 = (uint *)((int)puVar55 + 1);
    if ((char)*puVar69 == '\0') break;
code_r0x10084a0e:
    if (iVar41 == 0) break;
  }
  pcVar43 = (char *)((int)puVar55 + (-1 - (int)puVar53));
code_r0x10084ac8:
  if ((unaff_BP[-3] & 0x40) != 0) {
    if ((*(byte *)((int)unaff_BP + -5) & 1) == 0) {
      if ((unaff_BP[-3] & 1) == 0) {
        if ((unaff_BP[-3] & 2) != 0) {
          *(undefined1 *)(unaff_BP + -8) = 0x20;
          unaff_BP[-9] = 1;
        }
      }
      else {
        *(undefined1 *)(unaff_BP + -8) = 0x2b;
        unaff_BP[-9] = 1;
      }
    }
    else {
      *(undefined1 *)(unaff_BP + -8) = 0x2d;
      unaff_BP[-9] = 1;
    }
  }
  bVar19 = (byte)((unaff_BP[-6] - (int)pcVar43) - unaff_BP[-9] >> 8);
  if ((int)(unaff_BP[-6] - (int)pcVar43) < (int)unaff_BP[-9]) {
    bVar19 = 0;
  }
  uVar71 = SUB21(puVar53,0);
  uVar72 = (undefined1)((uint)puVar53 >> 8);
  bVar32 = (byte)((uint)pcVar43 >> 8);
  if ((unaff_BP[-3] & 0xc) == 0) {
    FUN_1008_4bd6();
    bVar19 = extraout_AH_00;
  }
  in_stack_0000fff6 = (code *)0x4b27;
  FUN_1008_4bb8();
  if (((unaff_BP[-3] & 8) != 0) && ((unaff_BP[-3] & 4) == 0)) {
    FUN_1008_4bd6();
    bVar19 = extraout_AH_01;
  }
  pcVar22 = (code *)((uint)bVar32 << 8);
  FUN_1008_4bb8();
  pcVar51 = (code *)((uint)bVar19 << 8);
  pcVar34 = extraout_DX_05;
  pcVar33 = (code *)CONCAT11(uVar72,uVar71);
  if ((unaff_BP[-3] & 4) != 0) {
    FUN_1008_4bd6();
    pcVar22 = pcVar51;
    pcVar34 = extraout_DX_06;
  }
  goto LAB_1008_4753;
FUN_1008_47a2:
  unaff_BP[-9] = 0;
  unaff_BP[-6] = 0;
  unaff_BP[-10] = 0;
  unaff_BP[-3] = 0x20;
  unaff_BP[-7] = 0xffff;
  goto LAB_1008_4753;
code_r0x1008d88c:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
  while( true ) {
    puVar53 = unaff_BP + -0x1b;
    iVar41 = (*(code *)unaff_BP[-6])(0x1008);
    if (iVar41 == 0) break;
LAB_1008_776f:
    if (unaff_BP[-0x16] == uVar23) {
      uVar58 = 0x1778;
      DIRECTEDYIELD(puVar53);
      break;
    }
  }
LAB_1008_778a:
  puVar24 = (undefined *)FREELIBRARY(uVar58);
  return puVar24;
  while( true ) {
    uVar23 = uVar23 - 1;
    pcVar67 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    if (*pcVar67 == (code)0x0) break;
code_r0x100848f8:
    if (uVar23 == 0) break;
  }
LAB_1008_48fd:
  puVar24 = FUN_1008_4ac8((undefined *)CONCAT11(param_2._1_1_,(char)param_2),param_3,param_4,
                          (undefined *)param_5,(uint *)param_6,(undefined *)param_7,(int)param_8,
                          (undefined *)param_9,(int)(char *)param_10,
                          (char *)CONCAT22(in_stack_00000018,param_10._2_2_));
  return puVar24;
  while( true ) {
    pcVar25 = (code *)(CONCAT11((char)((uint)pcVar25 >> 8),(char)cVar20 - 0x30) + (int)pcVar44 * 2);
    pcVar44 = pcVar25 + (int)pcVar44 * 8;
    if ((int)pcVar44 < 0) break;
LAB_1008_5e0c:
    pcVar67 = pcVar51;
    pcVar51 = pcVar51 + 1;
    cVar20 = *pcVar67;
    if (((byte)cVar20 < 0x30) || (0x39 < (byte)cVar20)) goto LAB_1008_5e35;
    if ((code *)0x666 < pcVar44) break;
  }
  pcVar44 = (code *)0x3fff;
  do {
    pcVar67 = pcVar51;
    pcVar51 = pcVar51 + 1;
    if ((byte)*pcVar67 < 0x30) break;
  } while ((byte)*pcVar67 < 0x3a);
LAB_1008_5e35:
  unaff_BP[-0xb] = unaff_BP[-0xb] + (((uint)pcVar44 ^ unaff_BP[-0xc]) - unaff_BP[-0xc]);
  unaff_BP[-9] = (uint)(pcVar51 + -1);
  if (unaff_BP[-0xd] == 0) {
LAB_1008_5f31:
    puVar9 = *(undefined2 **)(unaff_BP + 7);
    puVar57 = (undefined2 *)puVar9;
    for (iVar41 = 5; iVar41 != 0; iVar41 = iVar41 + -1) {
      puVar5 = puVar57;
      puVar57 = puVar57 + 1;
      *puVar5 = 0;
    }
  }
  else {
    *unaff_DI = (code)0x0;
    pcVar44 = unaff_DI + -1;
    if (unaff_BP[-0xd] < 0x19) {
      if (unaff_BP[-0xb] != 0) goto LAB_1008_5e7c;
    }
    else {
      cVar20 = *pcVar44;
      *pcVar44 = (code)0x0;
      unaff_BP[-0xd] = unaff_BP[-0xd] - 1;
      unaff_BP[-0xb] = unaff_BP[-0xb] + 1;
      pcVar44 = unaff_DI + -2;
      if ((byte)cVar20 < 5) {
LAB_1008_5e7c:
        for (; *pcVar44 == (code)0x0; pcVar44 = pcVar44 + -1) {
          unaff_BP[-0xd] = unaff_BP[-0xd] - 1;
          unaff_BP[-0xb] = unaff_BP[-0xb] + 1;
        }
      }
      else {
        *pcVar44 = (code)((char)*pcVar44 + 1);
      }
    }
    FUN_1008_6992(unaff_BP + -6,unaff_BP[-0xd],
                  (byte *)CONCAT13(uVar72,CONCAT12(uVar71,unaff_BP + -0x1a)));
    uVar23 = unaff_BP[-0xb];
    if (uVar23 == 0) {
LAB_1008_5eb6:
      uVar23 = unaff_BP[-2];
      uVar45 = unaff_BP[-3];
      uVar28 = unaff_BP[-4];
      uVar36 = unaff_BP[-5];
      if ((0x7fff < unaff_BP[-6]) && ((0x8000 < unaff_BP[-6] || ((uVar36 & 1) != 0)))) {
        bVar62 = 0xfffe < uVar36;
        uVar36 = uVar36 + 1;
        bVar61 = CARRY2(uVar28,(uint)bVar62);
        uVar28 = uVar28 + bVar62;
        uVar31 = (uint)bVar61;
        bVar61 = CARRY2(uVar45,uVar31);
        uVar45 = uVar45 + uVar31;
        uVar31 = (uint)bVar61;
        bVar61 = CARRY2(uVar23,uVar31);
        uVar23 = uVar23 + uVar31;
        if (bVar61) {
          uVar23 = uVar23 | 0x8000;
          unaff_BP[-1] = unaff_BP[-1] + 1;
        }
      }
      if (unaff_BP[-1] < 0x7fff) {
        if ((unaff_BP[-1] != 0) || (((uVar23 != 0 || uVar45 != 0) || uVar28 != 0) || uVar36 != 0)) {
          puVar69 = *(uint **)(unaff_BP + 7);
          uVar58 = (undefined2)((ulong)puVar69 >> 0x10);
          puVar53 = (uint *)puVar69;
          puVar53[3] = uVar23;
          puVar53[2] = uVar45;
          puVar53[1] = uVar28;
          *puVar69 = uVar36;
          puVar53[4] = unaff_BP[-1] | unaff_BP[-10];
          goto LAB_1008_5f13;
        }
LAB_1008_5f3d:
        unaff_BP[-7] = unaff_BP[-7] | 1;
        goto LAB_1008_5f31;
      }
    }
    else if ((int)uVar23 < 0x1450) {
      if (-0x1450 < (int)uVar23) {
        FUN_1008_621c(unaff_BP[2],unaff_BP[-0xb],
                      (undefined2 *)CONCAT13(uVar72,CONCAT12(uVar71,unaff_BP + -6)));
        goto LAB_1008_5eb6;
      }
      goto LAB_1008_5f3d;
    }
    unaff_BP[-7] = unaff_BP[-7] | 2;
    puVar9 = *(undefined2 **)(unaff_BP + 7);
    uVar58 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar57 = (undefined2 *)puVar9;
    puVar57[4] = unaff_BP[-10] | 0x7fff;
    puVar57[3] = 0x8000;
    puVar57[2] = 0;
    puVar57[1] = 0;
    *puVar9 = 0;
  }
LAB_1008_5f13:
  puVar69 = *(uint **)(unaff_BP + 5);
  *puVar69 = unaff_BP[-9];
  ((uint *)puVar69)[1] = unaff_BP[-8];
  return (undefined *)unaff_BP[-7];
switchD_1008_34ff_caseD_ac:
  pcVar44 = in_stack_00000000;
  pcVar60 = pcVar18;
  pcVar51 = unaff_DI;
  in(6);
  unaff_DI = (code *)0x1232;
  pcVar22 = (code *)((int)(undefined2 *)&DAT_1628_0003 + 1);
  while( true ) {
    pcVar33 = pcVar51 + 1;
    if ((byte)*pcVar51 < 0x41) break;
    pcVar34 = (code *)(uint)(byte)((char)*pcVar51 + 0xbfU << (sbyte)pcVar22);
    pcVar51 = pcVar51 + 2;
    bVar61 = (byte)*pcVar33 < 0x41;
    cVar20 = (code)((char)*pcVar33 + 0xbf);
code_r0x100800cb:
    if (bVar61) break;
    pcVar67 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    *pcVar67 = (code)((byte)cVar20 | (byte)pcVar34);
  }
switchD_1008_34ff_caseD_94:
  FUN_1008_01bf();
  FUN_1008_01bf();
  pcVar25 = (code *)FUN_1008_01bf();
switchD_1008_34ff_caseD_b0:
code_r0x100800f6:
  return pcVar25;
}


