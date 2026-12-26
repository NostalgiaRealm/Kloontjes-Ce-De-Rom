
/* ==== FUN_1008_487b @ 1008:487b ==== 
 * signature: undefined FUN_1008_487b(void)
 * body: 1008:487b-1008:494e
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10080874) overlaps instruction at (ram,0x10080873)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x0004 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x10085798) */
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

code * FUN_1008_487b(code *param_1,undefined2 param_2,code *param_3,code *param_4,undefined *param_5
                    ,uint *param_6,undefined *param_7,undefined *param_8,uint *param_9,
                    char *param_10,char *param_11,undefined2 param_12)

{
  byte *pbVar1;
  int *piVar2;
  code *pcVar3;
  undefined2 *puVar4;
  int *piVar5;
  uint *puVar6;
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
  code cVar19;
  byte bVar20;
  char cVar21;
  undefined1 extraout_AH;
  code *pcVar22;
  code *pcVar23;
  undefined2 uVar24;
  uint uVar25;
  int iVar26;
  code *pcVar27;
  undefined1 *puVar28;
  char cVar29;
  code *in_CX;
  code *pcVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  byte bVar35;
  code *extraout_DX;
  code *extraout_DX_00;
  uint extraout_DX_01;
  code *extraout_DX_02;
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
  code *pcVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  undefined2 *puVar47;
  uint *unaff_BP;
  uint uVar48;
  char *pcVar49;
  char *pcVar50;
  uint *puVar51;
  code *pcVar52;
  char *pcVar53;
  code *unaff_DI;
  int *piVar54;
  undefined2 *puVar55;
  undefined2 uVar56;
  code *unaff_ES;
  undefined2 unaff_CS;
  code *unaff_SS;
  bool bVar57;
  bool bVar58;
  uint in_FPUControlWord;
  uint in_FPUStatusWord;
  longdouble lVar59;
  longdouble in_ST0;
  longdouble in_ST1;
  undefined4 uVar60;
  long lVar61;
  ulong uVar62;
  code *pcVar63;
  code *in_stack_00000000;
  char cStack0004;
  undefined1 uStack0005;
  undefined2 in_stack_000087c4;
  undefined2 in_stack_000087c6;
  undefined2 in_stack_000087ca;
  undefined2 in_stack_000087d0;
  undefined2 in_stack_000087d2;
  code *in_stack_0000fff4;
  code *in_stack_0000fff6;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  
  uVar24 = _cStack0004;
  uStack0005 = (undefined1)((uint)_cStack0004 >> 8);
  cStack0004 = (char)uVar24;
  pcVar22 = (code *)&UINT_1628_1628;
code_r0x1008487b:
  cVar29 = (char)unaff_BP[-2];
  if ((cVar29 == 'd') || (cVar29 == 'i')) {
    *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x40;
LAB_1008_4a1d:
    *(undefined1 *)(unaff_BP + -4) = 10;
code_r0x10084a58:
    if ((unaff_BP[-3] & 0x10) == 0) {
      uVar25 = FUN_1008_4b53();
      if ((unaff_BP[-3] & 0x40) == 0) {
        uVar62 = (ulong)uVar25;
      }
      else {
        uVar62 = (ulong)(int)uVar25;
      }
    }
    else {
      uVar62 = FUN_1008_4b5c();
    }
    if (((unaff_BP[-3] & 0x40) != 0) && ((long)uVar62 < 0)) {
      *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 1;
      uVar62 = CONCAT22(-((int)(uVar62 >> 0x10) + (uint)((int)uVar62 != 0)),-(int)uVar62);
    }
    if ((int)unaff_BP[-7] < 0) {
      unaff_BP[-7] = 1;
    }
    else {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] & 0xf7;
    }
    if (uVar62 == 0) {
      unaff_BP[-9] = 0;
    }
    pcVar27 = (code *)((int)unaff_BP + -0x17);
    pcVar30 = (code *)(uint)(byte)unaff_BP[-4];
    FUN_1008_4bf2();
    if (((*(byte *)((int)unaff_BP + -5) & 2) != 0) &&
       ((pcVar30 == (code *)0x0 || (*pcVar27 != (code)0x30)))) {
      pcVar27 = (code *)(unaff_BP + -0xc);
      *pcVar27 = (code)0x30;
      pcVar30 = pcVar30 + 1;
    }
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
    iVar26 = (unaff_BP[-6] - (int)pcVar30) - unaff_BP[-9];
    if ((int)(unaff_BP[-6] - (int)pcVar30) < (int)unaff_BP[-9]) {
      iVar26 = 0;
    }
    uVar64 = SUB21(pcVar27,0);
    uVar66 = (undefined1)((uint)pcVar27 >> 8);
    bVar20 = (byte)((uint)pcVar30 >> 8);
    if ((unaff_BP[-3] & 0xc) == 0) {
      iVar26 = FUN_1008_4bd6();
    }
    uVar65 = (undefined1)iVar26;
    uVar67 = (undefined1)((uint)iVar26 >> 8);
    FUN_1008_4bb8();
    pcVar27 = (code *)CONCAT11(uVar67,uVar65);
    if (((unaff_BP[-3] & 8) != 0) && ((unaff_BP[-3] & 4) == 0)) {
      pcVar27 = (code *)FUN_1008_4bd6();
    }
    in_CX = (code *)((uint)bVar20 << 8);
    pcVar52 = (code *)CONCAT11(uVar66,uVar64);
    FUN_1008_4bb8();
    pcVar30 = extraout_DX_05;
    in_stack_00000000 = pcVar27;
    if ((unaff_BP[-3] & 4) != 0) {
      in_stack_00000000 = (code *)0x4b50;
      FUN_1008_4bd6();
      in_CX = pcVar27;
      pcVar30 = extraout_DX_06;
    }
  }
  else {
    if (cVar29 == 'u') goto LAB_1008_4a1d;
    if (cVar29 == 'X') {
      *(undefined1 *)((int)unaff_BP + -3) = 7;
code_r0x10084a2d:
      if ((unaff_BP[-3] & 0x80) != 0) {
        unaff_BP[-9] = 2;
        *(undefined1 *)(unaff_BP + -8) = 0x30;
        *(char *)((int)unaff_BP + -0xf) = *(char *)((int)unaff_BP + -3) + 'Q';
      }
      *(undefined1 *)(unaff_BP + -4) = 0x10;
      goto code_r0x10084a58;
    }
    if (cVar29 == 'x') {
      *(undefined1 *)((int)unaff_BP + -3) = 0x27;
      goto code_r0x10084a2d;
    }
    if (cVar29 == 'o') {
      if ((unaff_BP[-3] & 0x80) != 0) {
        *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 2;
      }
      *(undefined1 *)(unaff_BP + -4) = 8;
      goto code_r0x10084a58;
    }
    if (cVar29 == 'c') {
      uVar24 = FUN_1008_4b53();
      *(char *)(unaff_BP + -0x10b) = (char)uVar24;
      pcVar22 = (code *)FUN_1008_4ac8((undefined *)CONCAT11(uStack0005,cStack0004),param_3,param_4,
                                      param_5,param_6,param_7,(int)param_8,(undefined *)param_9,
                                      (int)param_10,(char *)CONCAT22(param_12,param_11));
      return pcVar22;
    }
    if (cVar29 == 's') {
      FUN_1008_4b6a();
      if ((unaff_DI == (code *)0x0) && (unaff_ES == (code *)0x0)) {
        pcVar22 = (code *)FUN_1008_4ac8((undefined *)CONCAT11(uStack0005,cStack0004),param_3,param_4
                                        ,param_5,param_6,param_7,(int)param_8,(undefined *)param_9,
                                        (int)param_10,(char *)CONCAT22(param_12,param_11));
        return pcVar22;
      }
      uVar25 = unaff_BP[-7];
      if (uVar25 != 0) goto code_r0x100848f8;
      goto LAB_1008_48fd;
    }
    if (cVar29 != 'n') {
      if (cVar29 == 'p') {
        if ((unaff_BP[-3] & 0x30) == 0) {
          FUN_1008_4b53();
          pcVar22 = (code *)FUN_1008_495c((undefined *)CONCAT11(uStack0005,cStack0004),param_3,
                                          param_4,param_5,param_6,param_7,(int)param_8,
                                          (undefined *)param_9,(int)param_10,
                                          (char *)CONCAT22(param_12,param_11));
          return pcVar22;
        }
        FUN_1008_4b5c();
        if ((*(byte *)((int)unaff_BP + -5) & 0x18) == 0) {
          *(undefined1 *)((int)unaff_BP + -3) = 7;
          FUN_1008_4bf2();
          FUN_1008_4bf2();
          *(undefined1 *)(unaff_BP + -0x109) = 0x3a;
        }
        else {
          *(undefined1 *)((int)unaff_BP + -3) = 7;
          FUN_1008_4bf2();
        }
        pcVar22 = (code *)FUN_1008_4ac8((undefined *)CONCAT11(uStack0005,cStack0004),param_3,param_4
                                        ,param_5,param_6,param_7,(int)param_8,(undefined *)param_9,
                                        (int)param_10,(char *)CONCAT22(param_12,param_11));
        return pcVar22;
      }
      if ((cVar29 == 'E') || (cVar29 == 'G')) {
        unaff_BP[-10] = unaff_BP[-10] + 1;
      }
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x40;
      bVar20 = (byte)unaff_BP[-2] | 0x20;
      if ((int)unaff_BP[-7] < 1) {
        if (unaff_BP[-7] == 0) {
          if (bVar20 == 0x67) {
            unaff_BP[-7] = 1;
          }
        }
        else {
          unaff_BP[-7] = 6;
        }
      }
      pcVar27 = (code *)(unaff_BP + -0x10b);
      in_stack_0000fff4 = (code *)unaff_BP[8];
      in_stack_0000fff6 = pcVar27;
      if ((*(byte *)((int)unaff_BP + -5) & 4) == 0) {
        (*pcRam16281406)(unaff_CS,unaff_BP[7]);
        unaff_BP[7] = unaff_BP[7] + 8;
      }
      else {
        (*pcRam1628141a)(unaff_CS);
        unaff_BP[7] = unaff_BP[7] + 10;
      }
      if (((unaff_BP[-3] & 0x80) != 0) && (unaff_BP[-7] == 0)) {
        (*pcRam16281412)();
      }
      if ((bVar20 == 0x67) && ((unaff_BP[-3] & 0x80) == 0)) {
        (*pcRam1628140e)();
      }
      if (*pcVar27 == (code)0x2d) {
        pcVar27 = (code *)((int)unaff_BP + -0x215);
        *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 1;
      }
      iVar26 = -1;
      pcVar30 = pcVar27;
      do {
        if (iVar26 == 0) break;
        iVar26 = iVar26 + -1;
        pcVar63 = pcVar30;
        pcVar30 = pcVar30 + 1;
      } while (*pcVar63 != (code)0x0);
      pcVar30 = pcVar30 + (-1 - (int)pcVar27);
      goto code_r0x10084ac8;
    }
    FUN_1008_4b6a();
    pcVar52 = unaff_DI + 2;
    *(uint *)unaff_DI = unaff_BP[-5];
    pcVar30 = extraout_DX_04;
    if ((unaff_BP[-3] & 0x10) != 0) {
      pcVar63 = pcVar52;
      pcVar52 = unaff_DI + 4;
      *(uint *)pcVar63 = 0;
    }
  }
LAB_1008_4753:
  pcVar8 = *(char **)(unaff_BP + 5);
  unaff_ES = (code *)((ulong)pcVar8 >> 0x10);
  pcVar27 = (code *)((char *)pcVar8 + 1);
  cVar29 = *pcVar8;
  unaff_BP[5] = (uint)pcVar27;
  *(char *)(unaff_BP + -2) = cVar29;
  if ((cVar29 == '\0') || ((int)unaff_BP[-5] < 0)) {
    pcVar22 = (code *)FUN_1008_4c23();
    return pcVar22;
  }
  pcVar42 = (code *)0x16b4;
  if ((byte)(cVar29 - 0x20U) < 0x59) {
    pcVar63 = (code *)CONCAT22(pcVar30,(code *)(uint)(*(byte *)(ulong)((byte)(cVar29 - 0x20U) +
                                                                      0x16b4) & 0xf));
  }
  else {
    pcVar63 = (code *)(ZEXT24(pcVar30) << 0x10);
  }
LAB_1008_477e:
  pcVar30 = (code *)((ulong)pcVar63 >> 0x10);
  bVar20 = (byte)((uint)in_CX >> 8);
  in_CX = (code *)CONCAT11(bVar20,4);
  cVar19 = (code)(*(byte *)ZEXT24(pcVar42 + (byte)((char)pcVar63 * '\b' +
                                                  *(char *)((int)unaff_BP + -7))) >> 4);
  *(code *)((int)unaff_BP + -7) = cVar19;
  pcVar23 = (code *)(int)(char)cVar19;
  bVar57 = false;
  pcVar42 = (code *)((int)pcVar23 * 2);
  bVar58 = pcVar23 == (code *)0x0;
  unaff_CS = 0x1008;
  cVar29 = (char)pcVar42;
  uVar64 = SUB21(unaff_SS,0);
  uVar66 = (undefined1)((uint)unaff_SS >> 8);
  unaff_DI = pcVar52;
  pcVar18 = pcVar22;
  switch(cVar19) {
  case (code)0x0:
    goto FUN_1008_4797;
  case (code)0x1:
    unaff_BP[-9] = 0;
    unaff_BP[-6] = 0;
    unaff_BP[-10] = 0;
    unaff_BP[-3] = 0x20;
    unaff_BP[-7] = 0xffff;
    goto LAB_1008_4753;
  case (code)0x2:
    cVar19 = *(code *)(unaff_BP + -2);
    if (cVar19 != (code)0x2d) {
      bVar58 = cVar19 == (code)0x2b;
      goto code_r0x100847c7;
    }
    *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 4;
    goto LAB_1008_4753;
  case (code)0x3:
    cVar29 = (char)unaff_BP[-2];
    in_CX = (code *)CONCAT11(bVar20,cVar29);
    if (cVar29 == '*') {
      pcVar27 = (code *)FUN_1008_4b53();
      if ((int)pcVar27 < 0) {
        pcVar27 = (code *)-(int)pcVar27;
        *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 4;
      }
    }
    else {
      in_CX = (code *)(uint)(byte)(cVar29 - 0x30);
      pcVar30 = (code *)((ulong)unaff_BP[-6] * 10 >> 0x10);
      pcVar27 = in_CX + (int)((ulong)unaff_BP[-6] * 10);
    }
    unaff_BP[-6] = (uint)pcVar27;
    goto LAB_1008_4753;
  case (code)0x4:
    unaff_BP[-7] = 0;
    goto LAB_1008_4753;
  case (code)0x5:
    cVar29 = (char)unaff_BP[-2];
    in_CX = (code *)CONCAT11(bVar20,cVar29);
    if (cVar29 == '*') {
      pcVar27 = (code *)FUN_1008_4b53();
      if ((int)pcVar27 < 0) {
        pcVar27 = (code *)0xffff;
      }
    }
    else {
      in_CX = (code *)(uint)(byte)(cVar29 - 0x30);
      pcVar30 = (code *)((ulong)unaff_BP[-7] * 10 >> 0x10);
      pcVar27 = in_CX + (int)((ulong)unaff_BP[-7] * 10);
    }
    unaff_BP[-7] = (uint)pcVar27;
    goto LAB_1008_4753;
  case (code)0x6:
    goto FUN_1008_4849;
  case (code)0x7:
    goto code_r0x1008487b;
  case (code)0x8:
  case (code)0xb6:
    goto code_r0x1008d88c;
  case (code)0x9:
  case (code)0xb7:
    pcVar23 = pcVar23 + 0x161b;
    unaff_BP[-3] = (uint)pcVar23;
    unaff_BP[-2] = (uint)pcVar30;
    if ((long)pcVar63 < 0) goto code_r0x100845fe;
    uVar60 = func_0x1008598e(0x1008,unaff_BP + -3);
    unaff_BP[-5] = (uint)uVar60;
    unaff_BP[-4] = (uint)((ulong)uVar60 >> 0x10);
    iVar26 = FUN_1008_3bda(uVar60);
    if (iVar26 != 0) {
      puVar6 = unaff_BP + -3;
      uVar25 = *puVar6;
      *puVar6 = *puVar6 + 0xe10;
      unaff_BP[-2] = unaff_BP[-2] + (uint)(0xf1ef < uVar25);
      if ((int)unaff_BP[-2] < 0) {
        return (code *)0x0;
      }
      uVar60 = func_0x1008598e(0x1008,unaff_BP + -3);
      uVar25 = (uint)((ulong)uVar60 >> 0x10);
      unaff_BP[-5] = (uint)uVar60;
      unaff_BP[-4] = uVar25;
      *(undefined2 *)((uint)uVar60 + 0x10) = 1;
    }
    goto code_r0x10084686;
  case (code)0xa:
  case (code)0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb:
  case (code)0xb9:
    lVar61 = func_0x10084468(0x1008,unaff_BP[3],unaff_BP[4],0x13eb,(uint *)&UINT_1628_1628);
    bVar58 = lVar61 == 0;
  case (code)0x86:
    if (!bVar58) {
      DAT_1628_121a = 2;
      return (code *)0xffff;
    }
    pcVar8 = *(char **)(unaff_BP + 3);
    uVar24 = (undefined2)((ulong)pcVar8 >> 0x10);
    if (((char *)pcVar8)[1] == ':') {
      if ((*pcVar8 != '\0') && (((char *)pcVar8)[2] == '\0')) {
        DAT_1628_121a = 2;
        return (code *)0xffff;
      }
      if ((*(byte *)(*pcVar8 + 0x12d5) & 1) == 0) {
        uVar25 = (uint)*(char *)unaff_BP[3];
      }
      else {
        uVar25 = (int)*pcVar8 + 0x20;
      }
      unaff_BP[-0x9d] = uVar25;
      uVar25 = uVar25 - 0x60;
    }
    else {
      uVar25 = FUN_1008_3fb6();
    }
    unaff_BP[-0x18] = uVar25;
    iVar26 = FUN_1008_1214();
    if (iVar26 != 0) {
      uVar60 = func_0x10084468(0x1008,unaff_BP[3]);
      uVar25 = (uint)((ulong)uVar60 >> 0x10) | (uint)uVar60;
      if (uVar25 == 0) {
        DAT_1628_121a = 2;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
        return (code *)0xffff;
      }
      puVar51 = FUN_1008_40de(unaff_BP + -0x9c,(uint)unaff_SS,
                              (byte *)CONCAT13((char)(unaff_BP[4] >> 8),
                                               CONCAT12((char)unaff_BP[4],unaff_BP[3])),0x104);
      unaff_BP[-0x1a] = (uint)puVar51;
      unaff_BP[-0x19] = uVar25;
      if (uVar25 == 0 && puVar51 == (uint *)0x0) {
        DAT_1628_121a = 2;
        return (code *)0xffff;
      }
      uVar25 = FUN_1008_402a((char *)CONCAT13((char)(unaff_BP[-0x19] >> 8),
                                              CONCAT12((char)unaff_BP[-0x19],puVar51)));
      if (uVar25 != 3) {
        DAT_1628_121a = 2;
        return (code *)0xffff;
      }
      bVar57 = FUN_1008_2096((char)unaff_BP[-0x18]);
      if (CONCAT11(extraout_AH,bVar57) == 0) {
        DAT_1628_121a = 2;
        return (code *)0xffff;
      }
      *(undefined1 *)((int)unaff_BP + -0x19) = 0x10;
      uVar25 = 0;
      unaff_BP[-9] = 0;
      unaff_BP[-10] = 0;
code_r0x10081fe6:
      unaff_BP[-0xb] = 0x21;
      unaff_BP[-0xc] = uVar25;
    }
    unaff_ES = (code *)((ulong)*(code **)(unaff_BP + 5) >> 0x10);
    pcVar42 = (code *)*(code **)(unaff_BP + 5);
    *(undefined2 *)(pcVar42 + 2) = 0;
    *(undefined2 *)(pcVar42 + 10) = 0;
    *(undefined2 *)(pcVar42 + 8) = 0;
    in_CX = (code *)unaff_BP[-0x18];
code_r0x10082002:
    *(code **)pcVar42 = in_CX + -1;
    *(code **)(pcVar42 + 0xc) = in_CX + -1;
    uVar25 = FUN_1008_1e04(*(byte *)((int)unaff_BP + -0x19),
                           (char *)CONCAT13((char)(unaff_BP[4] >> 8),
                                            CONCAT12((char)unaff_BP[4],unaff_BP[3])));
    uVar24 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
    iVar26 = (int)*(undefined4 *)(unaff_BP + 5);
    *(uint *)(iVar26 + 4) = uVar25;
    *(undefined2 *)(iVar26 + 6) = 1;
    uVar25 = unaff_BP[-9];
    *(uint *)(iVar26 + 0xe) = unaff_BP[-10];
    *(uint *)(iVar26 + 0x10) = uVar25;
    iVar26 = FUN_1008_3972(unaff_BP[-0xb] >> 9,(unaff_BP[-0xb] & 0x1e0) >> 5,
                           (byte)unaff_BP[-0xb] & 0x1f,unaff_BP[-0xc] >> 0xb,
                           (unaff_BP[-0xc] & 0x7e0) >> 5,((byte)unaff_BP[-0xc] & 0x1f) * 2);
    uVar24 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
    iVar41 = (int)*(undefined4 *)(unaff_BP + 5);
    *(int *)(iVar41 + 0x1a) = iVar26;
    *(uint *)(iVar41 + 0x1c) = uVar25;
    *(int *)(iVar41 + 0x16) = iVar26;
    *(uint *)(iVar41 + 0x18) = uVar25;
    *(int *)(iVar41 + 0x12) = iVar26;
    *(uint *)(iVar41 + 0x14) = uVar25;
    return (code *)0x0;
  case (code)0xc:
  case (code)0xba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd:
    in_CX = (code *)CONCAT11(bVar20,((code *)((int)unaff_BP + (int)pcVar52))[-0x3938]);
    pcVar63 = pcVar42 + (int)pcVar52 + -0x8000;
    *pcVar63 = (code)((char)*pcVar63 + bVar20);
    if ((*pcVar63 == (code)0x0) && ((bRam162816b1 & 0x80) == 0)) {
      *(undefined1 *)(unaff_BP + -3) = 0x80;
    }
    bVar57 = false;
    pcVar63 = (code *)swi(0x21);
    in_stack_000087d0 = in_stack_000087d2;
    pcVar42 = (code *)(*pcVar63)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    if (bVar57) {
      if ((pcVar42 != (code *)0x2) || (((uint)in_CX & 0x100) == 0)) {
code_r0x10081501:
        pcVar22 = (code *)FUN_1008_35ab();
        return pcVar22;
      }
      *(undefined1 *)((int)unaff_BP + -5) = 0;
      in_CX = (code *)unaff_BP[6];
      FUN_1008_1763();
      unaff_BP[6] = (uint)in_CX;
      in_stack_000087d0 = in_stack_000087ca;
      if (((char)unaff_BP[-2] != '\0') || ((unaff_BP[5] & 2) == 0)) {
        in_CX = (code *)0x0;
      }
code_r0x10081665:
      bVar57 = false;
      pcVar63 = (code *)swi(0x21);
      pcVar42 = (code *)(*pcVar63)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
      if (bVar57) {
code_r0x10081680:
        FUN_1008_35c3();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
        return (code *)0xffff;
      }
      if (((char)unaff_BP[-2] != '\0') || ((unaff_BP[5] & 2) == 0)) {
        pcVar63 = (code *)swi(0x21);
        (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
        bVar57 = false;
        pcVar63 = (code *)swi(0x21);
        in_stack_000087d0 = in_stack_000087c6;
        pcVar42 = (code *)(*pcVar63)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
        if (bVar57) goto code_r0x10081680;
        if (((*(byte *)((int)unaff_BP + -5) & 1) == 0) && ((unaff_BP[6] & 1) != 0)) {
          in_CX = (code *)(uint)(byte)((byte)in_CX | 1);
          bVar57 = false;
          pcVar63 = (code *)swi(0x21);
          in_stack_000087d0 = in_stack_000087c4;
          (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          if (bVar57) goto code_r0x10081680;
        }
      }
    }
    else {
      if (((uint)in_CX & 0x500) == 0x500) {
        pcVar63 = (code *)swi(0x21);
        (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
        goto code_r0x10081501;
      }
      *(undefined1 *)((int)unaff_BP + -5) = 1;
      pcVar63 = (code *)swi(0x21);
      (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
      if ((extraout_DX_01 & 0x80) != 0) {
        *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x40;
      }
      if ((unaff_BP[-3] & 0x40) == 0) {
        uVar25 = unaff_BP[5];
        if ((uVar25 & 0x200) != 0) {
          if ((uVar25 & 3) != 0) {
            pcVar63 = (code *)swi(0x21);
            (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
            pcVar22 = (code *)FUN_1008_16f5();
            return pcVar22;
          }
          pcVar63 = (code *)swi(0x21);
          (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
          pcVar63 = (code *)swi(0x21);
          (*pcVar63)();
          in_stack_000087d0 = in_stack_000087ca;
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          goto code_r0x10081665;
        }
        if (((unaff_BP[-3] & 0x80) != 0) && ((uVar25 & 2) != 0)) {
          pcVar63 = (code *)swi(0x21);
          (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          pcVar63 = (code *)swi(0x21);
          iVar26 = (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          if ((iVar26 != 0) && (*(char *)((int)unaff_BP + -3) == '\x1a')) {
            pcVar63 = (code *)swi(0x21);
            (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
            pcVar63 = (code *)swi(0x21);
            (*pcVar63)();
          }
          pcVar63 = (code *)swi(0x21);
          (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          pcVar22 = (code *)FUN_1008_16f5();
          return pcVar22;
        }
      }
    }
    if ((unaff_BP[-3] & 0x40) == 0) goto code_r0x100816fa;
    bVar20 = 0;
    goto LAB_1008_172a;
  case (code)0xe:
    iVar26 = FUN_1008_3972(unaff_BP[-2],(int)in_stack_00000000,(uint)param_1,
                           CONCAT11(uStack0005,cStack0004),(int)param_3,(int)param_4);
    piVar2 = *(int **)(unaff_BP + 3);
    *piVar2 = iVar26;
    ((int *)piVar2)[1] = (int)pcVar30;
    param_3 = (code *)(unaff_BP + -0x12);
    cStack0004 = 8;
    uStack0005 = 0x10;
    param_1 = (code *)0xe28;
    pcVar22 = (code *)FUN_1008_3bda((uint *)CONCAT22(unaff_SS,param_3));
    if (pcVar22 == (code *)0x0) {
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
      *(undefined2 *)((int)*(undefined4 *)(unaff_BP + 3) + 8) = 0;
      return (code *)0x0;
    }
    *(undefined2 *)((int)*(undefined4 *)(unaff_BP + 3) + 8) = 1;
    return pcVar22;
  case (code)0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x10:
    bVar35 = (byte)((ulong)pcVar63 >> 0x10);
    iVar26 = CONCAT11(bVar20,'\x04' - bVar35);
    pcVar42[-0x2ee8] = (code)(4 < bVar35 | (char)pcVar42[-0x2ee8] << 1);
    while (iVar26 = iVar26 + -1, iVar26 != 0) {
      bVar57 = (int)DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar62 = (ulong)CONCAT12(bVar57,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar62 | (uint)bVar57;
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar62 = (ulong)CONCAT12(bVar57,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar62 | (uint)bVar57;
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar62 = (ulong)CONCAT12(bVar57,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar62 | (uint)bVar57;
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar62 = (ulong)CONCAT12(bVar57,DAT_1628_18ba) << 1;
      DAT_1628_18ba = (code *)((uint)uVar62 | (uint)bVar57);
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar62 = (ulong)CONCAT12(bVar57,DAT_1628_18bc) << 1;
      DAT_1628_18bc = (code *)((uint)uVar62 | (uint)bVar57);
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar62 = (ulong)CONCAT12(bVar57,DAT_1628_18be) << 1;
      DAT_1628_18be = (code *)((uint)uVar62 | (uint)bVar57);
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar62 = (ulong)CONCAT12(bVar57,DAT_1628_18c0) << 1;
      DAT_1628_18c0 = (uint)uVar62 | (uint)bVar57;
      _DAT_1628_18d8 = (code *)((int)_DAT_1628_18d8 << 1 | (uint)((uVar62 & 0x10000) != 0));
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
    pcVar22 = DAT_1628_18dc;
    if (-1 < iVar26) {
      DAT_1628_18b4 = ~DAT_1628_18b4;
      DAT_1628_18b6 = ~DAT_1628_18b6;
      DAT_1628_18b8 = ~DAT_1628_18b8;
      DAT_1628_18ba = (code *)~(uint)DAT_1628_18ba;
      DAT_1628_18bc = (code *)~(uint)DAT_1628_18bc;
      DAT_1628_18be = (code *)~(uint)DAT_1628_18be;
      DAT_1628_18c0 = ~DAT_1628_18c0;
      DAT_1628_18b2 = ~DAT_1628_18b2 + 1;
      pcVar22 = (code *)FUN_1008_594c();
      _DAT_1628_18d8 = _DAT_1628_18d8 + 1;
    }
    DAT_1628_18c2 = DAT_1628_18c2 + 1;
    if ((DAT_1628_18b8 & 0x8000) != 0) {
      DAT_1628_18ba = DAT_1628_18ba + 1;
    }
    return pcVar22;
  case (code)0x11:
    lVar59 = (longdouble)0;
    unaff_BP[-5] = (uint)(in_ST0 < lVar59) << 8 | (uint)(NAN(in_ST0) || NAN(lVar59)) << 10 |
                   (uint)(in_ST0 == lVar59) << 0xe;
    pcVar63 = (code *)swi(0x3d);
    pcVar22 = (code *)(*pcVar63)();
    if ((*(byte *)((int)unaff_BP + -9) & 1) == 0) {
      *(undefined1 *)((int)unaff_BP + -0x11) = 3;
      return pcVar22;
    }
    return pcVar22;
  case (code)0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x14:
  case (code)0x31:
  case (code)0x9a:
    *pcVar42 = (code)((char)*pcVar42 + '\x01');
    return pcVar23;
  case (code)0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x16:
    if (bVar58) {
      pcVar52[-0x38a] = (code)((char)pcVar52[-0x38a] - 1);
    }
    goto LAB_1008_0a50;
  case (code)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x18:
    pcVar42[(int)pcVar52] = (code)((char)pcVar42[(int)pcVar52] + cVar29);
    pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + (char)cVar19);
    DAT_1628_190c = (code *)0x6df6;
    DAT_1628_190e = 0x1008;
    return pcVar23;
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
    if (in_CX != (code *)0x0) {
      pcVar22 = (code *)((ulong)*(code **)(unaff_BP + 5) >> 0x10);
      pcVar27 = (code *)*(code **)(unaff_BP + 5);
      unaff_ES = (code *)((ulong)*(code **)(unaff_BP + 3) >> 0x10);
      pcVar30 = (code *)*(code **)(unaff_BP + 3);
      pcVar63 = (code *)FUN_1008_04fc((uint)pcVar30,unaff_ES,(uint)pcVar27);
      in_CX = (code *)unaff_BP[7];
      if (((long)pcVar63 < 0) || ((uint)((code *)pcVar63 < in_CX) <= (uint)((ulong)pcVar63 >> 0x10))
         ) {
        while( true ) {
          pcVar42 = in_CX + -1;
          pcVar52 = pcVar30;
code_r0x100806f8:
          pcVar30 = (code *)~(uint)pcVar30;
          pcVar23 = (code *)~(uint)pcVar27;
          pcVar23 = pcVar23 + ((int)(pcVar30 +
                                    ((int)pcVar42 - (int)pcVar30 & -(uint)(pcVar42 < pcVar30))) -
                               (int)pcVar23 &
                              -(uint)(pcVar30 + ((int)pcVar42 - (int)pcVar30 &
                                                -(uint)(pcVar42 < pcVar30)) < pcVar23)) + 1;
          in_CX = in_CX + -(int)pcVar23;
          pcVar30 = pcVar52;
          for (uVar25 = (uint)pcVar23 >> 1; uVar25 != 0; uVar25 = uVar25 - 1) {
            pcVar3 = pcVar30;
            pcVar30 = pcVar30 + 2;
            pcVar63 = pcVar27;
            pcVar27 = pcVar27 + 2;
            *(uint *)pcVar3 = *(uint *)pcVar63;
          }
          for (uVar25 = (uint)(((uint)pcVar23 & 1) != 0); uVar25 != 0; uVar25 = uVar25 - 1) {
            pcVar3 = pcVar30;
            pcVar30 = pcVar30 + 1;
            pcVar63 = pcVar27;
            pcVar27 = pcVar27 + 1;
            *pcVar3 = *pcVar63;
          }
          if (in_CX == (code *)0x0) break;
          if (pcVar27 == (code *)0x0) {
            pcVar22 = pcVar22 + 0xd4;
          }
          if (pcVar30 == (code *)0x0) {
            unaff_ES = unaff_ES + 0xd4;
          }
        }
      }
      else {
        pcVar52 = in_CX + -1;
        pcVar42 = pcVar27 + (int)pcVar52;
        if (CARRY2((uint)pcVar27,(uint)pcVar52)) {
          pcVar22 = pcVar22 + 0xd4;
        }
        pcVar27 = pcVar30 + (int)pcVar52;
        if (CARRY2((uint)pcVar30,(uint)pcVar52)) {
          unaff_ES = unaff_ES + 0xd4;
        }
        while( true ) {
          pcVar30 = pcVar42 + ((int)(pcVar27 +
                                    ((int)(in_CX + -1) - (int)pcVar27 &
                                    -(uint)(in_CX + -1 < pcVar27))) - (int)pcVar42 &
                              -(uint)(pcVar27 + ((int)(in_CX + -1) - (int)pcVar27 &
                                                -(uint)(in_CX + -1 < pcVar27)) < pcVar42)) + 1;
          in_CX = in_CX + -(int)pcVar30;
          for (; pcVar30 != (code *)0x0; pcVar30 = pcVar30 + -1) {
            pcVar3 = pcVar27;
            pcVar27 = pcVar27 + -1;
            pcVar63 = pcVar42;
            pcVar42 = pcVar42 + -1;
            *pcVar3 = *pcVar63;
          }
          if (in_CX == (code *)0x0) break;
          if (pcVar42 == (code *)0xffff) {
            pcVar22 = pcVar22 + -0xd4;
          }
          if (pcVar27 == (code *)0xffff) {
            unaff_ES = unaff_ES + -0xd4;
          }
        }
      }
    }
    return (code *)unaff_BP[3];
  case (code)0x20:
  case (code)0x70:
  case (code)0x8f:
  case (code)0xaf:
    goto code_r0x10084690;
  case (code)0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x22:
    uVar43 = (uint)pcVar23 | 0x2b;
    goto LAB_1008_04ba;
  case (code)0x23:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x24:
    *pcVar42 = (code)((char)*pcVar42 + '\x01');
    return pcVar23;
  case (code)0x25:
    if (bVar58) {
      uVar25 = ((uint *)&UINT_1628_1590)[*(int *)((int)(undefined2 *)&DAT_1628_0007 + 1)] + 7;
    }
    else {
      uVar25 = ((uint *)&UINT_1628_1592)[*(int *)(pcVar42 + 8)];
    }
    unaff_BP[-2] = uVar25;
    if (((uint)pcVar27 & 3) == 0) {
      unaff_BP[-2] = unaff_BP[-2] + 1;
    }
    uVar25 = (int)(pcVar27 + -0x46) * 0x16d + ((int)(pcVar27 + -1) >> 2) + unaff_BP[-2];
    uVar60 = FUN_1008_0430(uVar25 - 0xd,((int)uVar25 >> 0xf) - (uint)(uVar25 < 0xd),7,0);
    iVar26 = (int)uVar60 - unaff_BP[-2];
    iVar41 = -iVar26;
    unaff_ES = (code *)((ulong)*(code **)(unaff_BP + 3) >> 0x10);
    pcVar42 = (code *)*(code **)(unaff_BP + 3);
    if (*(int *)(pcVar42 + 8) != 3) {
      if (*(int *)(pcVar42 + 0xe) < iVar41) {
        return (code *)0x1;
      }
      if (*(int *)(pcVar42 + 0xe) != iVar41) {
        return (code *)0x0;
      }
      if (0 < *(int *)(pcVar42 + 4)) {
        return (code *)0x0;
      }
      return (code *)0x1;
    }
    if (iVar41 < *(int *)(pcVar42 + 0xe)) {
      return (code *)0x1;
    }
    if (-*(int *)(pcVar42 + 0xe) != iVar26) {
      return (code *)0x0;
    }
    goto code_r0x10083c87;
  case (code)0x26:
    unaff_BP[-0x1a] = 0;
    puVar51 = (uint *)0x7765;
    iVar26 = (*(code *)unaff_BP[-4])();
    if (iVar26 == 0) goto LAB_1008_778a;
    uVar25 = unaff_BP[-2];
    unaff_BP[-7] = (uint)pcVar52;
    goto LAB_1008_776f;
  case (code)0x27:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x28:
    pcVar22 = (code *)FUN_1008_344a(param_1,(undefined *)CONCAT11(uStack0005,cStack0004),param_3,
                                    param_4,param_5,(undefined *)param_6,param_7,param_8,
                                    (int)param_9,(char *)CONCAT22(param_11,param_10));
    return pcVar22;
  case (code)0x29:
    *(code **)((code *)((int)unaff_BP + (int)pcVar27) + -0x1e) =
         pcVar27 + *(int *)((code *)((int)unaff_BP + (int)pcVar27) + -0x1e);
    goto code_r0x100802ee;
  case (code)0x2a:
    pcVar27 = pcVar52 + 1;
    bVar57 = cVar19 == *pcVar52;
    unaff_SS = pcVar22;
    goto code_r0x100800b1;
  case (code)0x2b:
    (pcVar42 + (int)pcVar52)[0x656] = (code)((byte)(pcVar42 + (int)pcVar52)[0x656] | 4);
    uVar25 = unaff_BP[6];
    if ((int)uVar25 < 0) {
      pcVar52 = pcVar52 + 1;
      uVar43 = unaff_BP[5];
      uVar25 = -(uint)(uVar43 != 0) - uVar25;
      unaff_BP[6] = uVar25;
      unaff_BP[5] = -uVar43;
    }
    if (uVar25 == 0) {
      pcVar22 = (code *)(code *)(((ulong)unaff_BP[4] % (ulong)unaff_BP[5] << 0x10 |
                                 (ulong)unaff_BP[3]) / (ulong)unaff_BP[5]);
    }
    else {
      uVar43 = unaff_BP[5];
      uVar31 = unaff_BP[4];
      uVar36 = unaff_BP[3];
      do {
        uVar34 = uVar25 & 1;
        uVar25 = uVar25 >> 1;
        uVar43 = (uint)(CONCAT12(uVar34 != 0,uVar43) >> 1);
        uVar34 = uVar31 & 1;
        uVar31 = uVar31 >> 1;
        uVar36 = (uint)(CONCAT12(uVar34 != 0,uVar36) >> 1);
      } while (uVar25 != 0);
      pcVar63 = (code *)(CONCAT22(uVar31,uVar36) / (ulong)uVar43);
      pcVar22 = (code *)pcVar63;
      lVar61 = (ulong)unaff_BP[5] * ((ulong)pcVar63 & 0xffff);
      uVar25 = (uint)((ulong)lVar61 >> 0x10);
      uVar43 = uVar25 + (int)pcVar22 * unaff_BP[6];
      if (((CARRY2(uVar25,(int)pcVar22 * unaff_BP[6])) || (unaff_BP[4] < uVar43)) ||
         ((unaff_BP[4] <= uVar43 && (unaff_BP[3] < (uint)lVar61)))) {
        pcVar22 = pcVar22 + -1;
      }
    }
    if (pcVar52 == (code *)0x1) {
      pcVar22 = (code *)-(int)pcVar22;
    }
    return pcVar22;
  case (code)0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2d:
    pcVar63 = pcVar42 + (int)pcVar52;
    *pcVar63 = (code)((char)*pcVar63 << 4 | (byte)*pcVar63 >> 4);
code_r0x100845fe:
    if ((int)(pcVar30 + ((code *)0xae7f < pcVar23) + 1) < 0) {
      uVar25 = (unaff_BP[-2] - 1) - (uint)(unaff_BP[-3] < 0x5180);
      if (-1 < (int)uVar25) {
        unaff_BP[-3] = unaff_BP[-3] + 0xae80;
        unaff_BP[-2] = uVar25;
        uVar60 = func_0x1008598e();
        uVar43 = (uint)((ulong)uVar60 >> 0x10);
        uVar25 = (uint)uVar60;
        unaff_BP[-5] = uVar25;
        unaff_BP[-4] = uVar43;
        *(int *)(uVar25 + 6) = *(int *)(uVar25 + 6) + 1;
        *(int *)(uVar25 + 0xc) = *(int *)(uVar25 + 0xc) + 1;
        *(int *)(uVar25 + 0xe) = *(int *)(uVar25 + 0xe) + 1;
      }
    }
    else {
      unaff_BP[-3] = (uint)(pcVar23 + 0x5180);
      unaff_BP[-2] = (uint)(pcVar30 + ((code *)0xae7f < pcVar23) + 1);
      uVar60 = func_0x1008598e();
      uVar43 = (uint)((ulong)uVar60 >> 0x10);
      uVar25 = (uint)uVar60;
      unaff_BP[-5] = uVar25;
      unaff_BP[-4] = uVar43;
      *(undefined2 *)(uVar25 + 10) = 0x45;
      *(undefined2 *)(uVar25 + 8) = 0xb;
      *(undefined2 *)(uVar25 + 6) = 0x1f;
      *(undefined2 *)(uVar25 + 0xc) = 3;
      *(undefined2 *)(uVar25 + 0xe) = 0x16c;
    }
code_r0x10084686:
    pcVar23 = (code *)unaff_BP[-5];
code_r0x10084689:
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return pcVar23;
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
    pcVar22 = (code *)FUN_1008_4d56((byte *)CONCAT22(in_stack_00000000,(byte *)unaff_BP[6]));
    puVar9 = *(undefined2 **)(unaff_BP + 4);
    uVar24 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar55 = (undefined2 *)puVar9;
    *puVar9 = *(undefined2 *)pcVar22;
    puVar55[1] = *(undefined2 *)(pcVar22 + 2);
    puVar55[2] = *(undefined2 *)(pcVar22 + 4);
    puVar55[3] = *(undefined2 *)(pcVar22 + 6);
    return pcVar22;
  case (code)0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x38:
  case (code)0x91:
  case (code)0x99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x39:
    return pcVar23;
  case (code)0x3a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3b:
    *(int *)((code *)((int)unaff_BP + (int)pcVar52) + 0x846) =
         *(int *)((code *)((int)unaff_BP + (int)pcVar52) + 0x846) + -1;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    uVar25 = unaff_BP[6];
    if ((int)uVar25 < 0) {
      uVar43 = unaff_BP[5];
      uVar25 = -(uint)(uVar43 != 0) - uVar25;
      unaff_BP[6] = uVar25;
      unaff_BP[5] = -uVar43;
    }
    if (uVar25 == 0) {
      in_CX = (code *)unaff_BP[5];
      pcVar30 = (code *)(unaff_BP[4] % (uint)in_CX);
      pcVar23 = (code *)unaff_BP[3];
      goto code_r0x10080477;
    }
    uVar43 = unaff_BP[5];
    uVar31 = unaff_BP[4];
    uVar36 = unaff_BP[3];
    do {
      uVar34 = uVar25 & 1;
      uVar25 = uVar25 >> 1;
      uVar43 = (uint)(CONCAT12(uVar34 != 0,uVar43) >> 1);
      uVar34 = uVar31 & 1;
      uVar31 = uVar31 >> 1;
      uVar36 = (uint)(CONCAT12(uVar34 != 0,uVar36) >> 1);
    } while (uVar25 != 0);
    uVar62 = CONCAT22(uVar31,uVar36) / (ulong)uVar43;
    uVar25 = (int)uVar62 * unaff_BP[6];
    lVar61 = (uVar62 & 0xffff) * (ulong)unaff_BP[5];
    uVar31 = (uint)((ulong)lVar61 >> 0x10);
    uVar43 = (uint)lVar61;
    uVar36 = uVar31 + uVar25;
    if (((CARRY2(uVar31,uVar25)) || (unaff_BP[4] < uVar36)) ||
       ((unaff_BP[4] <= uVar36 && (unaff_BP[3] < uVar43)))) {
      uVar43 = uVar43 - unaff_BP[5];
    }
LAB_1008_04ba:
    pcVar22 = (code *)(uVar43 - unaff_BP[3]);
    if ((int)(pcVar52 + -1) < 0) {
LAB_1008_04c3:
      pcVar22 = (code *)-(int)pcVar22;
    }
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return pcVar22;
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
    *(code **)(pcVar42 + (int)pcVar27 + 0x17) = pcVar52 + *(int *)(pcVar42 + (int)pcVar27 + 0x17);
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
    return pcVar23;
  case (code)0x49:
    puVar47 = (undefined2 *)0x9b15;
    unaff_BP[-5] = in_FPUStatusWord;
    pcVar63 = (code *)swi(0x3d);
    (*pcVar63)();
    lVar59 = _UINT_1628_15ae;
    if ((*(byte *)((int)unaff_BP + -9) & 0x41) == 0) {
      pcVar22 = (code *)*puVar47;
      *(undefined1 *)((int)unaff_BP + -0x11) = 5;
      if (*(char *)((int)unaff_BP + -0x11) < '\x01') {
        *(undefined1 *)((int)unaff_BP + -0x11) = 1;
      }
      return pcVar22;
    }
    lVar14 = (longdouble)0;
    in_ST0 = in_ST0 - (longdouble)(unkint10)(in_ST0 / _UINT_1628_15ae) * _UINT_1628_15ae;
    unaff_BP[-5] = (uint)NAN(_UINT_1628_15ae) << 8 | (uint)(_UINT_1628_15ae < lVar14) << 9 |
                   (uint)(_UINT_1628_15ae != lVar14) << 10 |
                   (uint)(_UINT_1628_15ae == lVar14) << 0xe;
    pcVar63 = (code *)swi(0x3d);
    (*pcVar63)();
    bVar20 = *(byte *)((int)unaff_BP + -9);
    if ((bVar20 & 2) != 0) {
      in_ST0 = lVar59 - in_ST0;
    }
    fptan(in_ST0);
    cVar29 = (char)(bVar20 << 1) >> 1;
    iVar26 = CONCAT11(bVar20 >> 2,(cVar29 << 1 | cVar29 < '\0') << 1 | bVar20 >> 1 & 1) + -2;
    return (code *)CONCAT11((char)((uint)iVar26 >> 8),(char)iVar26 + -2);
  case (code)0x4a:
  case (code)0x4f:
    DAT_1628_191a = DAT_1628_191a + 1;
    return (code *)0x0;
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
    *(uint *)(pcVar52 + 0x1c) = *(uint *)(pcVar52 + 0x1c) | (uint)pcVar27;
code_r0x10083c87:
    if (*(int *)(pcVar42 + 4) < 2) {
      return (code *)0x0;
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
    return (code *)0x1;
  case (code)0x54:
    pcVar42[(int)pcVar52] = (code)((char)pcVar42[(int)pcVar52] - cVar29);
    pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + (char)cVar19);
    return (code *)0x1;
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
      **(code **)(unaff_BP + 5) = *pcVar42;
      uVar24 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
      iVar26 = (int)*(undefined4 *)(unaff_BP + 5);
      *(undefined1 *)(iVar26 + 1) = *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 3) + 1);
      *(undefined1 *)(iVar26 + 2) = 0;
    }
    unaff_BP[3] = unaff_BP[3] + 2;
    unaff_BP[-2] = 0;
    unaff_BP[-3] = 0;
    uVar25 = unaff_BP[4];
    unaff_BP[-8] = unaff_BP[3];
    unaff_BP[-7] = uVar25;
    while( true ) {
      pcVar8 = *(char **)(unaff_BP + -8);
      uVar25 = (uint)((ulong)pcVar8 >> 0x10);
      if (*pcVar8 == '\0') break;
      if ((*pcVar8 == '/') || (*pcVar8 == '\\')) {
        unaff_BP[-3] = (uint)((char *)pcVar8 + 1);
        unaff_BP[-2] = uVar25;
      }
      else if (*pcVar8 == '.') {
        unaff_BP[-5] = (uint)(char *)pcVar8;
        unaff_BP[-4] = uVar25;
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
        iVar26 = unaff_BP[-3] - unaff_BP[3];
        if (0xff < iVar26) {
          iVar26 = 0xff;
        }
        FUN_1008_060e((char *)CONCAT22(unaff_BP[8],(char *)unaff_BP[7]),
                      (char *)CONCAT13((char)(unaff_BP[4] >> 8),
                                       CONCAT12((char)unaff_BP[4],unaff_BP[3])),iVar26);
        *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 7) + iVar26) = 0;
      }
      uVar25 = unaff_BP[-2];
      unaff_BP[3] = unaff_BP[-3];
      unaff_BP[4] = uVar25;
    }
    if (unaff_BP[-4] != 0 || unaff_BP[-5] != 0) {
      uVar25 = unaff_BP[3];
      if (uVar25 <= unaff_BP[-5]) {
        if (unaff_BP[10] != 0 || unaff_BP[9] != 0) {
          iVar26 = unaff_BP[-5] - uVar25;
          if (0xff < iVar26) {
            iVar26 = 0xff;
          }
          FUN_1008_060e((char *)CONCAT22(unaff_BP[10],(char *)unaff_BP[9]),
                        (char *)CONCAT13((char)(unaff_BP[4] >> 8),CONCAT12((char)unaff_BP[4],uVar25)
                                        ),iVar26);
          *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 9) + iVar26) = 0;
        }
        if (unaff_BP[0xc] != 0 || unaff_BP[0xb] != 0) {
          iVar26 = unaff_BP[-8] - unaff_BP[-5];
          if (0xff < iVar26) {
            iVar26 = 0xff;
          }
          pcVar22 = (code *)FUN_1008_060e((char *)CONCAT22(unaff_BP[0xc],(char *)unaff_BP[0xb]),
                                          (char *)CONCAT13((char)(unaff_BP[-4] >> 8),
                                                           CONCAT12((char)unaff_BP[-4],unaff_BP[-5])
                                                          ),iVar26);
          *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 0xb) + iVar26) = 0;
          return pcVar22;
        }
        return (code *)0x0;
      }
    }
    if (unaff_BP[10] != 0 || unaff_BP[9] != 0) {
      iVar26 = unaff_BP[-8] - unaff_BP[3];
      if (0xff < iVar26) {
        iVar26 = 0xff;
      }
      FUN_1008_060e((char *)CONCAT22(unaff_BP[10],(char *)unaff_BP[9]),
                    (char *)CONCAT13((char)(unaff_BP[4] >> 8),
                                     CONCAT12((char)unaff_BP[4],unaff_BP[3])),iVar26);
      *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 9) + iVar26) = 0;
    }
    uVar25 = unaff_BP[0xc];
    uVar43 = unaff_BP[0xb];
    if ((code *)(uVar25 | uVar43) != (code *)0x0) {
      **(undefined1 **)(unaff_BP + 0xb) = 0;
    }
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return (code *)(uVar25 | uVar43);
  case (code)0x5a:
    lVar59 = (longdouble)
             (double)CONCAT26(param_5,CONCAT24(param_4,CONCAT22(param_3,CONCAT11(uStack0005,
                                                                                 cStack0004))));
    FUN_1008_0740();
    DAT_1628_1210 = (double)lVar59;
    pcVar63 = (code *)swi(0x3d);
    pcVar22 = (code *)(*pcVar63)();
    return pcVar22;
  case (code)0x5b:
    if (bVar58) {
      pcVar52[0x10] = (code)0x0;
      goto code_r0x10084e8a;
    }
    goto code_r0x10084e8d;
  case (code)0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x5d:
    pcVar22 = (code *)(*DAT_1628_190c)();
    return pcVar22;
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
    pcVar23 = (code *)((int)(char)cVar19 | 0xb);
code_r0x10084e8d:
    if (pcVar23 == (code *)0x0 && unaff_BP[8] == 0) goto LAB_1008_4ee0;
    lVar61 = (ulong)unaff_BP[9] * 0x4d10 + (ulong)((unaff_BP[9] >> 8) * 0x4d);
    uVar43 = (uint)lVar61;
    uVar25 = (uint)*(byte *)((int)unaff_BP + 0x11) * 0x9a;
    iVar26 = ((int)((ulong)lVar61 >> 0x10) + (uint)CARRY2(uVar43,uVar25) + -0x1343) -
             (uint)(uVar43 + uVar25 < 0x12f4);
    FUN_1008_621c(1,-iVar26,(undefined2 *)CONCAT13(uVar66,CONCAT12(uVar64,unaff_BP + 4)));
    while (0x3ffe < unaff_BP[9]) {
      iVar26 = iVar26 + 1;
      FUN_1008_62f1((int *)&UNK_1008_4e48,(uint *)CONCAT13(uVar66,CONCAT12(uVar64,unaff_BP + 4)));
    }
    *(int *)unaff_BP[2] = iVar26;
    uVar25 = unaff_BP[-1];
    if (((unaff_BP[3] & 1) != 0) && (uVar25 = uVar25 + iVar26, (int)uVar25 < 0)) goto LAB_1008_4ee0;
    if (0x15 < uVar25) {
      uVar25 = 0x15;
    }
    unaff_BP[-1] = uVar25;
    unaff_BP[-6] = uVar25 + 1;
    uVar25 = unaff_BP[8];
    cVar29 = '\0';
    uVar43 = unaff_BP[7];
    uVar31 = unaff_BP[6];
    uVar36 = unaff_BP[5];
    uVar34 = unaff_BP[4];
    for (cVar21 = -((char)unaff_BP[9] + '\x02'); cVar21 != '\0'; cVar21 = cVar21 + -1) {
      uVar32 = uVar25 & 1;
      uVar25 = uVar25 >> 1;
      uVar33 = uVar43 & 1;
      uVar37 = uVar31 & 1;
      uVar38 = uVar36 & 1;
      cVar29 = (char)(CONCAT11((uVar34 & 1) != 0,cVar29) >> 1);
      uVar43 = (uint)(CONCAT12(uVar32 != 0,uVar43) >> 1);
      uVar31 = (uint)(CONCAT12(uVar33 != 0,uVar31) >> 1);
      uVar36 = (uint)(CONCAT12(uVar37 != 0,uVar36) >> 1);
      uVar34 = (uint)(CONCAT12(uVar38 != 0,uVar34) >> 1);
    }
    unaff_BP[-5] = uVar34;
    LOCK();
    uVar34 = unaff_BP[-5];
    unaff_BP[-5] = unaff_BP[2] + 4;
    UNLOCK();
    do {
      unaff_BP[9] = uVar25;
      unaff_BP[8] = uVar43;
      unaff_BP[7] = uVar31;
      unaff_BP[6] = uVar36;
      unaff_BP[5] = uVar34;
      *(char *)((int)unaff_BP + 9) = cVar29;
      uVar62 = (ulong)CONCAT12(cVar29 < '\0',uVar34) << 1;
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar13 = (ulong)CONCAT12(bVar57,uVar36) << 1;
      bVar58 = (uVar13 & 0x10000) != 0;
      uVar10 = (ulong)CONCAT12(bVar58,uVar31) << 1;
      bVar16 = (uVar10 & 0x10000) != 0;
      uVar11 = (ulong)CONCAT12(bVar16,uVar43) << 1;
      bVar17 = (uVar11 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar17,uVar25) << 1;
      uVar43 = (uint)((uVar62 & 0xffff | (ulong)(cVar29 < '\0')) << 1) |
               (uint)((char)(cVar29 * '\x02') < '\0');
      uVar31 = (uint)((uVar13 & 0xffff | (ulong)bVar57) << 1) | (uint)((uVar62 & 0x8000) != 0);
      uVar34 = (uint)((uVar10 & 0xffff | (ulong)bVar58) << 1) | (uint)((uVar13 & 0x8000) != 0);
      uVar32 = (uint)((uVar11 & 0xffff | (ulong)bVar16) << 1) | (uint)((uVar10 & 0x8000) != 0);
      uVar40 = (uint)((uVar12 & 0xffff | (ulong)bVar17) << 1) | (uint)((uVar11 & 0x8000) != 0);
      cVar21 = cVar29 * '\x04' + *(byte *)((int)unaff_BP + 9);
      uVar25 = (uint)CARRY1(cVar29 * '\x04',*(byte *)((int)unaff_BP + 9));
      uVar36 = uVar43 + unaff_BP[5];
      uVar43 = (uint)(CARRY2(uVar43,unaff_BP[5]) || CARRY2(uVar36,uVar25));
      uVar33 = uVar31 + unaff_BP[6];
      uVar31 = (uint)(CARRY2(uVar31,unaff_BP[6]) || CARRY2(uVar33,uVar43));
      uVar37 = uVar34 + unaff_BP[7];
      uVar34 = (uint)(CARRY2(uVar34,unaff_BP[7]) || CARRY2(uVar37,uVar31));
      uVar38 = uVar32 + unaff_BP[8];
      uVar32 = (uint)(CARRY2(uVar32,unaff_BP[8]) || CARRY2(uVar38,uVar34));
      uVar39 = uVar40 + unaff_BP[9];
      cVar29 = cVar21 * '\x02';
      uVar62 = (ulong)CONCAT12(cVar21 < '\0',uVar36 + uVar25) << 1;
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar13 = (ulong)CONCAT12(bVar57,uVar33 + uVar43) << 1;
      uVar36 = (uint)uVar13 | (uint)bVar57;
      bVar57 = (uVar13 & 0x10000) != 0;
      uVar13 = (ulong)CONCAT12(bVar57,uVar37 + uVar31) << 1;
      uVar31 = (uint)uVar13 | (uint)bVar57;
      bVar57 = (uVar13 & 0x10000) != 0;
      uVar13 = (ulong)CONCAT12(bVar57,uVar38 + uVar34) << 1;
      uVar43 = (uint)uVar13 | (uint)bVar57;
      bVar57 = (uVar13 & 0x10000) != 0;
      uVar13 = (ulong)CONCAT12(bVar57,uVar39 + uVar32) << 1;
      uVar25 = (uint)uVar13 | (uint)bVar57;
      bVar20 = (((((uVar12 & 0x10000) != 0) << 1 | (uVar12 & 0x8000) != 0) +
                (CARRY2(uVar40,unaff_BP[9]) || CARRY2(uVar39,uVar32))) * '\x02' |
               (uVar13 & 0x10000) != 0) + 0x30;
      LOCK();
      pbVar1 = (byte *)unaff_BP[-5];
      unaff_BP[-5] = (uint)uVar62 | (uint)(cVar21 < '\0');
      UNLOCK();
      *pbVar1 = bVar20;
      LOCK();
      uVar34 = unaff_BP[-5];
      unaff_BP[-5] = (uint)(pbVar1 + 1);
      UNLOCK();
      puVar6 = unaff_BP + -6;
      *puVar6 = *puVar6 - 1;
    } while (*puVar6 != 0);
    piVar5 = (int *)unaff_BP[2];
    piVar54 = (int *)(unaff_BP[-5] - 2);
    bVar57 = bVar20 == 0x35;
    if (0x34 < bVar20) {
      for (; piVar5 + 2 <= piVar54; piVar54 = (int *)((int)piVar54 + -1)) {
        if ((char)*piVar54 != '9') goto LAB_1008_5033;
        *(char *)piVar54 = '0';
      }
      piVar54 = (int *)((int)piVar54 + 1);
      *(char *)piVar54 = '0';
      *piVar5 = *piVar5 + 1;
LAB_1008_5033:
      *(char *)piVar54 = (char)*piVar54 + '\x01';
      *(char *)((int)piVar5 + 3) = ((char)piVar54 - (char)(piVar5 + 2)) + '\x01';
      return (code *)0x1;
    }
    uVar25 = unaff_BP[-1];
    if (uVar25 != 0) {
      do {
        if (uVar25 == 0) break;
        uVar25 = uVar25 - 1;
        piVar2 = piVar54;
        piVar54 = (int *)((int)piVar54 + -1);
        bVar57 = (char)*piVar2 == '0';
      } while (bVar57);
      if (!bVar57) {
        *(char *)((int)piVar5 + 3) = (char)uVar25 + '\x01';
        return (code *)0x1;
      }
    }
LAB_1008_4ee0:
    puVar55 = (undefined2 *)unaff_BP[2];
    *puVar55 = 0;
    *(undefined1 *)(puVar55 + 1) = 0x20;
    *(undefined1 *)((int)puVar55 + 3) = 0;
    *(undefined1 *)(puVar55 + 2) = 0;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return (code *)0x1;
  case (code)0x63:
  case (code)0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x64:
  case (code)0x7e:
    if (pcVar27 == (code *)0x1) {
      pcVar23[(int)in_CX] = (code)0x30;
      (pcVar23 + (int)in_CX)[1] = (code)0x0;
    }
    puVar28 = (undefined1 *)unaff_BP[5];
    uVar25 = unaff_BP[6];
    unaff_BP[-5] = (uint)puVar28;
    unaff_BP[-4] = uVar25;
    if (**(int **)(unaff_BP + -3) == 0x2d) {
      *puVar28 = 0x2d;
      unaff_BP[-5] = (uint)(puVar28 + 1);
    }
    uVar24 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + -3) >> 0x10);
    iVar26 = (int)*(undefined4 *)(unaff_BP + -3);
    if (*(int *)(iVar26 + 2) < 1) {
      FUN_1008_2d9c(1,(char *)unaff_BP[-5],unaff_BP[-4]);
      puVar7 = *(undefined1 **)(unaff_BP + -5);
      unaff_BP[-5] = unaff_BP[-5] + 1;
      *puVar7 = 0x30;
    }
    else {
      unaff_BP[-5] = unaff_BP[-5] + *(int *)(iVar26 + 2);
    }
    if (0 < (int)unaff_BP[7]) {
      FUN_1008_2d9c(1,(char *)unaff_BP[-5],unaff_BP[-4]);
      puVar7 = *(undefined1 **)(unaff_BP + -5);
      unaff_BP[-5] = unaff_BP[-5] + 1;
      *puVar7 = 0x2e;
      uVar24 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + -3) >> 0x10);
      iVar26 = (int)*(undefined4 *)(unaff_BP + -3);
      if (*(int *)(iVar26 + 2) < 0) {
        if (DAT_1628_13fa == '\0') {
          uVar25 = -*(int *)(iVar26 + 2);
          if (-unaff_BP[7] != *(int *)(iVar26 + 2) && (int)unaff_BP[7] <= (int)uVar25) {
            uVar25 = unaff_BP[7];
          }
        }
        else {
          uVar25 = -*(int *)(iVar26 + 2);
        }
        unaff_BP[7] = uVar25;
        FUN_1008_2d9c(uVar25,(char *)unaff_BP[-5],unaff_BP[-4]);
        FUN_1008_08fc((undefined2 *)CONCAT22(unaff_BP[-4],(undefined2 *)unaff_BP[-5]),0x30,
                      unaff_BP[7]);
      }
    }
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return (code *)unaff_BP[5];
  case (code)0x65:
    bVar20 = in_ST1 < in_ST0 | (byte)(((uint)(in_ST1 == in_ST0) << 0xe) >> 8);
    pcVar63 = (code *)swi(0x3d);
    (*pcVar63)();
    iVar26 = (bVar20 & 0x41) << 7;
    bVar20 = (byte)iVar26;
    return (code *)CONCAT11((char)((uint)iVar26 >> 8) << 1 | bVar20,bVar20);
  case (code)0x66:
    if (!bVar58) {
      DAT_1628_29fb = DAT_1628_29fb | 1;
    }
    return (code *)&DAT_1628_29fa;
  case (code)0x67:
    goto code_r0x10080b03;
  case (code)0x68:
    *(code **)pcVar52 = pcVar42;
    *(uint **)(pcVar52 + 10) = (uint *)&UINT_1628_1628;
    *(code **)(pcVar52 + 8) = pcVar42;
    *(uint **)(pcVar52 + 6) = (uint *)&UINT_1628_1628;
    *(code **)(pcVar52 + 4) = pcVar42;
    return pcVar23;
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
    while (uVar25 = unaff_BP[-7], unaff_BP[-7] = unaff_BP[-7] - 1, uVar25 != 0) {
      puVar7 = *(undefined1 **)(unaff_BP + -5);
      unaff_BP[-5] = unaff_BP[-5] + 1;
      uVar64 = *puVar7;
      puVar7 = *(undefined1 **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar7 = uVar64;
    }
    while (uVar25 = unaff_BP[7], unaff_BP[7] = unaff_BP[7] - 1, 0 < (int)uVar25) {
      puVar7 = *(undefined1 **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar7 = 0x30;
    }
    **(undefined1 **)(unaff_BP + -3) = 0;
    return (code *)unaff_BP[5];
  case (code)0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x71:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x72:
    pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + (char)cVar19);
    pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + (char)cVar19);
    pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + (char)cVar19);
    pcVar23 = pcVar22;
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
    uVar66 = 4;
    uVar65 = 0;
    uVar25 = (uint)bVar20;
    uVar64 = 0;
    pcVar63 = (code *)swi(0x21);
    (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    pcVar22 = extraout_DX_02;
    if ((pcVar42 != extraout_DX_02) && (pcVar22 = extraout_DX_02, (char)in_stack_0000fff6 == '\x17')
       ) {
      in_CX = pcVar27;
      pcVar22 = pcVar42;
    }
    pcVar27 = (code *)FUN_1008_3972((uint)(in_CX + -0x7bc),(uint)pcVar22 >> 8,(uint)pcVar22 & 0xff,
                                    uVar25,CONCAT11(uVar64,bVar20),CONCAT11(uVar65,uVar66));
    if (unaff_BP[4] != 0) {
      piVar2 = *(int **)(unaff_BP + 3);
      ((int *)piVar2)[1] = (int)pcVar22;
      *piVar2 = (int)pcVar27;
    }
    return pcVar27;
  case (code)0x79:
    goto switchD_1008_34ff_caseD_b0;
  case (code)0x7a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x7f:
    unaff_BP[-3] = (uint)pcVar23 | 0xc00;
    **(longdouble **)(unaff_BP + 8) = ROUND(in_ST0);
    return (code *)((uint)pcVar23 | 0xc00);
  case (code)0x80:
    uVar25 = *(uint *)(pcVar52 + 2);
    uVar43 = *(uint *)(pcVar52 + 4);
    uVar31 = *(uint *)(pcVar52 + 8);
    uVar36 = *(uint *)(pcVar52 + 10);
    bVar57 = false;
    pcVar63 = (code *)swi(0x21);
    pcVar63 = (code *)(*pcVar63)();
    pcVar22 = (code *)pcVar63;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    puVar9 = *(undefined2 **)(unaff_BP + 5);
    uVar24 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar55 = (undefined2 *)puVar9;
    *puVar9 = pcVar22;
    puVar55[1] = uVar25;
    puVar55[2] = uVar43;
    puVar55[3] = (int)((ulong)pcVar63 >> 0x10);
    puVar55[4] = uVar31;
    puVar55[5] = uVar36;
    if (bVar57) {
      FUN_1008_35bd();
      puVar9 = *(undefined2 **)(unaff_BP + 5);
      uVar24 = (undefined2)((ulong)puVar9 >> 0x10);
      puVar55 = (undefined2 *)puVar9;
      pcVar22 = (code *)*puVar9;
    }
    puVar55[6] = (uint)bVar57;
    return pcVar22;
  case (code)0x81:
  case (code)0x84:
  case (code)0x87:
  case (code)0x8a:
    uVar25 = (uint)pcVar23 | 0x6f74;
    goto code_r0x10082603;
  case (code)0x82:
  case (code)0x85:
  case (code)0x88:
  case (code)0x8b:
code_r0x100847c7:
    if (bVar58) {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 1;
    }
    else if (cVar19 == (code)0x20) {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 2;
    }
    else if (cVar19 == (code)0x23) {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x80;
    }
    else {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 8;
    }
    goto LAB_1008_4753;
  case (code)0x83:
    goto code_r0x10080b08;
  case (code)0x89:
    (pcVar42 + (int)pcVar27)[0x17] = (pcVar42 + (int)pcVar27)[0x17];
    goto code_r0x100802ee;
  case (code)0x8c:
    if (bVar58) goto LAB_1008_6cda;
    pcVar52 = (code *)FUN_1008_6aa8((int *)pcVar27);
    unaff_BP[-2] = *(uint *)(pcVar27 + 0xf4);
    FUN_1008_6d06((undefined2 *)pcVar27);
    cVar19 = pcVar27[0xb];
    unaff_BP[-0xb] = (uint)(byte)cVar19;
    if (DAT_1628_122c < (int)(uint)(byte)cVar19) {
      iVar26 = FUN_1008_0fc9(0x1008,unaff_BP[-0xb]);
      if (iVar26 < 0) goto LAB_1008_6c52;
LAB_1008_6c6a:
      uVar25 = 0;
    }
    else {
      lVar61 = FUN_1008_1454(0x1008,(uint)(byte)pcVar27[0xb]);
      if (-1 < (int)lVar61) goto LAB_1008_6c6a;
LAB_1008_6c52:
      uVar25 = 1;
    }
    unaff_BP[-10] = uVar25;
    if (uVar25 == 0) {
      if (unaff_BP[-2] == 0) goto LAB_1008_6cda;
      cStack0004 = 0x28;
      uStack0005 = 0x16;
      param_1 = (code *)0x1906;
      FUN_1008_3f7a((char *)CONCAT22(unaff_SS,unaff_BP + -7),(char *)0x16281906);
      unaff_BP[-9] = (uint)(unaff_BP + -6);
      unaff_BP[-8] = (uint)unaff_SS;
      if ((char)unaff_BP[-7] == '\\') {
        unaff_BP[-9] = unaff_BP[-9] - 1;
      }
      else {
        cStack0004 = 0x28;
        uStack0005 = 0x16;
        param_1 = (code *)0x1908;
        FUN_1008_6d3e(0x1008,(char *)CONCAT22(unaff_SS,unaff_BP + -7),(char *)0x16281908);
      }
      param_6 = (uint *)0xa;
      param_5 = (undefined *)unaff_BP[-8];
      param_4 = (code *)unaff_BP[-9];
      param_3 = (code *)unaff_BP[-2];
      cStack0004 = 8;
      uStack0005 = 0x10;
      param_1 = (code *)0x6cc3;
      FUN_1008_6cea(0x1008,(int)param_3,(byte *)CONCAT22(param_5,param_4),10);
      param_9 = unaff_BP + -7;
      param_8 = (undefined *)0x1008;
      param_7 = (undefined *)0x6cd0;
      iVar26 = FUN_1008_1168();
      if (iVar26 == 0) goto LAB_1008_6cda;
    }
    pcVar52 = (code *)0xffff;
LAB_1008_6cda:
    pcVar27[10] = (code)0x0;
    return pcVar52;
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
    puVar51 = (uint *)&stack0xfffe;
    cVar29 = '\t';
    do {
      unaff_BP = unaff_BP + -1;
      puVar51 = puVar51 + -1;
      *puVar51 = *unaff_BP;
      cVar29 = cVar29 + -1;
    } while ('\0' < cVar29);
    if (((byte)cVar19 | 0xb) == 0) {
      return (code *)(CONCAT11(uStack0005,cStack0004) * (int)in_CX);
    }
    return (code *)(CONCAT11(uStack0005,cStack0004) * (int)in_CX);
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
    pcVar63 = (code *)swi(0x21);
    (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    bVar20 = 0;
    if (((uint)in_CX & 1) != 0) {
      bVar20 = 0x10;
    }
    if ((unaff_BP[5] & 8) != 0) {
      bVar20 = bVar20 | 0x20;
    }
LAB_1008_172a:
    if (pcVar42 < (code *)*(int *)&DAT_1628_122c) {
      pcVar42[0x1232] = (code)(bVar20 | (byte)unaff_BP[-3] | 1);
      return pcVar42;
    }
    pcVar63 = (code *)swi(0x21);
    (*pcVar63)();
    goto LAB_1008_1744;
  case (code)0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x9d:
  case (code)0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x9e:
    pcVar22 = (code *)__FPMATH();
    return pcVar22;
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
    pcVar63 = (code *)swi(0x3d);
    (*pcVar63)();
    uVar25 = unaff_BP[-2];
code_r0x10080652:
    unaff_BP[-3] = uVar25 | 0xc00;
    *(sqword *)(unaff_BP + -7) = (sqword)ROUND(in_ST0);
    goto code_r0x10080661;
  case (code)0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa7:
    pcVar22 = (code *)FUN_1008_0740();
    return pcVar22;
  case (code)0xa8:
    unaff_BP[-0x2a] = (uint)(in_CX + unaff_BP[-0x2a]);
    goto code_r0x10082643;
  case (code)0xa9:
    pcVar63 = (code *)func_0x10088e14();
    goto LAB_1008_477e;
  case (code)0xaa:
    goto code_r0x1008260c;
  case (code)0xab:
    goto code_r0x1008478b;
  case (code)0xac:
    puVar51 = (uint *)&stack0xfffe;
    cVar29 = '\x16';
    do {
      unaff_BP = unaff_BP + -1;
      puVar51 = puVar51 + -1;
      *puVar51 = *unaff_BP;
      cVar29 = cVar29 + -1;
    } while ('\0' < cVar29);
    pcVar22 = (code *)0xffff;
    if ((char)((char)cVar19 + '\x01') == cStack0004) {
      pcVar22 = (code *)0x0;
    }
    return pcVar22;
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
    return pcVar23;
  case (code)0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb2:
    func_0x1008bb92();
    uVar25 = *(uint *)(pcVar27 + 8);
    if ((uVar25 != 0) && (uVar43 = extraout_DX_07[4], uVar43 != 0)) {
      uVar31 = (uVar25 & 0x7fff) + (uVar43 & 0x7fff) + 0xc002;
      if (-1 < (int)uVar31) {
        pcVar22 = (code *)(uVar31 | (uVar25 ^ uVar43) & 0x8000);
        uVar37 = (uint)((ulong)*(uint *)pcVar27 * (ulong)extraout_DX_07[3] >> 0x10);
        uVar25 = (uint)((ulong)*(uint *)pcVar27 * (ulong)extraout_DX_07[3]);
        uVar38 = (uint)((ulong)*(uint *)(pcVar27 + 2) * (ulong)extraout_DX_07[2] >> 0x10);
        uVar43 = (uint)((ulong)*(uint *)(pcVar27 + 2) * (ulong)extraout_DX_07[2]);
        uVar31 = uVar25 + uVar43;
        uVar25 = (uint)CARRY2(uVar25,uVar43);
        uVar36 = uVar37 + uVar38;
        uVar44 = uVar36 + uVar25;
        uVar39 = (uint)((ulong)*(uint *)(pcVar27 + 4) * (ulong)extraout_DX_07[1] >> 0x10);
        uVar43 = (uint)((ulong)*(uint *)(pcVar27 + 4) * (ulong)extraout_DX_07[1]);
        uVar32 = uVar31 + uVar43;
        uVar43 = (uint)CARRY2(uVar31,uVar43);
        uVar34 = uVar44 + uVar39;
        uVar45 = uVar34 + uVar43;
        uVar40 = (uint)((ulong)*(uint *)(pcVar27 + 6) * (ulong)*extraout_DX_07 >> 0x10);
        uVar31 = (uint)((ulong)*(uint *)(pcVar27 + 6) * (ulong)*extraout_DX_07);
        uVar33 = uVar32 + uVar31;
        uVar31 = (uint)CARRY2(uVar32,uVar31);
        uVar32 = uVar45 + uVar40;
        uVar46 = uVar32 + uVar31;
        uVar44 = (uint)(CARRY2(uVar37,uVar38) || CARRY2(uVar36,uVar25)) +
                 (uint)(CARRY2(uVar44,uVar39) || CARRY2(uVar34,uVar43)) +
                 (uint)(CARRY2(uVar45,uVar40) || CARRY2(uVar32,uVar31));
        uVar37 = (uint)((ulong)*(uint *)(pcVar27 + 2) * (ulong)extraout_DX_07[3] >> 0x10);
        uVar25 = (uint)((ulong)*(uint *)(pcVar27 + 2) * (ulong)extraout_DX_07[3]);
        uVar31 = uVar46 + uVar25;
        uVar25 = (uint)CARRY2(uVar46,uVar25);
        uVar36 = uVar44 + uVar37;
        uVar45 = uVar36 + uVar25;
        uVar38 = (uint)((ulong)*(uint *)(pcVar27 + 4) * (ulong)extraout_DX_07[2] >> 0x10);
        uVar43 = (uint)((ulong)*(uint *)(pcVar27 + 4) * (ulong)extraout_DX_07[2]);
        uVar32 = uVar31 + uVar43;
        uVar43 = (uint)CARRY2(uVar31,uVar43);
        uVar34 = uVar45 + uVar38;
        uVar46 = uVar34 + uVar43;
        uVar39 = (uint)((ulong)*(uint *)(pcVar27 + 6) * (ulong)extraout_DX_07[1] >> 0x10);
        uVar31 = (uint)((ulong)*(uint *)(pcVar27 + 6) * (ulong)extraout_DX_07[1]);
        uVar40 = uVar32 + uVar31;
        uVar31 = (uint)CARRY2(uVar32,uVar31);
        uVar32 = uVar46 + uVar39;
        uVar48 = uVar32 + uVar31;
        uVar34 = (uint)(CARRY2(uVar44,uVar37) || CARRY2(uVar36,uVar25)) +
                 (uint)(CARRY2(uVar45,uVar38) || CARRY2(uVar34,uVar43)) +
                 (uint)(CARRY2(uVar46,uVar39) || CARRY2(uVar32,uVar31));
        uVar37 = (uint)((ulong)*(uint *)(pcVar27 + 4) * (ulong)extraout_DX_07[3] >> 0x10);
        uVar25 = (uint)((ulong)*(uint *)(pcVar27 + 4) * (ulong)extraout_DX_07[3]);
        uVar36 = uVar48 + uVar25;
        uVar25 = (uint)CARRY2(uVar48,uVar25);
        uVar31 = uVar34 + uVar37;
        uVar32 = uVar31 + uVar25;
        uVar38 = (uint)((ulong)*(uint *)(pcVar27 + 6) * (ulong)extraout_DX_07[2] >> 0x10);
        uVar43 = (uint)((ulong)*(uint *)(pcVar27 + 6) * (ulong)extraout_DX_07[2]);
        uVar39 = uVar36 + uVar43;
        uVar43 = (uint)CARRY2(uVar36,uVar43);
        uVar36 = uVar32 + uVar38;
        uVar62 = (ulong)*(uint *)(pcVar27 + 6) * (ulong)extraout_DX_07[3] +
                 CONCAT22((uint)(CARRY2(uVar34,uVar37) || CARRY2(uVar31,uVar25)) +
                          (uint)(CARRY2(uVar32,uVar38) || CARRY2(uVar36,uVar43)),uVar36 + uVar43);
        if (-1 < (long)uVar62) {
          pcVar22 = pcVar22 + -1;
          bVar57 = (int)uVar33 < 0;
          uVar33 = uVar33 * 2;
          uVar13 = (ulong)CONCAT12(bVar57,uVar40) << 1;
          uVar40 = (uint)uVar13 | (uint)bVar57;
          bVar57 = (uVar13 & 0x10000) != 0;
          uVar13 = (ulong)CONCAT12(bVar57,uVar39) << 1;
          uVar39 = (uint)uVar13 | (uint)bVar57;
          uVar62 = CONCAT22((int)(uVar62 >> 0x10) << 1 | (uint)((uVar62 & 0x8000) != 0),
                            (int)((uVar62 & 0xffff) << 1 | (ulong)((uVar13 & 0x10000) != 0)));
        }
        uVar31 = uVar40 + (0x7fff < uVar33);
        uVar25 = (uint)CARRY2(uVar40,(uint)(0x7fff < uVar33));
        uVar43 = uVar39 + uVar25;
        uVar25 = (uint)CARRY2(uVar39,uVar25);
        lVar61 = uVar62 + uVar25;
        if (CARRY2((uint)(uVar62 >> 0x10),(uint)CARRY2((uint)uVar62,uVar25))) {
          pcVar22 = pcVar22 + 1;
          lVar61 = CONCAT22(CONCAT11(0x80,(char)((ulong)lVar61 >> 0x10)),(int)lVar61);
        }
        goto LAB_1008_6779;
      }
    }
    pcVar22 = (code *)0x0;
    lVar61 = 0;
    uVar43 = 0;
    uVar31 = 0;
LAB_1008_6779:
    *(code **)(param_3 + 8) = pcVar22;
    *(uint *)(param_3 + 6) = (uint)((ulong)lVar61 >> 0x10);
    *(uint *)(param_3 + 4) = (uint)lVar61;
    *(uint *)(param_3 + 2) = uVar43;
    *(uint *)param_3 = uVar31;
    return pcVar22;
  case (code)0xb3:
    ((code *)((int)unaff_BP + (int)pcVar52))[-0x2fb2] =
         (code)((byte)((code *)((int)unaff_BP + (int)pcVar52))[-0x2fb2] | 4);
    goto code_r0x10082002;
  case (code)0xb4:
  case (code)0xfe:
    while (pcVar8 = *(char **)(unaff_BP + 3), (*(byte *)(*pcVar8 + 0x12d5) & 8) != 0) {
      unaff_BP[3] = unaff_BP[3] + 1;
    }
    FUN_1008_402a((char *)CONCAT13((char)((ulong)pcVar8 >> 0x18),
                                   CONCAT12((char)((ulong)pcVar8 >> 0x10),unaff_BP[3])));
    puVar28 = FUN_1008_5c98((byte *)unaff_BP[3],unaff_BP[4]);
    DAT_1628_2bd8 = *(undefined2 *)(puVar28 + 8);
    DAT_1628_2bda = *(undefined2 *)(puVar28 + 10);
    DAT_1628_2bdc = *(undefined2 *)(puVar28 + 0xc);
    DAT_1628_2bde = *(undefined2 *)(puVar28 + 0xe);
    return (code *)&DAT_1628_2bd8;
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
    pcVar42 = (code *)(uint)*(byte *)ZEXT24(pcVar42 + (byte)cVar19);
    goto code_r0x100806f8;
  case (code)0xbe:
  case (code)0xca:
  case (code)0xda:
    do {
      do {
        FUN_1008_0106();
        uVar60 = INITTASK();
        pcVar30 = (code *)((ulong)uVar60 >> 0x10);
      } while ((int)uVar60 == 0);
      bVar57 = (code *)0xfeff < in_CX;
      in_CX = in_CX + 0x100;
      DAT_1628_1220 = unaff_ES;
    } while (bVar57);
code_r0x100802ee:
    DAT_1628_1298 = in_CX;
    DAT_1628_129a = pcVar27;
    DAT_1628_129c = pcVar52;
    DAT_1628_129e = pcVar42;
    DAT_1628_12a0 = unaff_ES;
    DAT_1628_12a2 = pcVar30;
    LOCKSEGMENT();
    uVar24 = GETVERSION();
    DAT_1628_1222 = CONCAT11((char)uVar24,(char)((uint)uVar24 >> 8));
    pcVar63 = (code *)swi(0x21);
    DAT_1628_1226 = (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    _DAT_1628_1224 = CONCAT11((char)DAT_1628_1226,(char)((uint)DAT_1628_1226 >> 8));
    DAT_1628_1229 = 0;
    uVar24 = 0;
    WAITEVENT(0x1008);
    pcVar22 = DAT_1628_129c;
    iVar26 = INITAPP(0x1778);
    if (iVar26 == 0) {
      pcVar22 = (code *)FUN_1008_02d0();
      return pcVar22;
    }
    FUN_1008_0010();
    FUN_1008_25b6(0x1778);
    FUN_1008_24fc();
    FUN_1008_0fc4();
    FUN_1008_79ea();
    FUN_1008_00f8();
    pcVar22 = (code *)FUN_1008_0fe0(pcVar22,uVar24);
    return pcVar22;
  case (code)0xbf:
  case (code)0xcb:
  case (code)0xdb:
    break;
  case (code)0xc0:
  case (code)0xcc:
  case (code)0xdc:
    return pcVar23;
  case (code)0xc1:
  case (code)0xcd:
  case (code)0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc2:
  case (code)0xce:
  case (code)0xde:
    pcVar27 = (code *)((int)(undefined2 *)&DAT_1628_1e18 + 1);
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
    in(pcVar30);
code_r0x10082e2a:
    uVar64 = SUB21(param_5,0);
    uVar66 = (undefined1)((uint)param_5 >> 8);
    puVar28 = (undefined1 *)(CONCAT11(uStack0005,cStack0004) + 4);
    pcVar22 = param_4;
    if (*(char *)(CONCAT11(uStack0005,cStack0004) + 2) == '-') {
      *param_4 = (code)0x2d;
      pcVar22 = param_4 + 1;
    }
    if (*(char *)(CONCAT11(uStack0005,cStack0004) + 3) == '\0') {
      *(undefined1 *)CONCAT13(uVar66,CONCAT12(uVar64,pcVar22)) = 0x30;
      piVar2 = (int *)CONCAT22(param_3,(int *)CONCAT11(uStack0005,cStack0004));
      pcVar8 = (char *)((int)CONCAT11(uStack0005,cStack0004) + 3);
      *pcVar8 = *pcVar8 + '\x01';
      *piVar2 = *piVar2 + 1;
    }
    else {
      puVar7 = (undefined1 *)CONCAT22(unaff_SS,puVar28);
      puVar28 = (undefined1 *)(CONCAT11(uStack0005,cStack0004) + 5);
      *(undefined1 *)CONCAT13(uVar66,CONCAT12(uVar64,pcVar22)) = *puVar7;
    }
    pcVar27 = pcVar22 + 1;
    if (0 < (int)param_6) {
      uVar15 = CONCAT12(uVar64,pcVar27);
      pcVar27 = pcVar22 + 2;
      *(undefined1 *)CONCAT13(uVar66,uVar15) = 0x2e;
      iVar26 = *(char *)(CONCAT11(uStack0005,cStack0004) + 3) + -1;
      param_6 = (uint *)((int)param_6 - iVar26);
      for (; iVar26 != 0; iVar26 = iVar26 + -1) {
        puVar7 = (undefined1 *)CONCAT22(unaff_SS,puVar28);
        puVar28 = puVar28 + 1;
        uVar15 = CONCAT12(uVar64,pcVar27);
        pcVar27 = pcVar27 + 1;
        *(undefined1 *)CONCAT13(uVar66,uVar15) = *puVar7;
      }
      while (param_6 = (uint *)((int)param_6 + -1), -1 < (int)param_6) {
        uVar15 = CONCAT12(uVar64,pcVar27);
        pcVar27 = pcVar27 + 1;
        *(undefined1 *)CONCAT13(uVar66,uVar15) = 0x30;
      }
    }
    if (param_7 == (undefined *)0x0) {
      *(undefined1 *)CONCAT13(uVar66,CONCAT12(uVar64,pcVar27)) = 0x65;
    }
    else {
      *(undefined1 *)CONCAT13(uVar66,CONCAT12(uVar64,pcVar27)) = 0x45;
    }
    iVar26 = *(int *)CONCAT22(param_3,(int *)CONCAT11(uStack0005,cStack0004)) + -1;
    if (iVar26 < 0) {
      iVar26 = -iVar26;
      puVar7 = (undefined1 *)CONCAT13(uVar66,CONCAT12(uVar64,pcVar27 + 1));
      uVar24 = (undefined2)((ulong)puVar7 >> 0x10);
      *puVar7 = 0x2d;
    }
    else {
      puVar7 = (undefined1 *)CONCAT13(uVar66,CONCAT12(uVar64,pcVar27 + 1));
      uVar24 = (undefined2)((ulong)puVar7 >> 0x10);
      *puVar7 = 0x2b;
    }
    pcVar22 = pcVar27 + 2;
    if (999 < iVar26) {
      pcVar22 = pcVar27 + 3;
      pcVar27[2] = (code)((char)(iVar26 / 1000) + '0');
      iVar26 = iVar26 % 1000;
    }
    *pcVar22 = (code)((char)(iVar26 / 100) + '0');
    pcVar22[1] = (code)((char)((iVar26 % 100) / 10) + '0');
    pcVar22[2] = (code)((char)((iVar26 % 100) % 10) + '0');
    pcVar22[3] = (code)0x0;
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
    out(pcVar30,pcVar23);
    ((code *)((int)unaff_BP + (int)pcVar52))[-0x3627] =
         (code)((char)((code *)((int)unaff_BP + (int)pcVar52))[-0x3627] + cVar29);
    cVar29 = *(char *)((int)unaff_BP + -9);
    lVar59 = (longdouble)0;
    unaff_BP[-5] = (uint)NAN(in_ST0) << 8 | (uint)(in_ST0 < lVar59) << 9 |
                   (uint)(in_ST0 != lVar59) << 10 | (uint)(in_ST0 == lVar59) << 0xe;
    bVar20 = (char)(*(char *)((int)unaff_BP + -9) << 1) >> 1;
    cVar29 = (char)(cVar29 << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x10085105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar22 = (code *)(**(code **)(pcVar30 +
                                  (char)(*(byte *)ZEXT24(pcVar42 + ((byte)(cVar29 << 1 |
                                                                          cVar29 < '\0') & 0xf)) |
                                        *(char *)ZEXT24(pcVar42 + (byte)((bVar20 & 7) << 1 |
                                                                        (char)bVar20 < '\0')) << 2)
                                  + 0x10))();
    return pcVar22;
  case (code)0xd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe1:
    lVar61 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
    if (*pcVar42 == (code)0x3a) {
      iVar26 = 0;
      uVar65 = 0;
      uVar67 = 0;
      uVar64 = 0x3c;
      uVar66 = 0;
      unaff_BP[-3] = unaff_BP[-3] + 1;
      uVar25 = thunk_FUN_1008_662e((byte *)CONCAT13((char)((ulong)pcVar8 >> 0x18),
                                                    CONCAT12((char)((ulong)pcVar8 >> 0x10),
                                                             unaff_BP[-3])));
      lVar61 = FUN_1008_01d2(uVar25,iVar26,CONCAT11(uVar66,uVar64),CONCAT11(uVar67,uVar65));
      iVar26 = (int)((ulong)lVar61 >> 0x10);
                    /* WARNING (jumptable): Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
      lVar61 = lVar61 + 0x7080;
                    /* WARNING (jumptable): Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      while( true ) {
        UINT_1628_1562 = (uint)((ulong)lVar61 >> 0x10);
        UINT_1628_1560 = (uint)lVar61;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        pcVar8 = *(char **)(unaff_BP + -3);
        if ((*pcVar8 < '0') || ('9' < *pcVar8)) break;
        unaff_BP[-3] = unaff_BP[-3] + 1;
        lVar61 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
      }
      if (*pcVar8 == ':') {
        unaff_BP[-3] = unaff_BP[-3] + 1;
        uVar25 = thunk_FUN_1008_662e((byte *)CONCAT13((char)((ulong)pcVar8 >> 0x18),
                                                      CONCAT12((char)((ulong)pcVar8 >> 0x10),
                                                               unaff_BP[-3])));
                    /* WARNING (jumptable): Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
        UINT_1628_1560 = uVar25 + 0x7080;
                    /* WARNING (jumptable): Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        UINT_1628_1562 = iVar26 + (uint)(0x8f7f < uVar25);
        while( true ) {
          lVar61 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
          if ((**(char **)(unaff_BP + -3) < '0') ||
             (lVar61 = CONCAT22(UINT_1628_1562,UINT_1628_1560), '9' < **(char **)(unaff_BP + -3)))
          break;
          unaff_BP[-3] = unaff_BP[-3] + 1;
        }
      }
    }
    if (pcVar27 != (code *)0x0) {
                    /* WARNING (jumptable): Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      lVar61 = 0x8f80;
    }
    UINT_1628_1562 = (uint)((ulong)lVar61 >> 0x10);
    UINT_1628_1560 = (uint)lVar61;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
    UINT_1628_1564 = (uint)**(char **)(unaff_BP + -3);
                    /* WARNING (jumptable): Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    if (UINT_1628_1564 == 0) {
                    /* WARNING (jumptable): Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
      UINT_1628_156a._0_1_ = 0;
      pcVar22 = (code *)0x0;
    }
    else {
      pcVar22 = (code *)FUN_1008_060e((char *)&UINT_1628_156a,*(char **)(unaff_BP + -3),3);
      lVar61 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
    }
    UINT_1628_1562 = (uint)((ulong)lVar61 >> 0x10);
    UINT_1628_1560 = (uint)lVar61;
    return pcVar22;
  case (code)0xe2:
    if (*(uint *)(pcVar52 + 2) != 0) {
      lVar61 = ZEXT24(pcVar23) * (ulong)*(uint *)(pcVar52 + 2);
      uVar43 = (uint)((ulong)lVar61 >> 0x10);
      uVar25 = (uint)lVar61;
      bVar57 = CARRY2((uint)in_CX,uVar25);
      in_CX = in_CX + uVar25;
      uVar25 = (uint)bVar57;
      bVar57 = CARRY2((uint)pcVar42,uVar43);
      pcVar22 = pcVar42 + uVar43;
      pcVar42 = pcVar22 + uVar25;
      unaff_BP = (uint *)((int)unaff_BP + (uint)(bVar57 || CARRY2((uint)pcVar22,uVar25)));
    }
    uVar25 = 0;
    if (*(uint *)(pcVar27 + 4) != 0) {
      lVar61 = (ulong)*(uint *)(pcVar27 + 4) * (ulong)*(uint *)(pcVar52 + 6);
      uVar43 = (uint)((ulong)lVar61 >> 0x10);
      uVar25 = (uint)lVar61;
      bVar57 = CARRY2((uint)pcVar42,uVar25);
      pcVar42 = pcVar42 + uVar25;
      uVar25 = (uint)bVar57;
      bVar57 = CARRY2((uint)unaff_BP,uVar43);
      uVar43 = (int)unaff_BP + uVar43;
      unaff_BP = (uint *)(uVar43 + uVar25);
      uVar25 = (uint)(bVar57 || CARRY2(uVar43,uVar25));
    }
    if (*(uint *)(pcVar52 + 4) != 0) {
      lVar61 = (ulong)*(uint *)(pcVar27 + 6) * (ulong)*(uint *)(pcVar52 + 4);
      uVar31 = (uint)((ulong)lVar61 >> 0x10);
      uVar43 = (uint)lVar61;
      bVar57 = CARRY2((uint)pcVar42,uVar43);
      pcVar42 = pcVar42 + uVar43;
      uVar43 = (uint)bVar57;
      bVar57 = CARRY2((uint)unaff_BP,uVar31);
      uVar31 = (int)unaff_BP + uVar31;
      unaff_BP = (uint *)(uVar31 + uVar43);
      uVar25 = uVar25 + (bVar57 || CARRY2(uVar31,uVar43));
    }
    pcVar63 = (code *)((ulong)*(uint *)(pcVar27 + 6) * (ulong)*(uint *)(pcVar52 + 6) +
                      (long)CONCAT22(uVar25,unaff_BP));
    DAT_1628_18ba = in_CX;
    if (-1 < (long)pcVar63) {
      DAT_1628_18c2 = DAT_1628_18c2 + -1;
      bVar57 = (int)DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar62 = (ulong)CONCAT12(bVar57,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar62 | (uint)bVar57;
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar62 = (ulong)CONCAT12(bVar57,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar62 | (uint)bVar57;
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar62 = (ulong)CONCAT12(bVar57,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar62 | (uint)bVar57;
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar62 = (ulong)CONCAT12(bVar57,in_CX) << 1;
      DAT_1628_18ba = (code *)((uint)uVar62 | (uint)bVar57);
      bVar57 = (uVar62 & 0x10000) != 0;
      uVar62 = (ulong)CONCAT12(bVar57,pcVar42) << 1;
      pcVar42 = (code *)((uint)uVar62 | (uint)bVar57);
      pcVar63 = (code *)CONCAT22((int)((ulong)pcVar63 >> 0x10) << 1 |
                                 (uint)(((ulong)pcVar63 & 0x8000) != 0),
                                 (code *)(code *)(((ulong)pcVar63 & 0xffff) << 1 |
                                                 (ulong)((uVar62 & 0x10000) != 0)));
    }
    DAT_1628_18bc = pcVar42;
    DAT_1628_18be = (code *)pcVar63;
    DAT_1628_18c0 = (uint)((ulong)pcVar63 >> 0x10);
    return (code *)pcVar63;
  case (code)0xe3:
    do {
      pcVar22 = pcVar22 + 0xd4;
      do {
        if (pcVar52 == (code *)0x0) {
code_r0x1008087e:
          unaff_ES = unaff_ES + 0xd4;
        }
        pcVar42 = (code *)~(uint)pcVar52;
        pcVar30 = (code *)~(uint)pcVar27;
        pcVar30 = pcVar30 + ((int)(pcVar42 +
                                  ((int)(in_CX + -1) - (int)pcVar42 & -(uint)(in_CX + -1 < pcVar42))
                                  ) - (int)pcVar30 &
                            -(uint)(pcVar42 + ((int)(in_CX + -1) - (int)pcVar42 &
                                              -(uint)(in_CX + -1 < pcVar42)) < pcVar30)) + 1;
        in_CX = in_CX + -(int)pcVar30;
        for (uVar25 = (uint)pcVar30 >> 1; uVar25 != 0; uVar25 = uVar25 - 1) {
          pcVar3 = pcVar52;
          pcVar52 = pcVar52 + 2;
          pcVar63 = pcVar27;
          pcVar27 = pcVar27 + 2;
          *(uint *)pcVar3 = *(uint *)pcVar63;
        }
        for (uVar25 = (uint)(((uint)pcVar30 & 1) != 0); uVar25 != 0; uVar25 = uVar25 - 1) {
          pcVar3 = pcVar52;
          pcVar52 = pcVar52 + 1;
          pcVar63 = pcVar27;
          pcVar27 = pcVar27 + 1;
          *pcVar3 = *pcVar63;
        }
        if (in_CX == (code *)0x0) {
          return (code *)unaff_BP[3];
        }
      } while (pcVar27 != (code *)0x0);
    } while( true );
  case (code)0xe4:
    puVar51 = (uint *)&stack0xfffe;
    cVar29 = '\x16';
    do {
      unaff_BP = unaff_BP + -1;
      puVar51 = puVar51 + -1;
      *puVar51 = *unaff_BP;
      cVar29 = cVar29 + -1;
    } while ('\0' < cVar29);
LAB_1008_1744:
    pcVar22 = (code *)thunk_FUN_1008_35ab();
    return pcVar22;
  case (code)0xe5:
code_r0x10080477:
    pcVar22 = (code *)(code *)((ulong)CONCAT22(pcVar30,pcVar23) % ZEXT24(in_CX));
    if ((int)(pcVar52 + -1) < 0) {
      return pcVar22;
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
    pcVar22 = (code *)thunk_FUN_1008_3404();
    return pcVar22;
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
    return (code *)unaff_BP[-3];
  case (code)0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf6:
    uVar25 = 0;
    if (bVar58) goto code_r0x10080652;
code_r0x10080661:
    pcVar23 = (code *)unaff_BP[-7];
code_r0x10080674:
    return pcVar23;
  case (code)0xf8:
    if (!bVar58) {
      pcVar27 = pcVar27 + -1;
    }
    return pcVar27;
  case (code)0xfa:
    pcVar23 = pcVar23 + -0x30;
    pcVar22 = pcVar23;
    goto LAB_1008_5e0c;
  case (code)0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xfd:
    bVar20 = in(pcVar30);
    uVar25 = (uint)bVar20;
    goto code_r0x10081fe6;
  case (code)0xff:
    goto code_r0x100800cb;
  }
  cVar29 = (char)pcVar23;
  pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + cVar29);
  pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + cVar29);
  pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + cVar29);
  pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + cVar29);
  pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + cVar29);
  pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + cVar29);
  pcVar42[(int)pcVar27] = (code)((char)pcVar42[(int)pcVar27] + cVar29);
  pcVar27[-0x6f28] = (code)((char)pcVar27[-0x6f28] + 4);
  uVar24 = 0x40;
  SETHANDLECOUNT(0x1008);
  pcVar63 = (code *)swi(0x21);
  (*pcVar63)();
  in_stack_00000000 = (code *)0x1008;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
  *(undefined2 *)(undefined4 *)&DAT_1628_120c = uVar24;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_120c + 2) = unaff_ES;
  pcVar63 = (code *)swi(0x21);
  (*pcVar63)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
  if (*(int *)&DAT_1628_19cc != 0) {
    bVar57 = false;
    (*(code *)*(undefined2 *)&DAT_1628_19ca)();
    if (bVar57) {
      pcVar22 = (code *)FUN_1008_0fd0(param_1,CONCAT11(uStack0005,cStack0004));
      return pcVar22;
    }
    (*(code *)*(undefined2 *)&DAT_1628_19ca)();
  }
  unaff_ES = (code *)*(undefined2 *)&DAT_1628_002c;
  if (unaff_ES != (code *)0x0) {
    pcVar27 = (code *)0x0;
    goto LAB_1008_009a;
  }
  goto switchD_1008_34ff_caseD_94;
LAB_1008_7803:
  uVar65 = SUB21(pcVar27,0);
  uVar67 = (undefined1)((uint)pcVar27 >> 8);
  uVar64 = SUB21(pcVar52,0);
  uVar66 = (undefined1)((uint)pcVar52 >> 8);
  pcVar63 = (code *)(*pcVar52)();
  uVar24 = (undefined2)((ulong)pcVar63 >> 0x10);
  pcVar52 = (code *)CONCAT11(uVar66,uVar64);
  pcVar27 = (code *)CONCAT11(uVar67,uVar65);
  if (!bVar57) {
    if (pcVar52 != (code *)0x7882) {
LAB_1008_7849:
      pcVar22 = (code *)FUN_1008_7882();
      pcVar63 = (code *)CONCAT22(uVar24,pcVar22);
    }
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_19be + 2) = (int)((ulong)pcVar63 >> 0x10);
    *(code **)(undefined4 *)&DAT_1628_19be = pcVar42;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return (code *)pcVar63;
  }
  pcVar30 = pcVar42 + 0xe;
  pcVar42 = (code *)*(code **)pcVar30;
  bVar57 = pcVar22 < pcVar27;
  bVar58 = pcVar22 == pcVar27;
  pcVar22 = (code *)((ulong)*(code **)pcVar30 >> 0x10);
  if (bVar58) {
    pcVar27 = (code *)*(undefined2 *)((int)*(undefined4 *)&DAT_1628_19be + 0x14);
    pcVar22 = (code *)((ulong)*(undefined4 *)&DAT_1628_19ba >> 0x10);
    pcVar42 = (code *)(code *)*(undefined4 *)&DAT_1628_19ba;
    bVar57 = pcVar22 < in_stack_00000000;
    bVar58 = pcVar22 == in_stack_00000000;
    in_stack_00000000 = pcVar22;
    if (bVar58) {
      bVar57 = pcVar52 < (code *)0x5b80;
      if (pcVar52 == (code *)0x5b80) {
        do {
          bVar57 = false;
          FUN_1008_78fe();
          pcVar22 = param_1;
          uVar24 = extraout_DX_08;
          if (!bVar57) goto LAB_1008_7849;
          do {
            if (*(int *)&DAT_1628_19b8 == 0 && *(int *)&DAT_1628_19b6 == 0) {
              return (code *)0x0;
            }
            param_1 = (code *)unaff_BP[3];
            iVar26 = (*(code *)*(undefined2 *)&DAT_1628_19b6)();
            if (iVar26 == 0) {
              return (code *)0x0;
            }
          } while (0xffe6 < unaff_BP[3]);
          bVar57 = false;
          param_1 = pcVar22;
        } while (*(int *)((int)(undefined4 *)&DAT_1628_19ba + 2) == 0);
        pcVar52 = (code *)0x7882;
      }
      else {
        pcVar52 = (code *)0x5b80;
      }
      pcVar27 = (code *)*(undefined2 *)&DAT_1628_19c4;
      pcVar22 = (code *)((ulong)*(undefined4 *)&DAT_1628_19be >> 0x10);
      pcVar42 = (code *)(code *)*(undefined4 *)&DAT_1628_19be;
      in_stack_00000000 = pcVar22;
    }
  }
  goto LAB_1008_7803;
code_r0x1008478b:
  pcVar27 = pcVar27 + 1;
  pcVar63 = (code *)CONCAT22(pcVar30,pcVar23);
  goto LAB_1008_477e;
code_r0x1008307c:
  do {
  } while( true );
code_r0x10082603:
  if ((char)uVar25 != '\0') {
    pcVar52 = pcVar52 + 1;
    do {
      pcVar27 = pcVar27 + -1;
LAB_1008_2609:
      pcVar63 = pcVar27;
      pcVar27 = pcVar27 + 1;
      cVar19 = *pcVar63;
      bVar58 = cVar19 == (code)0x20;
code_r0x1008260c:
      if ((bVar58) || (cVar19 == (code)0x9)) goto LAB_1008_25f6;
      if ((cVar19 == (code)0xd) || (cVar19 == (code)0x0)) break;
      if (cVar19 == (code)0x22) {
LAB_1008_2642:
        do {
          while( true ) {
            while( true ) {
              pcVar63 = pcVar27;
              pcVar27 = pcVar27 + 1;
              cVar19 = *pcVar63;
code_r0x10082643:
              if ((cVar19 == (code)0xd) || (cVar19 == (code)0x0)) goto LAB_1008_2672;
              if (cVar19 == (code)0x22) goto LAB_1008_2609;
              if (cVar19 == (code)0x5c) break;
              pcVar30 = pcVar30 + 1;
            }
            uVar25 = 0;
            do {
              pcVar22 = pcVar27;
              uVar25 = uVar25 + 1;
              pcVar27 = pcVar22 + 1;
            } while (*pcVar22 == (code)0x5c);
            if (*pcVar22 == (code)0x22) break;
            pcVar30 = pcVar30 + uVar25;
            pcVar27 = pcVar22;
          }
          pcVar30 = pcVar30 + (uint)((uVar25 & 1) != 0) + (uVar25 >> 1);
        } while ((uVar25 & 1) != 0);
        goto LAB_1008_2609;
      }
      if (cVar19 != (code)0x5c) {
        pcVar30 = pcVar30 + 1;
        goto LAB_1008_2609;
      }
      uVar25 = 0;
      do {
        uVar25 = uVar25 + 1;
        pcVar63 = pcVar27;
        pcVar27 = pcVar27 + 1;
      } while (*pcVar63 == (code)0x5c);
      if (*pcVar63 == (code)0x22) {
        pcVar30 = pcVar30 + (uint)((uVar25 & 1) != 0) + (uVar25 >> 1);
        if ((uVar25 & 1) == 0) goto LAB_1008_2642;
        goto LAB_1008_2609;
      }
      pcVar30 = pcVar30 + uVar25;
    } while( true );
  }
  goto LAB_1008_2672;
LAB_1008_25f6:
  do {
    do {
      pcVar63 = pcVar27;
      pcVar27 = pcVar27 + 1;
      cVar19 = *pcVar63;
      uVar25 = (uint)(byte)cVar19;
    } while (cVar19 == (code)0x20);
  } while (cVar19 == (code)0x9);
  if (cVar19 == (code)0xd) {
LAB_1008_2672:
    *(undefined2 *)&DAT_1628_1286 = pcVar52;
    iVar26 = -((uint)(pcVar30 + (int)pcVar52 + (int)(pcVar52 + 1) * 4 + 1) & 0xfffe);
    *(int *)0x1288 = (int)&stack0x0000 + iVar26;
    *(undefined2 *)&DAT_1628_128a = unaff_SS;
    pcVar53 = &stack0x0000 + (int)(pcVar52 + 1) * 4 + iVar26;
    *(code **)(&stack0xfffe + iVar26) = unaff_SS;
    uVar56 = *(undefined2 *)(&stack0xfffe + iVar26);
    uVar60 = *(undefined4 *)&DAT_1628_1290;
    *(int *)(&stack0x0000 + iVar26) = (int)uVar60;
    *(undefined2 *)((int)&stack0x0002 + iVar26) = (int)((ulong)uVar60 >> 0x10);
    puVar55 = (undefined2 *)((int)&stack0x0004 + iVar26);
    *(int *)(&stack0xfffe + iVar26) = (int)&stack0x0000 + iVar26;
    *(undefined2 *)(&stack0xfffc + iVar26) = 0x1008;
    *(undefined2 *)(&stack0xfffa + iVar26) = 0x26a9;
    uVar24 = FUN_1008_3eec();
    pcVar22 = *(code **)&DAT_1628_1220;
    pcVar49 = (char *)((int)(undefined2 *)&DAT_1628_0080 + 1);
LAB_1008_26b8:
    do {
      do {
        pcVar8 = pcVar49;
        pcVar49 = pcVar49 + 1;
        cVar29 = *pcVar8;
      } while (cVar29 == ' ');
    } while (cVar29 == '\t');
    if ((cVar29 == '\r') || (cVar29 == '\0')) {
LAB_1008_274b:
      *(undefined2 *)(&stack0xfffe + iVar26) = 0x1008;
      *(undefined2 *)(&stack0xfffc + iVar26) = 0x274f;
      uVar24 = FUN_1008_3eec();
      *puVar55 = 0;
      puVar55[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x1008275c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar22 = (code *)(*(code *)(ulong)*(uint *)&DAT_1628_13f6)();
      return pcVar22;
    }
    *puVar55 = pcVar53;
    puVar55[1] = unaff_SS;
    puVar55 = puVar55 + 2;
    do {
      pcVar49 = pcVar49 + -1;
LAB_1008_26d9:
      pcVar8 = pcVar49;
      pcVar49 = pcVar49 + 1;
      cVar29 = *pcVar8;
      if ((cVar29 == ' ') || (cVar29 == '\t')) {
        pcVar8 = pcVar53;
        pcVar53 = pcVar53 + 1;
        *pcVar8 = '\0';
        goto LAB_1008_26b8;
      }
      if ((cVar29 == '\r') || (cVar29 == '\0')) {
LAB_1008_2748:
        *pcVar53 = '\0';
        goto LAB_1008_274b;
      }
      pcVar50 = pcVar49;
      if (cVar29 == '\"') {
LAB_1008_2715:
        while( true ) {
          pcVar49 = pcVar50 + 1;
          cVar29 = *pcVar50;
          if ((cVar29 == '\r') || (cVar29 == '\0')) goto LAB_1008_2748;
          if (cVar29 == '\"') break;
          if (cVar29 == '\\') {
            uVar25 = 0;
            do {
              pcVar50 = pcVar49;
              uVar25 = uVar25 + 1;
              pcVar49 = pcVar50 + 1;
            } while (*pcVar50 == '\\');
            if (*pcVar50 == '\"') {
              for (uVar43 = uVar25 >> 1; uVar43 != 0; uVar43 = uVar43 - 1) {
                pcVar8 = pcVar53;
                pcVar53 = pcVar53 + 1;
                *pcVar8 = '\\';
              }
              if ((uVar25 & 1) == 0) break;
              pcVar8 = pcVar53;
              pcVar53 = pcVar53 + 1;
              *pcVar8 = '\"';
              pcVar50 = pcVar49;
            }
            else {
              for (; uVar25 != 0; uVar25 = uVar25 - 1) {
                pcVar8 = pcVar53;
                pcVar53 = pcVar53 + 1;
                *pcVar8 = '\\';
              }
            }
          }
          else {
            pcVar8 = pcVar53;
            pcVar53 = pcVar53 + 1;
            *pcVar8 = cVar29;
            pcVar50 = pcVar49;
          }
        }
        goto LAB_1008_26d9;
      }
      if (cVar29 != '\\') {
        pcVar8 = pcVar53;
        pcVar53 = pcVar53 + 1;
        *pcVar8 = cVar29;
        goto LAB_1008_26d9;
      }
      uVar25 = 0;
      do {
        uVar25 = uVar25 + 1;
        pcVar8 = pcVar49;
        pcVar49 = pcVar49 + 1;
      } while (*pcVar8 == '\\');
      if (*pcVar8 == '\"') {
        for (uVar43 = uVar25 >> 1; uVar43 != 0; uVar43 = uVar43 - 1) {
          pcVar8 = pcVar53;
          pcVar53 = pcVar53 + 1;
          *pcVar8 = '\\';
        }
        pcVar50 = pcVar49;
        if ((uVar25 & 1) == 0) goto LAB_1008_2715;
        pcVar8 = pcVar53;
        pcVar53 = pcVar53 + 1;
        *pcVar8 = '\"';
        goto LAB_1008_26d9;
      }
      for (; uVar25 != 0; uVar25 = uVar25 - 1) {
        pcVar8 = pcVar53;
        pcVar53 = pcVar53 + 1;
        *pcVar8 = '\\';
      }
    } while( true );
  }
  goto code_r0x10082603;
code_r0x100800b1:
  if (bVar57) {
LAB_1008_009a:
    if (*pcVar27 == (code)0x0) goto switchD_1008_34ff_caseD_94;
    iVar26 = 0xd;
    pcVar22 = (code *)s__C_FILE_INFO__1628_11fe;
    bVar57 = false;
    do {
      if (iVar26 == 0) break;
      iVar26 = iVar26 + -1;
      pcVar3 = pcVar27;
      pcVar27 = pcVar27 + 1;
      pcVar63 = pcVar22;
      pcVar22 = pcVar22 + 1;
      bVar57 = *pcVar63 == *pcVar3;
    } while (bVar57);
    pcVar52 = pcVar27;
    pcVar18 = unaff_SS;
    if (bVar57) goto switchD_1008_34ff_caseD_ac;
    iVar26 = 0x7fff;
    bVar57 = true;
    do {
      if (iVar26 == 0) break;
      iVar26 = iVar26 + -1;
      pcVar63 = pcVar27;
      pcVar27 = pcVar27 + 1;
      bVar57 = *pcVar63 == (code)0x0;
    } while (!bVar57);
    goto code_r0x100800b1;
  }
  goto switchD_1008_34ff_caseD_94;
LAB_1008_0a50:
  do {
    bVar57 = pcVar27 < *(code **)(pcVar52 + 0x14);
    pcVar27 = pcVar27 + -*(uint *)(pcVar52 + 0x14);
    in_CX = in_CX + -(-(uint)bVar57 & 0xd4);
    iVar26 = (**(code **)(pcVar52 + 0x16))(0x1008,*unaff_BP,unaff_BP[1],pcVar27,in_CX);
    if (0 < iVar26) goto LAB_1008_0a84;
    if (iVar26 == 0) break;
    unaff_BP[-1] = (uint)in_CX;
    unaff_BP[-2] = (uint)pcVar27;
  } while( true );
  if ((pcVar27 == (code *)*unaff_BP) && (in_CX == (code *)unaff_BP[1])) {
LAB_1008_0a84:
    if ((in_CX < in_stack_0000fff6) ||
       ((in_CX == in_stack_0000fff6 && (pcVar27 <= in_stack_0000fff4)))) {
      FUN_1008_0b45();
      uVar25 = unaff_BP[2] - unaff_BP[-2];
      uVar43 = ((unaff_BP[3] - (-(uint)(unaff_BP[2] < unaff_BP[-2]) & 0xd4)) - unaff_BP[-1]) +
               (-(uint)CARRY2(uVar25,*unaff_BP) & 0xd4) + unaff_BP[1];
      uVar25 = -(uint)(uVar25 + *unaff_BP < unaff_BP[-4]) & 0xd4;
      pcVar52 = extraout_DX_00;
      if ((uVar43 < uVar25) || (uVar43 - uVar25 < unaff_BP[-3])) {
        uVar25 = unaff_BP[3];
        uVar43 = unaff_BP[2];
        unaff_BP[3] = unaff_BP[-3];
        unaff_BP[2] = unaff_BP[-4];
        unaff_BP[-3] = unaff_BP[-1];
        pcVar27 = (code *)unaff_BP[-2];
        unaff_BP[-4] = (uint)pcVar27;
        unaff_BP[-1] = uVar25;
        unaff_BP[-2] = uVar43;
        in_stack_0000fff4 = in_stack_00000000;
      }
      else {
        pcVar42 = (code *)unaff_BP[1];
        in_CX = (code *)*unaff_BP;
        unaff_BP[1] = unaff_BP[-1];
code_r0x10080b03:
        *unaff_BP = unaff_BP[-2];
        pcVar23 = (code *)unaff_BP[-3];
code_r0x10080b08:
        ((code *)((int)unaff_BP + (int)pcVar52))[-0x5ba] =
             (code)((char)((code *)((int)unaff_BP + (int)pcVar52))[-0x5ba] + (char)in_CX);
        unaff_BP[-1] = (uint)pcVar23;
        pcVar27 = (code *)unaff_BP[-4];
        unaff_BP[-2] = (uint)pcVar27;
        unaff_BP[-3] = (uint)pcVar42;
        unaff_BP[-4] = (uint)in_CX;
        in_stack_0000fff4 = in_stack_00000000;
      }
      while ((param_3 <= param_1 &&
             ((param_1 != param_3 || ((code *)CONCAT11(uStack0005,cStack0004) <= in_stack_0000fff4))
             ))) {
        if (pcVar52 <= &stack0x0000) {
          return pcVar27;
        }
      }
      pcVar27 = (code *)(CONCAT11(uStack0005,cStack0004) + *(uint *)(pcVar52 + 0x14));
      in_CX = param_3 + (-(uint)CARRY2(CONCAT11(uStack0005,cStack0004),*(uint *)(pcVar52 + 0x14)) &
                        0xd4);
      in_stack_0000fff6 = param_1;
      in_stack_00000000 = in_stack_0000fff4;
      unaff_BP = (uint *)register0x00000010;
    }
    else {
      FUN_1008_0b45();
      unaff_BP[-1] = (uint)in_CX;
      unaff_BP[-2] = (uint)pcVar27;
      unaff_BP[-3] = (uint)in_stack_0000fff6;
      unaff_BP[-4] = (uint)in_stack_0000fff4;
      pcVar52 = extraout_DX;
    }
    while( true ) {
      bVar57 = CARRY2((uint)in_stack_0000fff4,*(uint *)(pcVar52 + 0x14));
      in_stack_0000fff4 = in_stack_0000fff4 + *(uint *)(pcVar52 + 0x14);
      in_stack_0000fff6 = in_stack_0000fff6 + (-(uint)bVar57 & 0xd4);
      if ((in_stack_0000fff4 == (code *)unaff_BP[2]) && (in_stack_0000fff6 == (code *)unaff_BP[3]))
      break;
      iVar26 = (**(code **)(pcVar52 + 0x16))
                         (0x1008,in_stack_0000fff4,in_stack_0000fff6,*unaff_BP,unaff_BP[1]);
      if (0 < iVar26) break;
      if (iVar26 != 0) {
        unaff_BP[-3] = (uint)in_stack_0000fff6;
        unaff_BP[-4] = (uint)in_stack_0000fff4;
      }
    }
  }
  goto LAB_1008_0a50;
FUN_1008_4849:
  cVar29 = (char)unaff_BP[-2];
  if (cVar29 == 'l') {
    *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x10;
  }
  else if (cVar29 == 'F') {
    *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x20;
  }
  else if (cVar29 == 'N') {
    *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 0x10;
  }
  else if (cVar29 == 'L') {
    *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 4;
  }
  else {
    *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 8;
  }
  goto LAB_1008_4753;
FUN_1008_4797:
  in_CX = (code *)0x0;
  FUN_1008_4bd6();
  pcVar30 = extraout_DX_03;
  goto LAB_1008_4753;
code_r0x1008d88c:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
  while( true ) {
    uVar25 = uVar25 - 1;
    pcVar63 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    if (*pcVar63 == (code)0x0) break;
code_r0x100848f8:
    if (uVar25 == 0) break;
  }
LAB_1008_48fd:
  pcVar22 = (code *)FUN_1008_4ac8((undefined *)CONCAT11(uStack0005,cStack0004),param_3,param_4,
                                  param_5,param_6,param_7,(int)param_8,(undefined *)param_9,
                                  (int)param_10,(char *)CONCAT22(param_12,param_11));
  return pcVar22;
  while( true ) {
    puVar51 = unaff_BP + -0x1b;
    iVar26 = (*(code *)unaff_BP[-6])(0x1008);
    if (iVar26 == 0) break;
LAB_1008_776f:
    if (unaff_BP[-0x16] == uVar25) {
      unaff_CS = 0x1778;
      DIRECTEDYIELD(puVar51);
      break;
    }
  }
LAB_1008_778a:
  pcVar22 = (code *)FREELIBRARY(unaff_CS);
  return pcVar22;
  while( true ) {
    pcVar23 = (code *)(CONCAT11((char)((uint)pcVar23 >> 8),(char)cVar19 - 0x30) + (int)pcVar22 * 2);
    pcVar22 = pcVar23 + (int)pcVar22 * 8;
    if ((int)pcVar22 < 0) break;
LAB_1008_5e0c:
    pcVar63 = pcVar27;
    pcVar27 = pcVar27 + 1;
    cVar19 = *pcVar63;
    if (((byte)cVar19 < 0x30) || (0x39 < (byte)cVar19)) goto LAB_1008_5e35;
    if ((code *)0x666 < pcVar22) break;
  }
  pcVar22 = (code *)0x3fff;
  do {
    pcVar63 = pcVar27;
    pcVar27 = pcVar27 + 1;
    if ((byte)*pcVar63 < 0x30) break;
  } while ((byte)*pcVar63 < 0x3a);
LAB_1008_5e35:
  unaff_BP[-0xb] = unaff_BP[-0xb] + (((uint)pcVar22 ^ unaff_BP[-0xc]) - unaff_BP[-0xc]);
  unaff_BP[-9] = (uint)(pcVar27 + -1);
  if (unaff_BP[-0xd] == 0) {
LAB_1008_5f31:
    puVar9 = *(undefined2 **)(unaff_BP + 7);
    puVar55 = (undefined2 *)puVar9;
    for (iVar26 = 5; iVar26 != 0; iVar26 = iVar26 + -1) {
      puVar4 = puVar55;
      puVar55 = puVar55 + 1;
      *puVar4 = 0;
    }
  }
  else {
    *pcVar52 = (code)0x0;
    pcVar22 = pcVar52 + -1;
    if (unaff_BP[-0xd] < 0x19) {
      if (unaff_BP[-0xb] != 0) goto LAB_1008_5e7c;
    }
    else {
      cVar19 = *pcVar22;
      *pcVar22 = (code)0x0;
      unaff_BP[-0xd] = unaff_BP[-0xd] - 1;
      unaff_BP[-0xb] = unaff_BP[-0xb] + 1;
      pcVar22 = pcVar52 + -2;
      if ((byte)cVar19 < 5) {
LAB_1008_5e7c:
        for (; *pcVar22 == (code)0x0; pcVar22 = pcVar22 + -1) {
          unaff_BP[-0xd] = unaff_BP[-0xd] - 1;
          unaff_BP[-0xb] = unaff_BP[-0xb] + 1;
        }
      }
      else {
        *pcVar22 = (code)((char)*pcVar22 + 1);
      }
    }
    FUN_1008_6992(unaff_BP + -6,unaff_BP[-0xd],
                  (byte *)CONCAT13(uVar66,CONCAT12(uVar64,unaff_BP + -0x1a)));
    uVar25 = unaff_BP[-0xb];
    if (uVar25 == 0) {
LAB_1008_5eb6:
      uVar25 = unaff_BP[-2];
      uVar43 = unaff_BP[-3];
      uVar31 = unaff_BP[-4];
      uVar36 = unaff_BP[-5];
      if ((0x7fff < unaff_BP[-6]) && ((0x8000 < unaff_BP[-6] || ((uVar36 & 1) != 0)))) {
        bVar58 = 0xfffe < uVar36;
        uVar36 = uVar36 + 1;
        bVar57 = CARRY2(uVar31,(uint)bVar58);
        uVar31 = uVar31 + bVar58;
        uVar34 = (uint)bVar57;
        bVar57 = CARRY2(uVar43,uVar34);
        uVar43 = uVar43 + uVar34;
        uVar34 = (uint)bVar57;
        bVar57 = CARRY2(uVar25,uVar34);
        uVar25 = uVar25 + uVar34;
        if (bVar57) {
          uVar25 = uVar25 | 0x8000;
          unaff_BP[-1] = unaff_BP[-1] + 1;
        }
      }
      if (unaff_BP[-1] < 0x7fff) {
        if ((unaff_BP[-1] != 0) || (((uVar25 != 0 || uVar43 != 0) || uVar31 != 0) || uVar36 != 0)) {
          puVar6 = *(uint **)(unaff_BP + 7);
          uVar24 = (undefined2)((ulong)puVar6 >> 0x10);
          puVar51 = (uint *)puVar6;
          puVar51[3] = uVar25;
          puVar51[2] = uVar43;
          puVar51[1] = uVar31;
          *puVar6 = uVar36;
          puVar51[4] = unaff_BP[-1] | unaff_BP[-10];
          goto LAB_1008_5f13;
        }
LAB_1008_5f3d:
        unaff_BP[-7] = unaff_BP[-7] | 1;
        goto LAB_1008_5f31;
      }
    }
    else if ((int)uVar25 < 0x1450) {
      if (-0x1450 < (int)uVar25) {
        FUN_1008_621c(unaff_BP[2],unaff_BP[-0xb],
                      (undefined2 *)CONCAT13(uVar66,CONCAT12(uVar64,unaff_BP + -6)));
        goto LAB_1008_5eb6;
      }
      goto LAB_1008_5f3d;
    }
    unaff_BP[-7] = unaff_BP[-7] | 2;
    puVar9 = *(undefined2 **)(unaff_BP + 7);
    uVar24 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar55 = (undefined2 *)puVar9;
    puVar55[4] = unaff_BP[-10] | 0x7fff;
    puVar55[3] = 0x8000;
    puVar55[2] = 0;
    puVar55[1] = 0;
    *puVar9 = 0;
  }
LAB_1008_5f13:
  puVar6 = *(uint **)(unaff_BP + 5);
  *puVar6 = unaff_BP[-9];
  ((uint *)puVar6)[1] = unaff_BP[-8];
  return (code *)unaff_BP[-7];
switchD_1008_34ff_caseD_ac:
  pcVar22 = in_stack_00000000;
  unaff_ES = pcVar18;
  pcVar27 = pcVar52;
  in(6);
  pcVar52 = (code *)0x1232;
  in_CX = (code *)((int)(undefined2 *)&DAT_1628_0003 + 1);
  while( true ) {
    pcVar42 = pcVar27 + 1;
    if ((byte)*pcVar27 < 0x41) break;
    pcVar30 = (code *)(uint)(byte)((char)*pcVar27 + 0xbfU << (sbyte)in_CX);
    pcVar27 = pcVar27 + 2;
    bVar57 = (byte)*pcVar42 < 0x41;
    cVar19 = (code)((char)*pcVar42 + 0xbf);
code_r0x100800cb:
    if (bVar57) break;
    pcVar63 = pcVar52;
    pcVar52 = pcVar52 + 1;
    *pcVar63 = (code)((byte)cVar19 | (byte)pcVar30);
  }
switchD_1008_34ff_caseD_94:
  FUN_1008_01bf();
  FUN_1008_01bf();
  pcVar23 = (code *)FUN_1008_01bf();
switchD_1008_34ff_caseD_b0:
code_r0x100800f6:
  return pcVar23;
}


