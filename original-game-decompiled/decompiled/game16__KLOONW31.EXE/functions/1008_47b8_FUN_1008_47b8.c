
/* ==== FUN_1008_47b8 @ 1008:47b8 ==== 
 * signature: undefined FUN_1008_47b8(void)
 * body: 1008:47b8-1008:47eb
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

code * FUN_1008_47b8(code *param_1,undefined2 param_2,code *param_3,code *param_4,undefined *param_5
                    ,uint *param_6,undefined *param_7,undefined *param_8,uint *param_9,
                    char *param_10,char *param_11,undefined2 param_12)

{
  byte *pbVar1;
  int *piVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined2 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  longdouble lVar13;
  undefined3 uVar14;
  bool bVar15;
  bool bVar16;
  code *pcVar17;
  byte bVar18;
  code cVar19;
  char cVar20;
  undefined *puVar21;
  undefined1 extraout_AH;
  char *pcVar22;
  uint uVar23;
  code *pcVar24;
  byte extraout_AH_00;
  byte extraout_AH_01;
  undefined1 *puVar25;
  char cVar26;
  code *in_CX;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  byte bVar31;
  code *pcVar32;
  code *extraout_DX;
  code *extraout_DX_00;
  uint extraout_DX_01;
  code *extraout_DX_02;
  code *extraout_DX_03;
  code *in_DX;
  code *extraout_DX_04;
  code *extraout_DX_05;
  code *extraout_DX_06;
  uint uVar33;
  uint *extraout_DX_07;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  undefined2 extraout_DX_08;
  int iVar38;
  int iVar39;
  code *pcVar40;
  code *pcVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint *puVar46;
  uint *unaff_BP;
  uint uVar47;
  code *pcVar48;
  char *pcVar49;
  uint *puVar50;
  char *pcVar51;
  code *unaff_DI;
  uint *puVar52;
  int *piVar53;
  undefined2 *puVar54;
  undefined2 uVar55;
  undefined2 uVar56;
  code *pcVar57;
  code *unaff_SS;
  bool bVar58;
  bool bVar59;
  uint in_FPUControlWord;
  uint in_FPUStatusWord;
  longdouble lVar60;
  longdouble lVar61;
  longdouble in_ST0;
  longdouble in_ST1;
  code *pcVar62;
  undefined4 uVar63;
  code *pcVar64;
  long lVar65;
  ulong uVar66;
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
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  
  uVar55 = _cStack0004;
  uStack0005 = (undefined1)((uint)_cStack0004 >> 8);
  cStack0004 = (char)uVar55;
  pcVar41 = (code *)&UINT_1628_1628;
code_r0x100847b8:
  cVar19 = *(code *)(unaff_BP + -2);
  if (cVar19 != (code)0x2d) {
    bVar59 = cVar19 == (code)0x2b;
    goto code_r0x100847c7;
  }
  *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 4;
  pcVar32 = unaff_DI;
LAB_1008_4753:
  unaff_DI = pcVar32;
  pcVar7 = *(char **)(unaff_BP + 5);
  pcVar57 = (code *)((ulong)pcVar7 >> 0x10);
  pcVar48 = (code *)((char *)pcVar7 + 1);
  cVar26 = *pcVar7;
  unaff_BP[5] = (uint)pcVar48;
  *(char *)(unaff_BP + -2) = cVar26;
  if ((cVar26 == '\0') || ((int)unaff_BP[-5] < 0)) {
    uVar23 = FUN_1008_4c23();
    return (code *)(ulong)uVar23;
  }
  pcVar40 = (code *)0x16b4;
  if ((byte)(cVar26 - 0x20U) < 0x59) {
    pcVar64 = (code *)CONCAT22(in_DX,(code *)(uint)(*(byte *)(ulong)((byte)(cVar26 - 0x20U) + 0x16b4
                                                                    ) & 0xf));
  }
  else {
    pcVar64 = (code *)(ZEXT24(in_DX) << 0x10);
  }
LAB_1008_477e:
  in_DX = (code *)((ulong)pcVar64 >> 0x10);
  bVar18 = (byte)((uint)in_CX >> 8);
  in_CX = (code *)CONCAT11(bVar18,4);
  cVar19 = (code)(*(byte *)ZEXT24(pcVar40 + (byte)((char)pcVar64 * '\b' +
                                                  *(char *)((int)unaff_BP + -7))) >> 4);
  *(code *)((int)unaff_BP + -7) = cVar19;
  pcVar24 = (code *)(int)(char)cVar19;
  pcVar62 = (code *)CONCAT22(in_DX,pcVar24);
  bVar58 = false;
  pcVar40 = (code *)((int)pcVar24 * 2);
  bVar59 = pcVar24 == (code *)0x0;
  uVar55 = 0x1008;
  cVar26 = (char)pcVar40;
  uVar67 = SUB21(unaff_SS,0);
  uVar68 = (undefined1)((uint)unaff_SS >> 8);
  pcVar17 = pcVar41;
  pcVar32 = unaff_DI;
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
    goto code_r0x100847b8;
  case (code)0x3:
    cVar26 = (char)unaff_BP[-2];
    in_CX = (code *)CONCAT11(bVar18,cVar26);
    if (cVar26 == '*') {
      pcVar48 = (code *)FUN_1008_4b53();
      if ((int)pcVar48 < 0) {
        pcVar48 = (code *)-(int)pcVar48;
        *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 4;
      }
    }
    else {
      in_CX = (code *)(uint)(byte)(cVar26 - 0x30);
      in_DX = (code *)((ulong)unaff_BP[-6] * 10 >> 0x10);
      pcVar48 = in_CX + (int)((ulong)unaff_BP[-6] * 10);
    }
    unaff_BP[-6] = (uint)pcVar48;
    goto LAB_1008_4753;
  case (code)0x4:
    unaff_BP[-7] = 0;
    goto LAB_1008_4753;
  case (code)0x5:
    cVar26 = (char)unaff_BP[-2];
    in_CX = (code *)CONCAT11(bVar18,cVar26);
    if (cVar26 == '*') {
      pcVar48 = (code *)FUN_1008_4b53();
      if ((int)pcVar48 < 0) {
        pcVar48 = (code *)0xffff;
      }
    }
    else {
      in_CX = (code *)(uint)(byte)(cVar26 - 0x30);
      in_DX = (code *)((ulong)unaff_BP[-7] * 10 >> 0x10);
      pcVar48 = in_CX + (int)((ulong)unaff_BP[-7] * 10);
    }
    unaff_BP[-7] = (uint)pcVar48;
    goto LAB_1008_4753;
  case (code)0x6:
    cVar26 = (char)unaff_BP[-2];
    if (cVar26 == 'l') {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x10;
    }
    else if (cVar26 == 'F') {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x20;
    }
    else if (cVar26 == 'N') {
      *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 0x10;
    }
    else if (cVar26 == 'L') {
      *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 4;
    }
    else {
      *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 8;
    }
    goto LAB_1008_4753;
  case (code)0x7:
    cVar26 = (char)unaff_BP[-2];
    if ((cVar26 == 'd') || (cVar26 == 'i')) {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x40;
LAB_1008_4a1d:
      *(undefined1 *)(unaff_BP + -4) = 10;
    }
    else {
      if (cVar26 == 'u') goto LAB_1008_4a1d;
      if (cVar26 == 'X') {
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
        if (cVar26 == 'x') {
          *(undefined1 *)((int)unaff_BP + -3) = 0x27;
          goto code_r0x10084a2d;
        }
        if (cVar26 != 'o') {
          if (cVar26 == 'c') {
            uVar55 = FUN_1008_4b53();
            *(char *)(unaff_BP + -0x10b) = (char)uVar55;
            puVar21 = FUN_1008_4ac8((undefined *)CONCAT11(uStack0005,cStack0004),param_3,param_4,
                                    param_5,param_6,param_7,(int)param_8,(undefined *)param_9,
                                    (int)param_10,(char *)CONCAT22(param_12,param_11));
            return (code *)ZEXT24(puVar21);
          }
          if (cVar26 == 's') {
            FUN_1008_4b6a();
            if ((unaff_DI == (code *)0x0) && (pcVar57 == (code *)0x0)) {
              puVar21 = FUN_1008_4ac8((undefined *)CONCAT11(uStack0005,cStack0004),param_3,param_4,
                                      param_5,param_6,param_7,(int)param_8,(undefined *)param_9,
                                      (int)param_10,(char *)CONCAT22(param_12,param_11));
              return (code *)ZEXT24(puVar21);
            }
            uVar23 = unaff_BP[-7];
            if (uVar23 == 0) goto LAB_1008_48fd;
            goto code_r0x100848f8;
          }
          if (cVar26 == 'n') {
            FUN_1008_4b6a();
            *(uint *)unaff_DI = unaff_BP[-5];
            in_DX = extraout_DX_04;
            pcVar32 = unaff_DI + 2;
            if ((unaff_BP[-3] & 0x10) != 0) {
              *(uint *)(unaff_DI + 2) = 0;
              pcVar32 = unaff_DI + 4;
            }
            goto LAB_1008_4753;
          }
          if (cVar26 == 'p') {
            if ((unaff_BP[-3] & 0x30) != 0) {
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
              puVar21 = FUN_1008_4ac8((undefined *)CONCAT11(uStack0005,cStack0004),param_3,param_4,
                                      param_5,param_6,param_7,(int)param_8,(undefined *)param_9,
                                      (int)param_10,(char *)CONCAT22(param_12,param_11));
              return (code *)ZEXT24(puVar21);
            }
            FUN_1008_4b53();
            pcVar64 = (code *)FUN_1008_495c((undefined *)CONCAT11(uStack0005,cStack0004),param_3,
                                            param_4,param_5,param_6,param_7,(int)param_8,
                                            (undefined *)param_9,(int)param_10,
                                            (char *)CONCAT22(param_12,param_11));
            return pcVar64;
          }
          if ((cVar26 == 'E') || (cVar26 == 'G')) {
            unaff_BP[-10] = unaff_BP[-10] + 1;
          }
          *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] | 0x40;
          bVar18 = (byte)unaff_BP[-2] | 0x20;
          if ((int)unaff_BP[-7] < 1) {
            if (unaff_BP[-7] == 0) {
              if (bVar18 == 0x67) {
                unaff_BP[-7] = 1;
              }
            }
            else {
              unaff_BP[-7] = 6;
            }
          }
          puVar50 = unaff_BP + -0x10b;
          in_stack_0000fff4 = (code *)unaff_BP[8];
          if ((*(byte *)((int)unaff_BP + -5) & 4) == 0) {
            (*pcRam16281406)(0x1008,unaff_BP[7],in_stack_0000fff4,puVar50);
            unaff_BP[7] = unaff_BP[7] + 8;
          }
          else {
            (*pcRam1628141a)(0x1008);
            unaff_BP[7] = unaff_BP[7] + 10;
          }
          if (((unaff_BP[-3] & 0x80) != 0) && (unaff_BP[-7] == 0)) {
            (*pcRam16281412)();
          }
          if ((bVar18 == 0x67) && ((unaff_BP[-3] & 0x80) == 0)) {
            (*pcRam1628140e)();
          }
          if ((char)*puVar50 == '-') {
            puVar50 = (uint *)((int)unaff_BP + -0x215);
            *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 1;
          }
          iVar38 = -1;
          puVar52 = puVar50;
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
        uVar66 = (ulong)uVar23;
      }
      else {
        uVar66 = (ulong)(int)uVar23;
      }
    }
    else {
      uVar66 = FUN_1008_4b5c();
    }
    if (((unaff_BP[-3] & 0x40) != 0) && ((long)uVar66 < 0)) {
      *(byte *)((int)unaff_BP + -5) = *(byte *)((int)unaff_BP + -5) | 1;
      uVar66 = CONCAT22(-((int)(uVar66 >> 0x10) + (uint)((int)uVar66 != 0)),-(int)uVar66);
    }
    if ((int)unaff_BP[-7] < 0) {
      unaff_BP[-7] = 1;
    }
    else {
      *(byte *)(unaff_BP + -3) = (byte)unaff_BP[-3] & 0xf7;
    }
    if (uVar66 == 0) {
      unaff_BP[-9] = 0;
    }
    puVar50 = (uint *)((int)unaff_BP + -0x17);
    pcVar22 = (char *)(uint)(byte)unaff_BP[-4];
    in_stack_00000000 = (code *)0x4ab2;
    FUN_1008_4bf2();
    if (((*(byte *)((int)unaff_BP + -5) & 2) != 0) &&
       ((pcVar22 == (char *)0x0 || ((char)*puVar50 != '0')))) {
      puVar50 = unaff_BP + -0xc;
      *(char *)puVar50 = '0';
      pcVar22 = pcVar22 + 1;
    }
    goto code_r0x10084ac8;
  case (code)0x8:
  case (code)0xb6:
    goto code_r0x1008d88c;
  case (code)0x9:
  case (code)0xb7:
    pcVar24 = pcVar24 + 0x161b;
    unaff_BP[-3] = (uint)pcVar24;
    unaff_BP[-2] = (uint)in_DX;
    if ((long)pcVar64 < 0) goto code_r0x100845fe;
    uVar63 = func_0x1008598e(0x1008,unaff_BP + -3);
    unaff_BP[-5] = (uint)uVar63;
    unaff_BP[-4] = (uint)((ulong)uVar63 >> 0x10);
    iVar38 = FUN_1008_3bda(uVar63);
    if (iVar38 != 0) {
      puVar5 = unaff_BP + -3;
      uVar23 = *puVar5;
      *puVar5 = *puVar5 + 0xe10;
      unaff_BP[-2] = unaff_BP[-2] + (uint)(0xf1ef < uVar23);
      if ((int)unaff_BP[-2] < 0) {
        pcVar24 = (code *)0x0;
        goto code_r0x10084690;
      }
      uVar63 = func_0x1008598e(0x1008,unaff_BP + -3);
      uVar23 = (uint)((ulong)uVar63 >> 0x10);
      unaff_BP[-5] = (uint)uVar63;
      unaff_BP[-4] = uVar23;
      *(undefined2 *)((uint)uVar63 + 0x10) = 1;
    }
    goto code_r0x10084686;
  case (code)0xa:
  case (code)0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb:
  case (code)0xb9:
    lVar65 = func_0x10084468(0x1008,unaff_BP[3],unaff_BP[4],0x13eb,(uint *)&UINT_1628_1628);
    bVar59 = lVar65 == 0;
  case (code)0x86:
    if (bVar59) {
      pcVar7 = *(char **)(unaff_BP + 3);
      uVar55 = (undefined2)((ulong)pcVar7 >> 0x10);
      if (((char *)pcVar7)[1] == ':') {
        if ((*pcVar7 != '\0') && (((char *)pcVar7)[2] == '\0')) goto code_r0x10081f0e;
        if ((*(byte *)(*pcVar7 + 0x12d5) & 1) == 0) {
          uVar23 = (uint)*(char *)unaff_BP[3];
        }
        else {
          uVar23 = (int)*pcVar7 + 0x20;
        }
        unaff_BP[-0x9d] = uVar23;
        uVar23 = uVar23 - 0x60;
      }
      else {
        uVar23 = FUN_1008_3fb6();
      }
      unaff_BP[-0x18] = uVar23;
      iVar38 = FUN_1008_1214();
      if (iVar38 == 0) {
code_r0x10081fee:
        pcVar57 = (code *)((ulong)*(code **)(unaff_BP + 5) >> 0x10);
        pcVar40 = (code *)*(code **)(unaff_BP + 5);
        *(undefined2 *)(pcVar40 + 2) = 0;
        *(undefined2 *)(pcVar40 + 10) = 0;
        *(undefined2 *)(pcVar40 + 8) = 0;
        in_CX = (code *)unaff_BP[-0x18];
code_r0x10082002:
        *(code **)pcVar40 = in_CX + -1;
        *(code **)(pcVar40 + 0xc) = in_CX + -1;
        uVar23 = FUN_1008_1e04(*(byte *)((int)unaff_BP + -0x19),
                               (char *)CONCAT13((char)(unaff_BP[4] >> 8),
                                                CONCAT12((char)unaff_BP[4],unaff_BP[3])));
        uVar55 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
        iVar38 = (int)*(undefined4 *)(unaff_BP + 5);
        *(uint *)(iVar38 + 4) = uVar23;
        *(undefined2 *)(iVar38 + 6) = 1;
        uVar23 = unaff_BP[-9];
        *(uint *)(iVar38 + 0xe) = unaff_BP[-10];
        *(uint *)(iVar38 + 0x10) = uVar23;
        iVar38 = FUN_1008_3972(unaff_BP[-0xb] >> 9,(unaff_BP[-0xb] & 0x1e0) >> 5,
                               (byte)unaff_BP[-0xb] & 0x1f,unaff_BP[-0xc] >> 0xb,
                               (unaff_BP[-0xc] & 0x7e0) >> 5,((byte)unaff_BP[-0xc] & 0x1f) * 2);
        uVar55 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
        iVar39 = (int)*(undefined4 *)(unaff_BP + 5);
        *(int *)(iVar39 + 0x1a) = iVar38;
        *(uint *)(iVar39 + 0x1c) = uVar23;
        *(int *)(iVar39 + 0x16) = iVar38;
        *(uint *)(iVar39 + 0x18) = uVar23;
        *(int *)(iVar39 + 0x12) = iVar38;
        *(uint *)(iVar39 + 0x14) = uVar23;
        uVar23 = 0;
        goto LAB_1008_208e;
      }
      uVar63 = func_0x10084468(0x1008,unaff_BP[3]);
      uVar23 = (uint)((ulong)uVar63 >> 0x10) | (uint)uVar63;
      if (uVar23 != 0) {
        puVar50 = FUN_1008_40de(unaff_BP + -0x9c,(uint)unaff_SS,
                                (byte *)CONCAT13((char)(unaff_BP[4] >> 8),
                                                 CONCAT12((char)unaff_BP[4],unaff_BP[3])),0x104);
        unaff_BP[-0x1a] = (uint)puVar50;
        unaff_BP[-0x19] = uVar23;
        if (((uVar23 != 0 || puVar50 != (uint *)0x0) &&
            (uVar23 = FUN_1008_402a((char *)CONCAT13((char)(unaff_BP[-0x19] >> 8),
                                                     CONCAT12((char)unaff_BP[-0x19],puVar50))),
            uVar23 == 3)) &&
           (bVar59 = FUN_1008_2096((char)unaff_BP[-0x18]), CONCAT11(extraout_AH,bVar59) != 0)) {
          *(undefined1 *)((int)unaff_BP + -0x19) = 0x10;
          uVar23 = 0;
          unaff_BP[-9] = 0;
          unaff_BP[-10] = 0;
code_r0x10081fe6:
          unaff_BP[-0xb] = 0x21;
          unaff_BP[-0xc] = uVar23;
          goto code_r0x10081fee;
        }
      }
    }
code_r0x10081f0e:
    DAT_1628_121a = 2;
    uVar23 = 0xffff;
LAB_1008_208e:
    return (code *)(ulong)uVar23;
  case (code)0xc:
  case (code)0xba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd:
    in_CX = (code *)CONCAT11(bVar18,((code *)((int)unaff_BP + (int)unaff_DI))[-0x3938]);
    pcVar64 = pcVar40 + (int)unaff_DI + -0x8000;
    *pcVar64 = (code)((char)*pcVar64 + bVar18);
    if ((*pcVar64 == (code)0x0) && ((bRam162816b1 & 0x80) == 0)) {
      *(undefined1 *)(unaff_BP + -3) = 0x80;
    }
    bVar59 = false;
    pcVar64 = (code *)swi(0x21);
    in_stack_000087d0 = in_stack_000087d2;
    pcVar41 = (code *)(*pcVar64)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    if (bVar59) {
      if ((pcVar41 != (code *)0x2) || (((uint)in_CX & 0x100) == 0)) {
code_r0x10081501:
        uVar23 = FUN_1008_35ab();
        return (code *)(ulong)uVar23;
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
      bVar59 = false;
      pcVar64 = (code *)swi(0x21);
      pcVar64 = (code *)(*pcVar64)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
      if (bVar59) {
code_r0x10081680:
        FUN_1008_35c3();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
        return (code *)0xffffffff;
      }
      if (((char)unaff_BP[-2] != '\0') || ((unaff_BP[5] & 2) == 0)) {
        pcVar64 = (code *)swi(0x21);
        (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
        bVar59 = false;
        pcVar64 = (code *)swi(0x21);
        in_stack_000087d0 = in_stack_000087c6;
        pcVar64 = (code *)(*pcVar64)();
        pcVar41 = (code *)pcVar64;
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
        if (bVar59) goto code_r0x10081680;
        if (((*(byte *)((int)unaff_BP + -5) & 1) == 0) && ((unaff_BP[6] & 1) != 0)) {
          in_CX = (code *)(uint)(byte)((byte)in_CX | 1);
          bVar59 = false;
          pcVar64 = (code *)swi(0x21);
          in_stack_000087d0 = in_stack_000087c4;
          (*pcVar64)();
          pcVar64 = (code *)ZEXT24(pcVar41);
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          if (bVar59) goto code_r0x10081680;
        }
      }
    }
    else {
      if (((uint)in_CX & 0x500) == 0x500) {
        pcVar64 = (code *)swi(0x21);
        (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
        goto code_r0x10081501;
      }
      *(undefined1 *)((int)unaff_BP + -5) = 1;
      pcVar64 = (code *)swi(0x21);
      (*pcVar64)();
      pcVar64 = (code *)CONCAT22(extraout_DX_01,pcVar41);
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
            pcVar64 = (code *)swi(0x21);
            (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
            uVar23 = FUN_1008_16f5();
            return (code *)(ulong)uVar23;
          }
          pcVar64 = (code *)swi(0x21);
          (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
          pcVar64 = (code *)swi(0x21);
          (*pcVar64)();
          in_stack_000087d0 = in_stack_000087ca;
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          goto code_r0x10081665;
        }
        pcVar64 = (code *)CONCAT22(extraout_DX_01,pcVar41);
        if (((unaff_BP[-3] & 0x80) != 0) &&
           (pcVar64 = (code *)CONCAT22(extraout_DX_01,pcVar41), (uVar23 & 2) != 0)) {
          pcVar64 = (code *)swi(0x21);
          (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          pcVar64 = (code *)swi(0x21);
          iVar38 = (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          if ((iVar38 != 0) && (*(char *)((int)unaff_BP + -3) == '\x1a')) {
            pcVar64 = (code *)swi(0x21);
            (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
            pcVar64 = (code *)swi(0x21);
            (*pcVar64)();
          }
          pcVar64 = (code *)swi(0x21);
          (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
          uVar23 = FUN_1008_16f5();
          return (code *)(ulong)uVar23;
        }
      }
    }
    pcVar40 = (code *)pcVar64;
    if ((unaff_BP[-3] & 0x40) == 0) goto code_r0x100816fa;
    bVar18 = 0;
    goto LAB_1008_172a;
  case (code)0xe:
    iVar38 = FUN_1008_3972(unaff_BP[-2],(int)in_stack_00000000,(uint)param_1,
                           CONCAT11(uStack0005,cStack0004),(int)param_3,(int)param_4);
    piVar2 = *(int **)(unaff_BP + 3);
    *piVar2 = iVar38;
    ((int *)piVar2)[1] = (int)in_DX;
    param_3 = (code *)(unaff_BP + -0x12);
    cStack0004 = 8;
    uStack0005 = 0x10;
    param_1 = (code *)0xe28;
    pcVar24 = (code *)FUN_1008_3bda((uint *)CONCAT22(unaff_SS,param_3));
    if (pcVar24 == (code *)0x0) {
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
      *(undefined2 *)((int)*(undefined4 *)(unaff_BP + 3) + 8) = 0;
    }
    else {
      *(undefined2 *)((int)*(undefined4 *)(unaff_BP + 3) + 8) = 1;
    }
  case (code)0xae:
    return (code *)ZEXT24(pcVar24);
  case (code)0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x10:
    bVar31 = (byte)((ulong)pcVar64 >> 0x10);
    iVar38 = CONCAT11(bVar18,'\x04' - bVar31);
    pcVar40[-0x2ee8] = (code)(4 < bVar31 | (char)pcVar40[-0x2ee8] << 1);
    while (iVar38 = iVar38 + -1, iVar38 != 0) {
      bVar59 = (int)DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar66 = (ulong)CONCAT12(bVar59,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar66 | (uint)bVar59;
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar66 = (ulong)CONCAT12(bVar59,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar66 | (uint)bVar59;
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar66 = (ulong)CONCAT12(bVar59,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar66 | (uint)bVar59;
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar66 = (ulong)CONCAT12(bVar59,DAT_1628_18ba) << 1;
      DAT_1628_18ba = (code *)((uint)uVar66 | (uint)bVar59);
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar66 = (ulong)CONCAT12(bVar59,DAT_1628_18bc) << 1;
      DAT_1628_18bc = (code *)((uint)uVar66 | (uint)bVar59);
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar66 = (ulong)CONCAT12(bVar59,DAT_1628_18be) << 1;
      DAT_1628_18be = (code *)((uint)uVar66 | (uint)bVar59);
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar66 = (ulong)CONCAT12(bVar59,DAT_1628_18c0) << 1;
      DAT_1628_18c0 = (uint)uVar66 | (uint)bVar59;
      _DAT_1628_18d8 = _DAT_1628_18d8 << 1 | (uint)((uVar66 & 0x10000) != 0);
    }
    DAT_1628_18da = _DAT_1628_18d8;
    DAT_1628_18c2 = 0x3ffe;
    if ((DAT_1628_18c0 & 0x8000) == 0) {
      FUN_1008_594c();
    }
    pcVar64 = (code *)(ulong)DAT_1628_18dc;
    _DAT_1628_18d8 = _DAT_1628_18d8 + DAT_1628_18dc;
    if ((_DAT_1628_18d8 & 2) != 0) {
      DAT_1628_18de = ~DAT_1628_18de;
    }
    if (-1 < iVar38) {
      DAT_1628_18b4 = ~DAT_1628_18b4;
      DAT_1628_18b6 = ~DAT_1628_18b6;
      DAT_1628_18b8 = ~DAT_1628_18b8;
      DAT_1628_18ba = (code *)~(uint)DAT_1628_18ba;
      DAT_1628_18bc = (code *)~(uint)DAT_1628_18bc;
      DAT_1628_18be = (code *)~(uint)DAT_1628_18be;
      DAT_1628_18c0 = ~DAT_1628_18c0;
      DAT_1628_18b2 = ~DAT_1628_18b2 + 1;
      pcVar64 = (code *)FUN_1008_594c();
      _DAT_1628_18d8 = _DAT_1628_18d8 + 1;
    }
    DAT_1628_18c2 = DAT_1628_18c2 + 1;
    if ((DAT_1628_18b8 & 0x8000) != 0) {
      DAT_1628_18ba = DAT_1628_18ba + 1;
    }
    return pcVar64;
  case (code)0x11:
    lVar60 = (longdouble)0;
    unaff_BP[-5] = (uint)(in_ST0 < lVar60) << 8 | (uint)(NAN(in_ST0) || NAN(lVar60)) << 10 |
                   (uint)(in_ST0 == lVar60) << 0xe;
    pcVar64 = (code *)swi(0x3d);
    pcVar64 = (code *)(*pcVar64)();
    if ((*(byte *)((int)unaff_BP + -9) & 1) != 0) {
      return pcVar64;
    }
    *(undefined1 *)((int)unaff_BP + -0x11) = 3;
    return pcVar64;
  case (code)0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x14:
  case (code)0x31:
  case (code)0x9a:
    *pcVar40 = (code)((char)*pcVar40 + '\x01');
    goto code_r0x10084690;
  case (code)0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x16:
    if (bVar59) {
      unaff_DI[-0x38a] = (code)((char)unaff_DI[-0x38a] - 1);
    }
    goto LAB_1008_0a50;
  case (code)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x18:
    pcVar40[(int)unaff_DI] = (code)((char)pcVar40[(int)unaff_DI] + cVar26);
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + (char)cVar19);
    DAT_1628_190c = (code *)0x6df6;
    DAT_1628_190e = 0x1008;
    return (code *)CONCAT22(in_DX,pcVar24);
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
      pcVar41 = (code *)((ulong)*(code **)(unaff_BP + 5) >> 0x10);
      pcVar48 = (code *)*(code **)(unaff_BP + 5);
      pcVar57 = (code *)((ulong)*(code **)(unaff_BP + 3) >> 0x10);
      in_DX = (code *)*(code **)(unaff_BP + 3);
      pcVar64 = (code *)FUN_1008_04fc((uint)in_DX,pcVar57,(uint)pcVar48);
      in_CX = (code *)unaff_BP[7];
      if (((long)pcVar64 < 0) || ((uint)((code *)pcVar64 < in_CX) <= (uint)((ulong)pcVar64 >> 0x10))
         ) {
        while( true ) {
          pcVar32 = in_CX + -1;
          unaff_DI = in_DX;
code_r0x100806f8:
          pcVar24 = (code *)~(uint)in_DX;
          pcVar40 = (code *)~(uint)pcVar48;
          pcVar40 = pcVar40 + ((int)(pcVar24 +
                                    ((int)pcVar32 - (int)pcVar24 & -(uint)(pcVar32 < pcVar24))) -
                               (int)pcVar40 &
                              -(uint)(pcVar24 + ((int)pcVar32 - (int)pcVar24 &
                                                -(uint)(pcVar32 < pcVar24)) < pcVar40)) + 1;
          in_CX = in_CX + -(int)pcVar40;
          in_DX = unaff_DI;
          for (uVar23 = (uint)pcVar40 >> 1; uVar23 != 0; uVar23 = uVar23 - 1) {
            pcVar62 = in_DX;
            in_DX = in_DX + 2;
            pcVar64 = pcVar48;
            pcVar48 = pcVar48 + 2;
            *(uint *)pcVar62 = *(uint *)pcVar64;
          }
          for (uVar23 = (uint)(((uint)pcVar40 & 1) != 0); uVar23 != 0; uVar23 = uVar23 - 1) {
            pcVar62 = in_DX;
            in_DX = in_DX + 1;
            pcVar64 = pcVar48;
            pcVar48 = pcVar48 + 1;
            *pcVar62 = *pcVar64;
          }
          if (in_CX == (code *)0x0) break;
          if (pcVar48 == (code *)0x0) {
            pcVar41 = pcVar41 + 0xd4;
          }
          if (in_DX == (code *)0x0) {
            pcVar57 = pcVar57 + 0xd4;
          }
        }
      }
      else {
        pcVar32 = in_CX + -1;
        pcVar40 = pcVar48 + (int)pcVar32;
        if (CARRY2((uint)pcVar48,(uint)pcVar32)) {
          pcVar41 = pcVar41 + 0xd4;
        }
        pcVar48 = in_DX + (int)pcVar32;
        if (CARRY2((uint)in_DX,(uint)pcVar32)) {
          pcVar57 = pcVar57 + 0xd4;
        }
        while( true ) {
          pcVar32 = pcVar40 + ((int)(pcVar48 +
                                    ((int)(in_CX + -1) - (int)pcVar48 &
                                    -(uint)(in_CX + -1 < pcVar48))) - (int)pcVar40 &
                              -(uint)(pcVar48 + ((int)(in_CX + -1) - (int)pcVar48 &
                                                -(uint)(in_CX + -1 < pcVar48)) < pcVar40)) + 1;
          in_CX = in_CX + -(int)pcVar32;
          for (; pcVar32 != (code *)0x0; pcVar32 = pcVar32 + -1) {
            pcVar62 = pcVar48;
            pcVar48 = pcVar48 + -1;
            pcVar64 = pcVar40;
            pcVar40 = pcVar40 + -1;
            *pcVar62 = *pcVar64;
          }
          if (in_CX == (code *)0x0) break;
          if (pcVar40 == (code *)0xffff) {
            pcVar41 = pcVar41 + -0xd4;
          }
          if (pcVar48 == (code *)0xffff) {
            pcVar57 = pcVar57 + -0xd4;
          }
        }
      }
    }
    return (code *)(ulong)unaff_BP[3];
  case (code)0x20:
  case (code)0x70:
  case (code)0x8f:
  case (code)0xaf:
    goto code_r0x1008468b;
  case (code)0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x22:
    uVar23 = (uint)pcVar24 | 0x2b;
    goto LAB_1008_04ba;
  case (code)0x23:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x24:
    *pcVar40 = (code)((char)*pcVar40 + '\x01');
    goto code_r0x10082c19;
  case (code)0x25:
    if (bVar59) {
      uVar23 = ((uint *)&UINT_1628_1590)[*(int *)((int)(undefined2 *)&DAT_1628_0007 + 1)] + 7;
    }
    else {
      uVar23 = ((uint *)&UINT_1628_1592)[*(int *)(pcVar40 + 8)];
    }
    unaff_BP[-2] = uVar23;
    if (((uint)pcVar48 & 3) == 0) {
      unaff_BP[-2] = unaff_BP[-2] + 1;
    }
    uVar23 = (int)(pcVar48 + -0x46) * 0x16d + ((int)(pcVar48 + -1) >> 2) + unaff_BP[-2];
    uVar63 = FUN_1008_0430(uVar23 - 0xd,((int)uVar23 >> 0xf) - (uint)(uVar23 < 0xd),7,0);
    iVar38 = (int)uVar63 - unaff_BP[-2];
    iVar39 = -iVar38;
    pcVar57 = (code *)((ulong)*(code **)(unaff_BP + 3) >> 0x10);
    pcVar40 = (code *)*(code **)(unaff_BP + 3);
    if (*(int *)(pcVar40 + 8) == 3) {
      if (*(int *)(pcVar40 + 0xe) <= iVar39) {
        if (-*(int *)(pcVar40 + 0xe) == iVar38) goto code_r0x10083c87;
LAB_1008_3ca3:
        uVar23 = 0;
        goto LAB_1008_3ca5;
      }
    }
    else if ((iVar39 <= *(int *)(pcVar40 + 0xe)) &&
            ((*(int *)(pcVar40 + 0xe) != iVar39 || (0 < *(int *)(pcVar40 + 4)))))
    goto LAB_1008_3ca3;
    break;
  case (code)0x26:
    unaff_BP[-0x1a] = 0;
    puVar50 = (uint *)0x7765;
    iVar38 = (*(code *)unaff_BP[-4])();
    if (iVar38 == 0) goto LAB_1008_778a;
    uVar23 = unaff_BP[-2];
    unaff_BP[-7] = (uint)unaff_DI;
    goto LAB_1008_776f;
  case (code)0x27:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x28:
    puVar21 = FUN_1008_344a(param_1,(undefined *)CONCAT11(uStack0005,cStack0004),param_3,param_4,
                            param_5,(undefined *)param_6,param_7,param_8,(int)param_9,
                            (char *)CONCAT22(param_11,param_10));
    return (code *)ZEXT24(puVar21);
  case (code)0x29:
    *(code **)((code *)((int)unaff_BP + (int)pcVar48) + -0x1e) =
         pcVar48 + *(int *)((code *)((int)unaff_BP + (int)pcVar48) + -0x1e);
    goto code_r0x100802ee;
  case (code)0x2a:
    pcVar32 = unaff_DI + 1;
    bVar59 = cVar19 == *unaff_DI;
    unaff_SS = pcVar41;
    goto code_r0x100800b1;
  case (code)0x2b:
    (pcVar40 + (int)unaff_DI)[0x656] = (code)((byte)(pcVar40 + (int)unaff_DI)[0x656] | 4);
    uVar23 = unaff_BP[6];
    if ((int)uVar23 < 0) {
      unaff_DI = unaff_DI + 1;
      uVar42 = unaff_BP[5];
      uVar23 = -(uint)(uVar42 != 0) - uVar23;
      unaff_BP[6] = uVar23;
      unaff_BP[5] = -uVar42;
    }
    if (uVar23 == 0) {
      uVar23 = (uint)(((ulong)unaff_BP[4] % (ulong)unaff_BP[5] << 0x10 | (ulong)unaff_BP[3]) /
                     (ulong)unaff_BP[5]);
    }
    else {
      uVar42 = unaff_BP[5];
      uVar27 = unaff_BP[4];
      uVar33 = unaff_BP[3];
      do {
        uVar30 = uVar23 & 1;
        uVar23 = uVar23 >> 1;
        uVar42 = (uint)(CONCAT12(uVar30 != 0,uVar42) >> 1);
        uVar30 = uVar27 & 1;
        uVar27 = uVar27 >> 1;
        uVar33 = (uint)(CONCAT12(uVar30 != 0,uVar33) >> 1);
      } while (uVar23 != 0);
      uVar66 = CONCAT22(uVar27,uVar33) / (ulong)uVar42;
      uVar23 = (uint)uVar66;
      lVar65 = (ulong)unaff_BP[5] * (uVar66 & 0xffff);
      uVar42 = (uint)((ulong)lVar65 >> 0x10);
      uVar27 = uVar42 + uVar23 * unaff_BP[6];
      if (((CARRY2(uVar42,uVar23 * unaff_BP[6])) || (unaff_BP[4] < uVar27)) ||
         ((unaff_BP[4] <= uVar27 && (unaff_BP[3] < (uint)lVar65)))) {
        uVar23 = uVar23 - 1;
      }
    }
    if (unaff_DI == (code *)0x1) {
      uVar23 = -uVar23;
    }
    return (code *)(ulong)uVar23;
  case (code)0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2d:
    pcVar64 = pcVar40 + (int)unaff_DI;
    *pcVar64 = (code)((char)*pcVar64 << 4 | (byte)*pcVar64 >> 4);
code_r0x100845fe:
    if ((int)(in_DX + ((code *)0xae7f < pcVar24) + 1) < 0) {
      uVar23 = (unaff_BP[-2] - 1) - (uint)(unaff_BP[-3] < 0x5180);
      if (-1 < (int)uVar23) {
        unaff_BP[-3] = unaff_BP[-3] + 0xae80;
        unaff_BP[-2] = uVar23;
        uVar63 = func_0x1008598e();
        uVar42 = (uint)((ulong)uVar63 >> 0x10);
        uVar23 = (uint)uVar63;
        unaff_BP[-5] = uVar23;
        unaff_BP[-4] = uVar42;
        *(int *)(uVar23 + 6) = *(int *)(uVar23 + 6) + 1;
        *(int *)(uVar23 + 0xc) = *(int *)(uVar23 + 0xc) + 1;
        *(int *)(uVar23 + 0xe) = *(int *)(uVar23 + 0xe) + 1;
      }
    }
    else {
      unaff_BP[-3] = (uint)(pcVar24 + 0x5180);
      unaff_BP[-2] = (uint)(in_DX + ((code *)0xae7f < pcVar24) + 1);
      uVar63 = func_0x1008598e();
      uVar42 = (uint)((ulong)uVar63 >> 0x10);
      uVar23 = (uint)uVar63;
      unaff_BP[-5] = uVar23;
      unaff_BP[-4] = uVar42;
      *(undefined2 *)(uVar23 + 10) = 0x45;
      *(undefined2 *)(uVar23 + 8) = 0xb;
      *(undefined2 *)(uVar23 + 6) = 0x1f;
      *(undefined2 *)(uVar23 + 0xc) = 3;
      *(undefined2 *)(uVar23 + 0xe) = 0x16c;
    }
code_r0x10084686:
    pcVar24 = (code *)unaff_BP[-5];
code_r0x10084689:
code_r0x10084690:
    return (code *)ZEXT24(pcVar24);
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
    pcVar41 = (code *)FUN_1008_4d56((byte *)CONCAT22(in_stack_00000000,(byte *)unaff_BP[6]));
    puVar8 = *(undefined2 **)(unaff_BP + 4);
    uVar55 = (undefined2)((ulong)puVar8 >> 0x10);
    puVar54 = (undefined2 *)puVar8;
    *puVar8 = *(undefined2 *)pcVar41;
    puVar54[1] = *(undefined2 *)(pcVar41 + 2);
    puVar54[2] = *(undefined2 *)(pcVar41 + 4);
    puVar54[3] = *(undefined2 *)(pcVar41 + 6);
    return (code *)CONCAT22(in_DX,pcVar41);
  case (code)0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x38:
  case (code)0x91:
  case (code)0x99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x39:
    return (code *)CONCAT22(in_DX,pcVar24);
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
      uVar42 = unaff_BP[5];
      uVar23 = -(uint)(uVar42 != 0) - uVar23;
      unaff_BP[6] = uVar23;
      unaff_BP[5] = -uVar42;
    }
    if (uVar23 == 0) {
      in_CX = (code *)unaff_BP[5];
      in_DX = (code *)(unaff_BP[4] % (uint)in_CX);
      pcVar24 = (code *)unaff_BP[3];
      goto code_r0x10080477;
    }
    uVar42 = unaff_BP[5];
    uVar27 = unaff_BP[4];
    uVar33 = unaff_BP[3];
    do {
      uVar30 = uVar23 & 1;
      uVar23 = uVar23 >> 1;
      uVar42 = (uint)(CONCAT12(uVar30 != 0,uVar42) >> 1);
      uVar30 = uVar27 & 1;
      uVar27 = uVar27 >> 1;
      uVar33 = (uint)(CONCAT12(uVar30 != 0,uVar33) >> 1);
    } while (uVar23 != 0);
    uVar66 = CONCAT22(uVar27,uVar33) / (ulong)uVar42;
    uVar42 = (int)uVar66 * unaff_BP[6];
    lVar65 = (uVar66 & 0xffff) * (ulong)unaff_BP[5];
    uVar27 = (uint)((ulong)lVar65 >> 0x10);
    uVar23 = (uint)lVar65;
    uVar33 = uVar27 + uVar42;
    if (((CARRY2(uVar27,uVar42)) || (unaff_BP[4] < uVar33)) ||
       ((unaff_BP[4] <= uVar33 && (unaff_BP[3] < uVar23)))) {
      uVar23 = uVar23 - unaff_BP[5];
    }
LAB_1008_04ba:
    uVar23 = uVar23 - unaff_BP[3];
    if ((int)(unaff_DI + -1) < 0) {
LAB_1008_04c3:
      uVar23 = -uVar23;
    }
LAB_1008_04ca:
    return (code *)(ulong)uVar23;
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
    *(code **)(pcVar40 + (int)pcVar48 + 0x17) = unaff_DI + *(int *)(pcVar40 + (int)pcVar48 + 0x17);
  case (code)0xbf:
  case (code)0xcb:
  case (code)0xdb:
switchD_1008_34ff_caseD_74:
    cVar26 = (char)pcVar24;
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + cVar26);
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + cVar26);
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + cVar26);
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + cVar26);
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + cVar26);
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + cVar26);
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + cVar26);
    pcVar48[-0x6f28] = (code)((char)pcVar48[-0x6f28] + 4);
    uVar55 = 0x40;
    SETHANDLECOUNT(0x1008);
    pcVar64 = (code *)swi(0x21);
    (*pcVar64)();
    in_stack_00000000 = (code *)0x1008;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    *(undefined2 *)(undefined4 *)&DAT_1628_120c = uVar55;
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_120c + 2) = pcVar57;
    pcVar64 = (code *)swi(0x21);
    (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    if (*(int *)&DAT_1628_19cc != 0) {
      bVar59 = false;
      (*(code *)*(undefined2 *)&DAT_1628_19ca)();
      if (bVar59) {
        pcVar64 = (code *)FUN_1008_0fd0(param_1,CONCAT11(uStack0005,cStack0004));
        return pcVar64;
      }
      (*(code *)*(undefined2 *)&DAT_1628_19ca)();
    }
    pcVar57 = (code *)*(undefined2 *)&DAT_1628_002c;
    if (pcVar57 != (code *)0x0) {
      pcVar32 = (code *)0x0;
      goto LAB_1008_009a;
    }
    goto switchD_1008_34ff_caseD_94;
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
code_r0x1008468b:
    goto code_r0x10084690;
  case (code)0x49:
    puVar46 = (uint *)0x9b15;
    unaff_BP[-5] = in_FPUStatusWord;
    pcVar64 = (code *)swi(0x3d);
    (*pcVar64)();
    lVar60 = _UINT_1628_15ae;
    if ((*(byte *)((int)unaff_BP + -9) & 0x41) != 0) {
      lVar13 = (longdouble)0;
      lVar61 = in_ST0 - (longdouble)(unkint10)(in_ST0 / _UINT_1628_15ae) * _UINT_1628_15ae;
      unaff_BP[-5] = (uint)NAN(_UINT_1628_15ae) << 8 | (uint)(_UINT_1628_15ae < lVar13) << 9 |
                     (uint)(_UINT_1628_15ae != lVar13) << 10 |
                     (uint)(_UINT_1628_15ae == lVar13) << 0xe;
      pcVar64 = (code *)swi(0x3d);
      (*pcVar64)();
      bVar18 = *(byte *)((int)unaff_BP + -9);
      if ((bVar18 & 2) != 0) {
        lVar61 = lVar60 - lVar61;
      }
      fptan(lVar61);
      cVar26 = (char)(bVar18 << 1) >> 1;
      iVar38 = CONCAT11(bVar18 >> 2,(cVar26 << 1 | cVar26 < '\0') << 1 | bVar18 >> 1 & 1) + -2;
      return (code *)(ulong)CONCAT11((char)((uint)iVar38 >> 8),(char)iVar38 + -2);
    }
    uVar23 = *puVar46;
    *(undefined1 *)((int)unaff_BP + -0x11) = 5;
    if (*(char *)((int)unaff_BP + -0x11) < '\x01') {
      *(undefined1 *)((int)unaff_BP + -0x11) = 1;
    }
    return (code *)(ulong)uVar23;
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
    break;
  case (code)0x52:
  case (code)0x8d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x53:
    *(uint *)(unaff_DI + 0x1c) = *(uint *)(unaff_DI + 0x1c) | (uint)pcVar48;
code_r0x10083c87:
    if (*(int *)(pcVar40 + 4) < 2) goto LAB_1008_3ca3;
    break;
  case (code)0x54:
    pcVar40[(int)unaff_DI] = (code)((char)pcVar40[(int)unaff_DI] - cVar26);
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + (char)cVar19);
    return (code *)CONCAT22(in_DX,(code *)0x1);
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
      **(code **)(unaff_BP + 5) = *pcVar40;
      uVar55 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 5) >> 0x10);
      iVar38 = (int)*(undefined4 *)(unaff_BP + 5);
      *(undefined1 *)(iVar38 + 1) = *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 3) + 1);
      *(undefined1 *)(iVar38 + 2) = 0;
    }
    unaff_BP[3] = unaff_BP[3] + 2;
    unaff_BP[-2] = 0;
    unaff_BP[-3] = 0;
    uVar23 = unaff_BP[4];
    unaff_BP[-8] = unaff_BP[3];
    unaff_BP[-7] = uVar23;
    while( true ) {
      pcVar7 = *(char **)(unaff_BP + -8);
      uVar23 = (uint)((ulong)pcVar7 >> 0x10);
      if (*pcVar7 == '\0') break;
      if ((*pcVar7 == '/') || (*pcVar7 == '\\')) {
        unaff_BP[-3] = (uint)((char *)pcVar7 + 1);
        unaff_BP[-2] = uVar23;
      }
      else if (*pcVar7 == '.') {
        unaff_BP[-5] = (uint)(char *)pcVar7;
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
        iVar38 = unaff_BP[-3] - unaff_BP[3];
        if (0xff < iVar38) {
          iVar38 = 0xff;
        }
        FUN_1008_060e((char *)CONCAT22(unaff_BP[8],(char *)unaff_BP[7]),
                      (char *)CONCAT13((char)(unaff_BP[4] >> 8),
                                       CONCAT12((char)unaff_BP[4],unaff_BP[3])),iVar38);
        *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 7) + iVar38) = 0;
      }
      uVar23 = unaff_BP[-2];
      unaff_BP[3] = unaff_BP[-3];
      unaff_BP[4] = uVar23;
    }
    if (unaff_BP[-4] != 0 || unaff_BP[-5] != 0) {
      uVar23 = unaff_BP[3];
      if (uVar23 <= unaff_BP[-5]) {
        if (unaff_BP[10] != 0 || unaff_BP[9] != 0) {
          iVar38 = unaff_BP[-5] - uVar23;
          if (0xff < iVar38) {
            iVar38 = 0xff;
          }
          FUN_1008_060e((char *)CONCAT22(unaff_BP[10],(char *)unaff_BP[9]),
                        (char *)CONCAT13((char)(unaff_BP[4] >> 8),CONCAT12((char)unaff_BP[4],uVar23)
                                        ),iVar38);
          *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 9) + iVar38) = 0;
        }
        pcVar22 = (char *)0x0;
        if (unaff_BP[0xc] != 0 || unaff_BP[0xb] != 0) {
          iVar38 = unaff_BP[-8] - unaff_BP[-5];
          if (0xff < iVar38) {
            iVar38 = 0xff;
          }
          pcVar22 = FUN_1008_060e((char *)CONCAT22(unaff_BP[0xc],(char *)unaff_BP[0xb]),
                                  (char *)CONCAT13((char)(unaff_BP[-4] >> 8),
                                                   CONCAT12((char)unaff_BP[-4],unaff_BP[-5])),iVar38
                                 );
          *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 0xb) + iVar38) = 0;
        }
        goto LAB_1008_24cf;
      }
    }
    if (unaff_BP[10] != 0 || unaff_BP[9] != 0) {
      iVar38 = unaff_BP[-8] - unaff_BP[3];
      if (0xff < iVar38) {
        iVar38 = 0xff;
      }
      FUN_1008_060e((char *)CONCAT22(unaff_BP[10],(char *)unaff_BP[9]),
                    (char *)CONCAT13((char)(unaff_BP[4] >> 8),
                                     CONCAT12((char)unaff_BP[4],unaff_BP[3])),iVar38);
      *(undefined1 *)((int)*(undefined4 *)(unaff_BP + 9) + iVar38) = 0;
    }
    pcVar22 = (char *)(unaff_BP[0xc] | unaff_BP[0xb]);
    if (pcVar22 != (char *)0x0) {
      **(undefined1 **)(unaff_BP + 0xb) = 0;
    }
LAB_1008_24cf:
    return (code *)ZEXT24(pcVar22);
  case (code)0x5a:
    lVar60 = (longdouble)
             (double)CONCAT26(param_5,CONCAT24(param_4,CONCAT22(param_3,CONCAT11(uStack0005,
                                                                                 cStack0004))));
    FUN_1008_0740();
    DAT_1628_1210 = (double)lVar60;
    pcVar64 = (code *)swi(0x3d);
    pcVar64 = (code *)(*pcVar64)();
    return pcVar64;
  case (code)0x5b:
    if (bVar59) {
      unaff_DI[0x10] = (code)0x0;
      goto code_r0x10084e8a;
    }
    goto code_r0x10084e8d;
  case (code)0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x5d:
    pcVar64 = (code *)(*DAT_1628_190c)();
    return pcVar64;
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
    pcVar24 = (code *)((int)(char)cVar19 | 0xb);
code_r0x10084e8d:
    if (pcVar24 == (code *)0x0 && unaff_BP[8] == 0) goto LAB_1008_4ee0;
    lVar65 = (ulong)unaff_BP[9] * 0x4d10 + (ulong)((unaff_BP[9] >> 8) * 0x4d);
    uVar42 = (uint)lVar65;
    uVar23 = (uint)*(byte *)((int)unaff_BP + 0x11) * 0x9a;
    iVar38 = ((int)((ulong)lVar65 >> 0x10) + (uint)CARRY2(uVar42,uVar23) + -0x1343) -
             (uint)(uVar42 + uVar23 < 0x12f4);
    FUN_1008_621c(1,-iVar38,(undefined2 *)CONCAT13(uVar68,CONCAT12(uVar67,unaff_BP + 4)));
    while (0x3ffe < unaff_BP[9]) {
      iVar38 = iVar38 + 1;
      FUN_1008_62f1((int *)&UNK_1008_4e48,(uint *)CONCAT13(uVar68,CONCAT12(uVar67,unaff_BP + 4)));
    }
    *(int *)unaff_BP[2] = iVar38;
    uVar23 = unaff_BP[-1];
    if (((unaff_BP[3] & 1) != 0) && (uVar23 = uVar23 + iVar38, (int)uVar23 < 0)) goto LAB_1008_4ee0;
    if (0x15 < uVar23) {
      uVar23 = 0x15;
    }
    unaff_BP[-1] = uVar23;
    unaff_BP[-6] = uVar23 + 1;
    uVar23 = unaff_BP[8];
    cVar26 = '\0';
    uVar42 = unaff_BP[7];
    uVar27 = unaff_BP[6];
    uVar33 = unaff_BP[5];
    uVar30 = unaff_BP[4];
    for (cVar20 = -((char)unaff_BP[9] + '\x02'); cVar20 != '\0'; cVar20 = cVar20 + -1) {
      uVar28 = uVar23 & 1;
      uVar23 = uVar23 >> 1;
      uVar29 = uVar42 & 1;
      uVar34 = uVar27 & 1;
      uVar35 = uVar33 & 1;
      cVar26 = (char)(CONCAT11((uVar30 & 1) != 0,cVar26) >> 1);
      uVar42 = (uint)(CONCAT12(uVar28 != 0,uVar42) >> 1);
      uVar27 = (uint)(CONCAT12(uVar29 != 0,uVar27) >> 1);
      uVar33 = (uint)(CONCAT12(uVar34 != 0,uVar33) >> 1);
      uVar30 = (uint)(CONCAT12(uVar35 != 0,uVar30) >> 1);
    }
    unaff_BP[-5] = uVar30;
    LOCK();
    uVar30 = unaff_BP[-5];
    unaff_BP[-5] = unaff_BP[2] + 4;
    UNLOCK();
    do {
      unaff_BP[9] = uVar23;
      unaff_BP[8] = uVar42;
      unaff_BP[7] = uVar27;
      unaff_BP[6] = uVar33;
      unaff_BP[5] = uVar30;
      *(char *)((int)unaff_BP + 9) = cVar26;
      uVar66 = (ulong)CONCAT12(cVar26 < '\0',uVar30) << 1;
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar59,uVar33) << 1;
      bVar58 = (uVar12 & 0x10000) != 0;
      uVar9 = (ulong)CONCAT12(bVar58,uVar27) << 1;
      bVar15 = (uVar9 & 0x10000) != 0;
      uVar10 = (ulong)CONCAT12(bVar15,uVar42) << 1;
      bVar16 = (uVar10 & 0x10000) != 0;
      uVar11 = (ulong)CONCAT12(bVar16,uVar23) << 1;
      uVar42 = (uint)((uVar66 & 0xffff | (ulong)(cVar26 < '\0')) << 1) |
               (uint)((char)(cVar26 * '\x02') < '\0');
      uVar27 = (uint)((uVar12 & 0xffff | (ulong)bVar59) << 1) | (uint)((uVar66 & 0x8000) != 0);
      uVar30 = (uint)((uVar9 & 0xffff | (ulong)bVar58) << 1) | (uint)((uVar12 & 0x8000) != 0);
      uVar28 = (uint)((uVar10 & 0xffff | (ulong)bVar15) << 1) | (uint)((uVar9 & 0x8000) != 0);
      uVar37 = (uint)((uVar11 & 0xffff | (ulong)bVar16) << 1) | (uint)((uVar10 & 0x8000) != 0);
      cVar20 = cVar26 * '\x04' + *(byte *)((int)unaff_BP + 9);
      uVar23 = (uint)CARRY1(cVar26 * '\x04',*(byte *)((int)unaff_BP + 9));
      uVar33 = uVar42 + unaff_BP[5];
      uVar42 = (uint)(CARRY2(uVar42,unaff_BP[5]) || CARRY2(uVar33,uVar23));
      uVar29 = uVar27 + unaff_BP[6];
      uVar27 = (uint)(CARRY2(uVar27,unaff_BP[6]) || CARRY2(uVar29,uVar42));
      uVar34 = uVar30 + unaff_BP[7];
      uVar30 = (uint)(CARRY2(uVar30,unaff_BP[7]) || CARRY2(uVar34,uVar27));
      uVar35 = uVar28 + unaff_BP[8];
      uVar28 = (uint)(CARRY2(uVar28,unaff_BP[8]) || CARRY2(uVar35,uVar30));
      uVar36 = uVar37 + unaff_BP[9];
      cVar26 = cVar20 * '\x02';
      uVar66 = (ulong)CONCAT12(cVar20 < '\0',uVar33 + uVar23) << 1;
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar59,uVar29 + uVar42) << 1;
      uVar33 = (uint)uVar12 | (uint)bVar59;
      bVar59 = (uVar12 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar59,uVar34 + uVar27) << 1;
      uVar27 = (uint)uVar12 | (uint)bVar59;
      bVar59 = (uVar12 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar59,uVar35 + uVar30) << 1;
      uVar42 = (uint)uVar12 | (uint)bVar59;
      bVar59 = (uVar12 & 0x10000) != 0;
      uVar12 = (ulong)CONCAT12(bVar59,uVar36 + uVar28) << 1;
      uVar23 = (uint)uVar12 | (uint)bVar59;
      bVar18 = (((((uVar11 & 0x10000) != 0) << 1 | (uVar11 & 0x8000) != 0) +
                (CARRY2(uVar37,unaff_BP[9]) || CARRY2(uVar36,uVar28))) * '\x02' |
               (uVar12 & 0x10000) != 0) + 0x30;
      LOCK();
      pbVar1 = (byte *)unaff_BP[-5];
      unaff_BP[-5] = (uint)uVar66 | (uint)(cVar20 < '\0');
      UNLOCK();
      *pbVar1 = bVar18;
      LOCK();
      uVar30 = unaff_BP[-5];
      unaff_BP[-5] = (uint)(pbVar1 + 1);
      UNLOCK();
      puVar5 = unaff_BP + -6;
      *puVar5 = *puVar5 - 1;
    } while (*puVar5 != 0);
    piVar4 = (int *)unaff_BP[2];
    piVar53 = (int *)(unaff_BP[-5] - 2);
    bVar59 = bVar18 == 0x35;
    if (0x34 < bVar18) {
      for (; piVar4 + 2 <= piVar53; piVar53 = (int *)((int)piVar53 + -1)) {
        if ((char)*piVar53 != '9') goto LAB_1008_5033;
        *(char *)piVar53 = '0';
      }
      piVar53 = (int *)((int)piVar53 + 1);
      *(char *)piVar53 = '0';
      *piVar4 = *piVar4 + 1;
LAB_1008_5033:
      *(char *)piVar53 = (char)*piVar53 + '\x01';
      *(char *)((int)piVar4 + 3) = ((char)piVar53 - (char)(piVar4 + 2)) + '\x01';
      return (code *)0x1;
    }
    uVar23 = unaff_BP[-1];
    if (uVar23 != 0) {
      do {
        if (uVar23 == 0) break;
        uVar23 = uVar23 - 1;
        piVar2 = piVar53;
        piVar53 = (int *)((int)piVar53 + -1);
        bVar59 = (char)*piVar2 == '0';
      } while (bVar59);
      if (!bVar59) {
        *(char *)((int)piVar4 + 3) = (char)uVar23 + '\x01';
        return (code *)0x1;
      }
    }
LAB_1008_4ee0:
    puVar54 = (undefined2 *)unaff_BP[2];
    *puVar54 = 0;
    *(undefined1 *)(puVar54 + 1) = 0x20;
    *(undefined1 *)((int)puVar54 + 3) = 0;
    *(undefined1 *)(puVar54 + 2) = 0;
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
    if (pcVar48 == (code *)0x1) {
      pcVar24[(int)in_CX] = (code)0x30;
      (pcVar24 + (int)in_CX)[1] = (code)0x0;
    }
    puVar25 = (undefined1 *)unaff_BP[5];
    uVar23 = unaff_BP[6];
    unaff_BP[-5] = (uint)puVar25;
    unaff_BP[-4] = uVar23;
    if (**(int **)(unaff_BP + -3) == 0x2d) {
      *puVar25 = 0x2d;
      unaff_BP[-5] = (uint)(puVar25 + 1);
    }
    uVar55 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + -3) >> 0x10);
    iVar38 = (int)*(undefined4 *)(unaff_BP + -3);
    if (*(int *)(iVar38 + 2) < 1) {
      FUN_1008_2d9c(1,(char *)unaff_BP[-5],unaff_BP[-4]);
      puVar6 = *(undefined1 **)(unaff_BP + -5);
      unaff_BP[-5] = unaff_BP[-5] + 1;
      *puVar6 = 0x30;
    }
    else {
      unaff_BP[-5] = unaff_BP[-5] + *(int *)(iVar38 + 2);
    }
    if (0 < (int)unaff_BP[7]) {
      FUN_1008_2d9c(1,(char *)unaff_BP[-5],unaff_BP[-4]);
      puVar6 = *(undefined1 **)(unaff_BP + -5);
      unaff_BP[-5] = unaff_BP[-5] + 1;
      *puVar6 = 0x2e;
      uVar55 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + -3) >> 0x10);
      iVar38 = (int)*(undefined4 *)(unaff_BP + -3);
      if (*(int *)(iVar38 + 2) < 0) {
        if (DAT_1628_13fa == '\0') {
          uVar23 = -*(int *)(iVar38 + 2);
          if (-unaff_BP[7] != *(int *)(iVar38 + 2) && (int)unaff_BP[7] <= (int)uVar23) {
            uVar23 = unaff_BP[7];
          }
        }
        else {
          uVar23 = -*(int *)(iVar38 + 2);
        }
        unaff_BP[7] = uVar23;
        FUN_1008_2d9c(uVar23,(char *)unaff_BP[-5],unaff_BP[-4]);
        FUN_1008_08fc((undefined2 *)CONCAT22(unaff_BP[-4],(undefined2 *)unaff_BP[-5]),0x30,
                      unaff_BP[7]);
      }
    }
    pcVar24 = (code *)unaff_BP[5];
code_r0x10082c19:
    return (code *)ZEXT24(pcVar24);
  case (code)0x65:
    bVar18 = in_ST1 < in_ST0 | (byte)(((uint)(in_ST1 == in_ST0) << 0xe) >> 8);
    pcVar64 = (code *)swi(0x3d);
    (*pcVar64)();
    iVar38 = (bVar18 & 0x41) << 7;
    bVar18 = (byte)iVar38;
    return (code *)(ulong)CONCAT11((char)((uint)iVar38 >> 8) << 1 | bVar18,bVar18);
  case (code)0x66:
    if (!bVar59) {
      DAT_1628_29fb = DAT_1628_29fb | 1;
    }
    return (code *)&DAT_1628_29fa;
  case (code)0x67:
    goto code_r0x10080b03;
  case (code)0x68:
    *(code **)unaff_DI = pcVar40;
    *(uint **)(unaff_DI + 10) = (uint *)&UINT_1628_1628;
    *(code **)(unaff_DI + 8) = pcVar40;
    *(uint **)(unaff_DI + 6) = (uint *)&UINT_1628_1628;
    *(code **)(unaff_DI + 4) = pcVar40;
    return (code *)CONCAT22(in_DX,pcVar24);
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
      puVar6 = *(undefined1 **)(unaff_BP + -5);
      unaff_BP[-5] = unaff_BP[-5] + 1;
      uVar67 = *puVar6;
      puVar6 = *(undefined1 **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar6 = uVar67;
    }
    while (uVar23 = unaff_BP[7], unaff_BP[7] = unaff_BP[7] - 1, 0 < (int)uVar23) {
      puVar6 = *(undefined1 **)(unaff_BP + -3);
      unaff_BP[-3] = unaff_BP[-3] + 1;
      *puVar6 = 0x30;
    }
    **(undefined1 **)(unaff_BP + -3) = 0;
    return (code *)(ulong)unaff_BP[5];
  case (code)0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x71:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x72:
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + (char)cVar19);
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + (char)cVar19);
    pcVar40[(int)pcVar48] = (code)((char)pcVar40[(int)pcVar48] + (char)cVar19);
    pcVar24 = pcVar41;
    goto switchD_1008_34ff_caseD_74;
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
    uVar68 = 4;
    uVar69 = 0;
    uVar23 = (uint)bVar18;
    uVar67 = 0;
    pcVar64 = (code *)swi(0x21);
    (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    pcVar41 = extraout_DX_02;
    if ((pcVar40 != extraout_DX_02) && (pcVar41 = extraout_DX_02, (char)in_stack_0000fff6 == '\x17')
       ) {
      in_CX = pcVar48;
      pcVar41 = pcVar40;
    }
    pcVar32 = (code *)FUN_1008_3972((uint)(in_CX + -0x7bc),(uint)pcVar41 >> 8,(uint)pcVar41 & 0xff,
                                    uVar23,CONCAT11(uVar67,bVar18),CONCAT11(uVar69,uVar68));
    if (unaff_BP[4] != 0) {
      piVar2 = *(int **)(unaff_BP + 3);
      ((int *)piVar2)[1] = (int)pcVar41;
      *piVar2 = (int)pcVar32;
    }
    return (code *)CONCAT22(pcVar41,pcVar32);
  case (code)0x79:
    goto switchD_1008_34ff_caseD_b0;
  case (code)0x7a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x7f:
    unaff_BP[-3] = (uint)pcVar24 | 0xc00;
    **(longdouble **)(unaff_BP + 8) = ROUND(in_ST0);
    return (code *)((ulong)CONCAT22(in_DX,pcVar24) | 0xc00);
  case (code)0x80:
    uVar23 = *(uint *)(unaff_DI + 2);
    uVar42 = *(uint *)(unaff_DI + 4);
    uVar27 = *(uint *)(unaff_DI + 8);
    uVar33 = *(uint *)(unaff_DI + 10);
    bVar59 = false;
    pcVar64 = (code *)swi(0x21);
    pcVar64 = (code *)(*pcVar64)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    puVar5 = *(uint **)(unaff_BP + 5);
    uVar55 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar50 = (uint *)puVar5;
    *puVar5 = (uint)(code *)pcVar64;
    puVar50[1] = uVar23;
    puVar50[2] = uVar42;
    puVar50[3] = (uint)((ulong)pcVar64 >> 0x10);
    puVar50[4] = uVar27;
    puVar50[5] = uVar33;
    if (bVar59) {
      FUN_1008_35bd();
      puVar5 = *(uint **)(unaff_BP + 5);
      uVar55 = (undefined2)((ulong)puVar5 >> 0x10);
      puVar50 = (uint *)puVar5;
      pcVar64 = (code *)(ulong)*puVar5;
    }
    puVar50[6] = (uint)bVar59;
    return pcVar64;
  case (code)0x81:
  case (code)0x84:
  case (code)0x87:
  case (code)0x8a:
    uVar23 = (uint)pcVar24 | 0x6f74;
    goto code_r0x10082603;
  case (code)0x82:
  case (code)0x85:
  case (code)0x88:
  case (code)0x8b:
    goto code_r0x100847c7;
  case (code)0x83:
    goto code_r0x10080b08;
  case (code)0x89:
    (pcVar40 + (int)pcVar48)[0x17] = (pcVar40 + (int)pcVar48)[0x17];
    goto code_r0x100802ee;
  case (code)0x8c:
    if (bVar59) goto LAB_1008_6cda;
    unaff_DI = (code *)FUN_1008_6aa8((int *)pcVar48);
    unaff_BP[-2] = *(uint *)(pcVar48 + 0xf4);
    FUN_1008_6d06((undefined2 *)pcVar48);
    cVar19 = pcVar48[0xb];
    unaff_BP[-0xb] = (uint)(byte)cVar19;
    if (DAT_1628_122c < (int)(uint)(byte)cVar19) {
      iVar38 = FUN_1008_0fc9(0x1008,unaff_BP[-0xb]);
      if (-1 < iVar38) goto LAB_1008_6c6a;
LAB_1008_6c52:
      uVar23 = 1;
    }
    else {
      lVar65 = FUN_1008_1454(0x1008,(uint)(byte)pcVar48[0xb]);
      if ((int)lVar65 < 0) goto LAB_1008_6c52;
LAB_1008_6c6a:
      uVar23 = 0;
    }
    unaff_BP[-10] = uVar23;
    if (uVar23 == 0) {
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
      iVar38 = FUN_1008_1168();
      if (iVar38 == 0) goto LAB_1008_6cda;
    }
    unaff_DI = (code *)0xffff;
LAB_1008_6cda:
    pcVar48[10] = (code)0x0;
    return (code *)ZEXT24(unaff_DI);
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
    puVar50 = (uint *)&stack0xfffe;
    cVar26 = '\t';
    do {
      unaff_BP = unaff_BP + -1;
      puVar50 = puVar50 + -1;
      *puVar50 = *unaff_BP;
      cVar26 = cVar26 + -1;
    } while ('\0' < cVar26);
    if (((byte)cVar19 | 0xb) != 0) {
      return (code *)(ulong)(uint)(CONCAT11(uStack0005,cStack0004) * (int)in_CX);
    }
    return (code *)((ulong)CONCAT11(uStack0005,cStack0004) * ZEXT24(in_CX));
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
    pcVar64 = (code *)swi(0x21);
    (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    bVar18 = 0;
    if (((uint)in_CX & 1) != 0) {
      bVar18 = 0x10;
    }
    pcVar64 = (code *)ZEXT24(pcVar40);
    if ((unaff_BP[5] & 8) != 0) {
      bVar18 = bVar18 | 0x20;
      pcVar64 = (code *)ZEXT24(pcVar40);
    }
LAB_1008_172a:
    if ((code *)pcVar64 < (code *)*(int *)&DAT_1628_122c) {
      ((code *)pcVar64)[0x1232] = (code)(bVar18 | (byte)unaff_BP[-3] | 1);
      return pcVar64;
    }
    pcVar64 = (code *)swi(0x21);
    (*pcVar64)();
    goto LAB_1008_1744;
  case (code)0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x9d:
  case (code)0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x9e:
    pcVar64 = (code *)__FPMATH();
    return pcVar64;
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
    pcVar64 = (code *)swi(0x3d);
    (*pcVar64)();
    uVar23 = unaff_BP[-2];
code_r0x10080652:
    unaff_BP[-3] = uVar23 | 0xc00;
    *(sqword *)(unaff_BP + -7) = (sqword)ROUND(in_ST0);
    goto code_r0x10080661;
  case (code)0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa7:
    uVar23 = FUN_1008_0740();
    return (code *)(ulong)uVar23;
  case (code)0xa8:
    unaff_BP[-0x2a] = (uint)(in_CX + unaff_BP[-0x2a]);
    goto code_r0x10082643;
  case (code)0xa9:
    pcVar64 = (code *)func_0x10088e14();
    goto LAB_1008_477e;
  case (code)0xaa:
    goto code_r0x1008260c;
  case (code)0xab:
    goto code_r0x1008478b;
  case (code)0xac:
    puVar50 = (uint *)&stack0xfffe;
    cVar26 = '\x16';
    do {
      unaff_BP = unaff_BP + -1;
      puVar50 = puVar50 + -1;
      *puVar50 = *unaff_BP;
      cVar26 = cVar26 + -1;
    } while ('\0' < cVar26);
    pcVar41 = (code *)0xffff;
    if ((char)((char)cVar19 + '\x01') == cStack0004) {
      pcVar41 = (code *)0x0;
    }
    return (code *)CONCAT22(in_DX,pcVar41);
  case (code)0xad:
  case (code)0xf7:
  case (code)0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb2:
    func_0x1008bb92();
    uVar23 = *(uint *)(pcVar48 + 8);
    if ((uVar23 != 0) && (uVar42 = extraout_DX_07[4], uVar42 != 0)) {
      uVar27 = (uVar23 & 0x7fff) + (uVar42 & 0x7fff) + 0xc002;
      if (-1 < (int)uVar27) {
        pcVar41 = (code *)(uVar27 | (uVar23 ^ uVar42) & 0x8000);
        uVar34 = (uint)((ulong)*(uint *)pcVar48 * (ulong)extraout_DX_07[3] >> 0x10);
        uVar23 = (uint)((ulong)*(uint *)pcVar48 * (ulong)extraout_DX_07[3]);
        uVar35 = (uint)((ulong)*(uint *)(pcVar48 + 2) * (ulong)extraout_DX_07[2] >> 0x10);
        uVar42 = (uint)((ulong)*(uint *)(pcVar48 + 2) * (ulong)extraout_DX_07[2]);
        uVar27 = uVar23 + uVar42;
        uVar23 = (uint)CARRY2(uVar23,uVar42);
        uVar33 = uVar34 + uVar35;
        uVar43 = uVar33 + uVar23;
        uVar36 = (uint)((ulong)*(uint *)(pcVar48 + 4) * (ulong)extraout_DX_07[1] >> 0x10);
        uVar42 = (uint)((ulong)*(uint *)(pcVar48 + 4) * (ulong)extraout_DX_07[1]);
        uVar28 = uVar27 + uVar42;
        uVar42 = (uint)CARRY2(uVar27,uVar42);
        uVar30 = uVar43 + uVar36;
        uVar44 = uVar30 + uVar42;
        uVar37 = (uint)((ulong)*(uint *)(pcVar48 + 6) * (ulong)*extraout_DX_07 >> 0x10);
        uVar27 = (uint)((ulong)*(uint *)(pcVar48 + 6) * (ulong)*extraout_DX_07);
        uVar29 = uVar28 + uVar27;
        uVar27 = (uint)CARRY2(uVar28,uVar27);
        uVar28 = uVar44 + uVar37;
        uVar45 = uVar28 + uVar27;
        uVar43 = (uint)(CARRY2(uVar34,uVar35) || CARRY2(uVar33,uVar23)) +
                 (uint)(CARRY2(uVar43,uVar36) || CARRY2(uVar30,uVar42)) +
                 (uint)(CARRY2(uVar44,uVar37) || CARRY2(uVar28,uVar27));
        uVar34 = (uint)((ulong)*(uint *)(pcVar48 + 2) * (ulong)extraout_DX_07[3] >> 0x10);
        uVar23 = (uint)((ulong)*(uint *)(pcVar48 + 2) * (ulong)extraout_DX_07[3]);
        uVar27 = uVar45 + uVar23;
        uVar23 = (uint)CARRY2(uVar45,uVar23);
        uVar33 = uVar43 + uVar34;
        uVar44 = uVar33 + uVar23;
        uVar35 = (uint)((ulong)*(uint *)(pcVar48 + 4) * (ulong)extraout_DX_07[2] >> 0x10);
        uVar42 = (uint)((ulong)*(uint *)(pcVar48 + 4) * (ulong)extraout_DX_07[2]);
        uVar28 = uVar27 + uVar42;
        uVar42 = (uint)CARRY2(uVar27,uVar42);
        uVar30 = uVar44 + uVar35;
        uVar45 = uVar30 + uVar42;
        uVar36 = (uint)((ulong)*(uint *)(pcVar48 + 6) * (ulong)extraout_DX_07[1] >> 0x10);
        uVar27 = (uint)((ulong)*(uint *)(pcVar48 + 6) * (ulong)extraout_DX_07[1]);
        uVar37 = uVar28 + uVar27;
        uVar27 = (uint)CARRY2(uVar28,uVar27);
        uVar28 = uVar45 + uVar36;
        uVar47 = uVar28 + uVar27;
        uVar30 = (uint)(CARRY2(uVar43,uVar34) || CARRY2(uVar33,uVar23)) +
                 (uint)(CARRY2(uVar44,uVar35) || CARRY2(uVar30,uVar42)) +
                 (uint)(CARRY2(uVar45,uVar36) || CARRY2(uVar28,uVar27));
        uVar34 = (uint)((ulong)*(uint *)(pcVar48 + 4) * (ulong)extraout_DX_07[3] >> 0x10);
        uVar23 = (uint)((ulong)*(uint *)(pcVar48 + 4) * (ulong)extraout_DX_07[3]);
        uVar33 = uVar47 + uVar23;
        uVar23 = (uint)CARRY2(uVar47,uVar23);
        uVar27 = uVar30 + uVar34;
        uVar28 = uVar27 + uVar23;
        uVar35 = (uint)((ulong)*(uint *)(pcVar48 + 6) * (ulong)extraout_DX_07[2] >> 0x10);
        uVar42 = (uint)((ulong)*(uint *)(pcVar48 + 6) * (ulong)extraout_DX_07[2]);
        uVar36 = uVar33 + uVar42;
        uVar42 = (uint)CARRY2(uVar33,uVar42);
        uVar33 = uVar28 + uVar35;
        uVar66 = (ulong)*(uint *)(pcVar48 + 6) * (ulong)extraout_DX_07[3] +
                 CONCAT22((uint)(CARRY2(uVar30,uVar34) || CARRY2(uVar27,uVar23)) +
                          (uint)(CARRY2(uVar28,uVar35) || CARRY2(uVar33,uVar42)),uVar33 + uVar42);
        if (-1 < (long)uVar66) {
          pcVar41 = pcVar41 + -1;
          bVar59 = (int)uVar29 < 0;
          uVar29 = uVar29 * 2;
          uVar12 = (ulong)CONCAT12(bVar59,uVar37) << 1;
          uVar37 = (uint)uVar12 | (uint)bVar59;
          bVar59 = (uVar12 & 0x10000) != 0;
          uVar12 = (ulong)CONCAT12(bVar59,uVar36) << 1;
          uVar36 = (uint)uVar12 | (uint)bVar59;
          uVar66 = CONCAT22((int)(uVar66 >> 0x10) << 1 | (uint)((uVar66 & 0x8000) != 0),
                            (int)((uVar66 & 0xffff) << 1 | (ulong)((uVar12 & 0x10000) != 0)));
        }
        uVar27 = uVar37 + (0x7fff < uVar29);
        uVar23 = (uint)CARRY2(uVar37,(uint)(0x7fff < uVar29));
        uVar42 = uVar36 + uVar23;
        uVar23 = (uint)CARRY2(uVar36,uVar23);
        lVar65 = uVar66 + uVar23;
        if (CARRY2((uint)(uVar66 >> 0x10),(uint)CARRY2((uint)uVar66,uVar23))) {
          pcVar41 = pcVar41 + 1;
          lVar65 = CONCAT22(CONCAT11(0x80,(char)((ulong)lVar65 >> 0x10)),(int)lVar65);
        }
        goto LAB_1008_6779;
      }
    }
    pcVar41 = (code *)0x0;
    lVar65 = 0;
    uVar42 = 0;
    uVar27 = 0;
LAB_1008_6779:
    *(code **)(param_3 + 8) = pcVar41;
    *(uint *)(param_3 + 6) = (uint)((ulong)lVar65 >> 0x10);
    *(uint *)(param_3 + 4) = (uint)lVar65;
    *(uint *)(param_3 + 2) = uVar42;
    *(uint *)param_3 = uVar27;
    return (code *)CONCAT22(extraout_DX_07,pcVar41);
  case (code)0xb3:
    ((code *)((int)unaff_BP + (int)unaff_DI))[-0x2fb2] =
         (code)((byte)((code *)((int)unaff_BP + (int)unaff_DI))[-0x2fb2] | 4);
    goto code_r0x10082002;
  case (code)0xb4:
  case (code)0xfe:
    while (pcVar7 = *(char **)(unaff_BP + 3), (*(byte *)(*pcVar7 + 0x12d5) & 8) != 0) {
      unaff_BP[3] = unaff_BP[3] + 1;
    }
    FUN_1008_402a((char *)CONCAT13((char)((ulong)pcVar7 >> 0x18),
                                   CONCAT12((char)((ulong)pcVar7 >> 0x10),unaff_BP[3])));
    puVar25 = FUN_1008_5c98((byte *)unaff_BP[3],unaff_BP[4]);
    DAT_1628_2bd8 = *(undefined2 *)(puVar25 + 8);
    DAT_1628_2bda = *(undefined2 *)(puVar25 + 10);
    DAT_1628_2bdc = *(undefined2 *)(puVar25 + 0xc);
    DAT_1628_2bde = *(undefined2 *)(puVar25 + 0xe);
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
    pcVar32 = (code *)(uint)*(byte *)ZEXT24(pcVar40 + (byte)cVar19);
    goto code_r0x100806f8;
  case (code)0xbe:
  case (code)0xca:
  case (code)0xda:
    do {
      do {
        FUN_1008_0106();
        uVar63 = INITTASK();
        in_DX = (code *)((ulong)uVar63 >> 0x10);
      } while ((int)uVar63 == 0);
      bVar59 = (code *)0xfeff < in_CX;
      in_CX = in_CX + 0x100;
      DAT_1628_1220 = pcVar57;
    } while (bVar59);
code_r0x100802ee:
    DAT_1628_1298 = in_CX;
    DAT_1628_129a = pcVar48;
    DAT_1628_129c = unaff_DI;
    DAT_1628_129e = pcVar40;
    DAT_1628_12a0 = pcVar57;
    DAT_1628_12a2 = in_DX;
    LOCKSEGMENT();
    uVar55 = GETVERSION();
    DAT_1628_1222 = CONCAT11((char)uVar55,(char)((uint)uVar55 >> 8));
    pcVar64 = (code *)swi(0x21);
    DAT_1628_1226 = (*pcVar64)();
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    _DAT_1628_1224 = CONCAT11((char)DAT_1628_1226,(char)((uint)DAT_1628_1226 >> 8));
    DAT_1628_1229 = 0;
    uVar55 = 0;
    WAITEVENT(0x1008);
    pcVar41 = DAT_1628_129c;
    iVar38 = INITAPP(0x1778);
    if (iVar38 != 0) {
      FUN_1008_0010();
      FUN_1008_25b6(0x1778);
      FUN_1008_24fc();
      FUN_1008_0fc4();
      FUN_1008_79ea();
      FUN_1008_00f8();
      pcVar64 = (code *)FUN_1008_0fe0(pcVar41,uVar55);
      return pcVar64;
    }
    pcVar64 = (code *)FUN_1008_02d0();
    return pcVar64;
  case (code)0xc0:
  case (code)0xcc:
  case (code)0xdc:
    return (code *)CONCAT22(in_DX,pcVar24);
  case (code)0xc1:
  case (code)0xcd:
  case (code)0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc2:
  case (code)0xce:
  case (code)0xde:
    pcVar32 = (code *)((int)(undefined2 *)&DAT_1628_1e18 + 1);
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
    in(in_DX);
code_r0x10082e2a:
    uVar67 = SUB21(param_5,0);
    uVar68 = (undefined1)((uint)param_5 >> 8);
    puVar25 = (undefined1 *)(CONCAT11(uStack0005,cStack0004) + 4);
    pcVar41 = param_4;
    if (*(char *)(CONCAT11(uStack0005,cStack0004) + 2) == '-') {
      *param_4 = (code)0x2d;
      pcVar41 = param_4 + 1;
    }
    if (*(char *)(CONCAT11(uStack0005,cStack0004) + 3) == '\0') {
      *(undefined1 *)CONCAT13(uVar68,CONCAT12(uVar67,pcVar41)) = 0x30;
      piVar2 = (int *)CONCAT22(param_3,(int *)CONCAT11(uStack0005,cStack0004));
      pcVar7 = (char *)((int)CONCAT11(uStack0005,cStack0004) + 3);
      *pcVar7 = *pcVar7 + '\x01';
      *piVar2 = *piVar2 + 1;
    }
    else {
      puVar6 = (undefined1 *)CONCAT22(unaff_SS,puVar25);
      puVar25 = (undefined1 *)(CONCAT11(uStack0005,cStack0004) + 5);
      *(undefined1 *)CONCAT13(uVar68,CONCAT12(uVar67,pcVar41)) = *puVar6;
    }
    pcVar32 = pcVar41 + 1;
    if (0 < (int)param_6) {
      uVar14 = CONCAT12(uVar67,pcVar32);
      pcVar32 = pcVar41 + 2;
      *(undefined1 *)CONCAT13(uVar68,uVar14) = 0x2e;
      iVar38 = *(char *)(CONCAT11(uStack0005,cStack0004) + 3) + -1;
      param_6 = (uint *)((int)param_6 - iVar38);
      for (; iVar38 != 0; iVar38 = iVar38 + -1) {
        puVar6 = (undefined1 *)CONCAT22(unaff_SS,puVar25);
        puVar25 = puVar25 + 1;
        uVar14 = CONCAT12(uVar67,pcVar32);
        pcVar32 = pcVar32 + 1;
        *(undefined1 *)CONCAT13(uVar68,uVar14) = *puVar6;
      }
      while (param_6 = (uint *)((int)param_6 + -1), -1 < (int)param_6) {
        uVar14 = CONCAT12(uVar67,pcVar32);
        pcVar32 = pcVar32 + 1;
        *(undefined1 *)CONCAT13(uVar68,uVar14) = 0x30;
      }
    }
    if (param_7 == (undefined *)0x0) {
      *(undefined1 *)CONCAT13(uVar68,CONCAT12(uVar67,pcVar32)) = 0x65;
    }
    else {
      *(undefined1 *)CONCAT13(uVar68,CONCAT12(uVar67,pcVar32)) = 0x45;
    }
    iVar38 = *(int *)CONCAT22(param_3,(int *)CONCAT11(uStack0005,cStack0004)) + -1;
    if (iVar38 < 0) {
      iVar38 = -iVar38;
      puVar6 = (undefined1 *)CONCAT13(uVar68,CONCAT12(uVar67,pcVar32 + 1));
      uVar55 = (undefined2)((ulong)puVar6 >> 0x10);
      *puVar6 = 0x2d;
    }
    else {
      puVar6 = (undefined1 *)CONCAT13(uVar68,CONCAT12(uVar67,pcVar32 + 1));
      uVar55 = (undefined2)((ulong)puVar6 >> 0x10);
      *puVar6 = 0x2b;
    }
    pcVar41 = pcVar32 + 2;
    if (999 < iVar38) {
      pcVar41 = pcVar32 + 3;
      pcVar32[2] = (code)((char)(iVar38 / 1000) + '0');
      iVar38 = iVar38 % 1000;
    }
    *pcVar41 = (code)((char)(iVar38 / 100) + '0');
    pcVar41[1] = (code)((char)((iVar38 % 100) / 10) + '0');
    pcVar41[2] = (code)((char)((iVar38 % 100) % 10) + '0');
    pcVar41[3] = (code)0x0;
    return (code *)CONCAT22(param_5,param_4);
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
    out(in_DX,pcVar24);
    ((code *)((int)unaff_BP + (int)unaff_DI))[-0x3627] =
         (code)((char)((code *)((int)unaff_BP + (int)unaff_DI))[-0x3627] + cVar26);
    cVar26 = *(char *)((int)unaff_BP + -9);
    lVar60 = (longdouble)0;
    unaff_BP[-5] = (uint)NAN(in_ST0) << 8 | (uint)(in_ST0 < lVar60) << 9 |
                   (uint)(in_ST0 != lVar60) << 10 | (uint)(in_ST0 == lVar60) << 0xe;
    bVar18 = (char)(*(char *)((int)unaff_BP + -9) << 1) >> 1;
    cVar26 = (char)(cVar26 << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x10085105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar64 = (code *)(**(code **)(in_DX + (char)(*(byte *)ZEXT24(pcVar40 + ((byte)(cVar26 << 1 |
                                                                                   cVar26 < '\0') &
                                                                            0xf)) |
                                                 *(char *)ZEXT24(pcVar40 + (byte)((bVar18 & 7) << 1
                                                                                 | (char)bVar18 <
                                                                                   '\0')) << 2) +
                                           0x10))();
    return pcVar64;
  case (code)0xd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe1:
    lVar65 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
    if (*pcVar40 == (code)0x3a) {
      iVar38 = 0;
      uVar69 = 0;
      uVar70 = 0;
      uVar67 = 0x3c;
      uVar68 = 0;
      unaff_BP[-3] = unaff_BP[-3] + 1;
      uVar23 = thunk_FUN_1008_662e((byte *)CONCAT13((char)((ulong)pcVar7 >> 0x18),
                                                    CONCAT12((char)((ulong)pcVar7 >> 0x10),
                                                             unaff_BP[-3])));
      lVar65 = FUN_1008_01d2(uVar23,iVar38,CONCAT11(uVar68,uVar67),CONCAT11(uVar70,uVar69));
      iVar38 = (int)((ulong)lVar65 >> 0x10);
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
        pcVar7 = *(char **)(unaff_BP + -3);
        if ((*pcVar7 < '0') || ('9' < *pcVar7)) break;
        unaff_BP[-3] = unaff_BP[-3] + 1;
        lVar65 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
      }
      if (*pcVar7 == ':') {
        unaff_BP[-3] = unaff_BP[-3] + 1;
        uVar23 = thunk_FUN_1008_662e((byte *)CONCAT13((char)((ulong)pcVar7 >> 0x18),
                                                      CONCAT12((char)((ulong)pcVar7 >> 0x10),
                                                               unaff_BP[-3])));
                    /* WARNING (jumptable): Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281560) is written */
        UINT_1628_1560 = uVar23 + 0x7080;
                    /* WARNING (jumptable): Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        UINT_1628_1562 = iVar38 + (uint)(0x8f7f < uVar23);
        while( true ) {
          lVar65 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
          if ((**(char **)(unaff_BP + -3) < '0') ||
             (lVar65 = CONCAT22(UINT_1628_1562,UINT_1628_1560), '9' < **(char **)(unaff_BP + -3)))
          break;
          unaff_BP[-3] = unaff_BP[-3] + 1;
        }
      }
    }
    if (pcVar48 != (code *)0x0) {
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
      pcVar22 = (char *)0x0;
    }
    else {
      pcVar22 = FUN_1008_060e((char *)&UINT_1628_156a,*(char **)(unaff_BP + -3),3);
      lVar65 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
    }
    UINT_1628_1562 = (uint)((ulong)lVar65 >> 0x10);
    UINT_1628_1560 = (uint)lVar65;
    return (code *)ZEXT24(pcVar22);
  case (code)0xe2:
    if (*(uint *)(unaff_DI + 2) != 0) {
      lVar65 = ZEXT24(pcVar24) * (ulong)*(uint *)(unaff_DI + 2);
      uVar42 = (uint)((ulong)lVar65 >> 0x10);
      uVar23 = (uint)lVar65;
      bVar59 = CARRY2((uint)in_CX,uVar23);
      in_CX = in_CX + uVar23;
      uVar23 = (uint)bVar59;
      bVar59 = CARRY2((uint)pcVar40,uVar42);
      pcVar41 = pcVar40 + uVar42;
      pcVar40 = pcVar41 + uVar23;
      unaff_BP = (uint *)((int)unaff_BP + (uint)(bVar59 || CARRY2((uint)pcVar41,uVar23)));
    }
    uVar23 = 0;
    if (*(uint *)(pcVar48 + 4) != 0) {
      lVar65 = (ulong)*(uint *)(pcVar48 + 4) * (ulong)*(uint *)(unaff_DI + 6);
      uVar42 = (uint)((ulong)lVar65 >> 0x10);
      uVar23 = (uint)lVar65;
      bVar59 = CARRY2((uint)pcVar40,uVar23);
      pcVar40 = pcVar40 + uVar23;
      uVar23 = (uint)bVar59;
      bVar59 = CARRY2((uint)unaff_BP,uVar42);
      uVar42 = (int)unaff_BP + uVar42;
      unaff_BP = (uint *)(uVar42 + uVar23);
      uVar23 = (uint)(bVar59 || CARRY2(uVar42,uVar23));
    }
    if (*(uint *)(unaff_DI + 4) != 0) {
      lVar65 = (ulong)*(uint *)(pcVar48 + 6) * (ulong)*(uint *)(unaff_DI + 4);
      uVar27 = (uint)((ulong)lVar65 >> 0x10);
      uVar42 = (uint)lVar65;
      bVar59 = CARRY2((uint)pcVar40,uVar42);
      pcVar40 = pcVar40 + uVar42;
      uVar42 = (uint)bVar59;
      bVar59 = CARRY2((uint)unaff_BP,uVar27);
      uVar27 = (int)unaff_BP + uVar27;
      unaff_BP = (uint *)(uVar27 + uVar42);
      uVar23 = uVar23 + (bVar59 || CARRY2(uVar27,uVar42));
    }
    pcVar64 = (code *)((ulong)*(uint *)(pcVar48 + 6) * (ulong)*(uint *)(unaff_DI + 6) +
                      (long)CONCAT22(uVar23,unaff_BP));
    DAT_1628_18ba = in_CX;
    if (-1 < (long)pcVar64) {
      DAT_1628_18c2 = DAT_1628_18c2 + -1;
      bVar59 = (int)DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar66 = (ulong)CONCAT12(bVar59,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar66 | (uint)bVar59;
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar66 = (ulong)CONCAT12(bVar59,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar66 | (uint)bVar59;
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar66 = (ulong)CONCAT12(bVar59,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar66 | (uint)bVar59;
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar66 = (ulong)CONCAT12(bVar59,in_CX) << 1;
      DAT_1628_18ba = (code *)((uint)uVar66 | (uint)bVar59);
      bVar59 = (uVar66 & 0x10000) != 0;
      uVar66 = (ulong)CONCAT12(bVar59,pcVar40) << 1;
      pcVar40 = (code *)((uint)uVar66 | (uint)bVar59);
      pcVar64 = (code *)CONCAT22((int)((ulong)pcVar64 >> 0x10) << 1 |
                                 (uint)(((ulong)pcVar64 & 0x8000) != 0),
                                 (code *)(code *)(((ulong)pcVar64 & 0xffff) << 1 |
                                                 (ulong)((uVar66 & 0x10000) != 0)));
    }
    DAT_1628_18bc = pcVar40;
    DAT_1628_18be = (code *)pcVar64;
    DAT_1628_18c0 = (uint)((ulong)pcVar64 >> 0x10);
    return pcVar64;
  case (code)0xe3:
    do {
      pcVar41 = pcVar41 + 0xd4;
      do {
        if (unaff_DI == (code *)0x0) {
code_r0x1008087e:
          pcVar57 = pcVar57 + 0xd4;
        }
        pcVar40 = (code *)~(uint)unaff_DI;
        pcVar32 = (code *)~(uint)pcVar48;
        pcVar32 = pcVar32 + ((int)(pcVar40 +
                                  ((int)(in_CX + -1) - (int)pcVar40 & -(uint)(in_CX + -1 < pcVar40))
                                  ) - (int)pcVar32 &
                            -(uint)(pcVar40 + ((int)(in_CX + -1) - (int)pcVar40 &
                                              -(uint)(in_CX + -1 < pcVar40)) < pcVar32)) + 1;
        in_CX = in_CX + -(int)pcVar32;
        for (uVar23 = (uint)pcVar32 >> 1; uVar23 != 0; uVar23 = uVar23 - 1) {
          pcVar62 = unaff_DI;
          unaff_DI = unaff_DI + 2;
          pcVar64 = pcVar48;
          pcVar48 = pcVar48 + 2;
          *(uint *)pcVar62 = *(uint *)pcVar64;
        }
        for (uVar23 = (uint)(((uint)pcVar32 & 1) != 0); uVar23 != 0; uVar23 = uVar23 - 1) {
          pcVar62 = unaff_DI;
          unaff_DI = unaff_DI + 1;
          pcVar64 = pcVar48;
          pcVar48 = pcVar48 + 1;
          *pcVar62 = *pcVar64;
        }
        if (in_CX == (code *)0x0) {
          return (code *)(ulong)unaff_BP[3];
        }
      } while (pcVar48 != (code *)0x0);
    } while( true );
  case (code)0xe4:
    puVar50 = (uint *)&stack0xfffe;
    cVar26 = '\x16';
    do {
      unaff_BP = unaff_BP + -1;
      puVar50 = puVar50 + -1;
      *puVar50 = *unaff_BP;
      cVar26 = cVar26 + -1;
    } while ('\0' < cVar26);
LAB_1008_1744:
    uVar23 = thunk_FUN_1008_35ab();
    return (code *)(ulong)uVar23;
  case (code)0xe5:
code_r0x10080477:
    uVar23 = (uint)((ulong)CONCAT22(in_DX,pcVar24) % ZEXT24(in_CX));
    if (-1 < (int)(unaff_DI + -1)) goto LAB_1008_04c3;
    goto LAB_1008_04ca;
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
    pcVar64 = (code *)thunk_FUN_1008_3404();
    return pcVar64;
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
    return (code *)(ulong)unaff_BP[-3];
  case (code)0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf6:
    uVar23 = 0;
    if (bVar59) goto code_r0x10080652;
code_r0x10080661:
    pcVar24 = (code *)unaff_BP[-7];
code_r0x10080674:
    return (code *)ZEXT24(pcVar24);
  case (code)0xf8:
    if (!bVar59) {
      pcVar48 = pcVar48 + -1;
    }
    return (code *)ZEXT24(pcVar48);
  case (code)0xfa:
    pcVar24 = pcVar24 + -0x30;
    pcVar41 = pcVar24;
    goto LAB_1008_5e0c;
  case (code)0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xfd:
    bVar18 = in(in_DX);
    uVar23 = (uint)bVar18;
    goto code_r0x10081fe6;
  case (code)0xff:
    goto code_r0x100800cb;
  }
  uVar23 = 1;
LAB_1008_3ca5:
  return (code *)(ulong)uVar23;
LAB_1008_7803:
  uVar69 = SUB21(pcVar32,0);
  uVar70 = (undefined1)((uint)pcVar32 >> 8);
  uVar67 = SUB21(unaff_DI,0);
  uVar68 = (undefined1)((uint)unaff_DI >> 8);
  pcVar64 = (code *)(*unaff_DI)();
  uVar55 = (undefined2)((ulong)pcVar64 >> 0x10);
  unaff_DI = (code *)CONCAT11(uVar68,uVar67);
  pcVar32 = (code *)CONCAT11(uVar70,uVar69);
  if (!bVar58) {
    if (unaff_DI != (code *)0x7882) {
LAB_1008_7849:
      pcVar41 = (code *)FUN_1008_7882();
      pcVar64 = (code *)CONCAT22(uVar55,pcVar41);
    }
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_19be + 2) = (int)((ulong)pcVar64 >> 0x10);
    *(code **)(undefined4 *)&DAT_1628_19be = pcVar40;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281564) is written */
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
                    /* WARNING: Read-only address (ram,0x162815ae) is written */
    return pcVar64;
  }
  pcVar48 = pcVar40 + 0xe;
  pcVar40 = (code *)*(code **)pcVar48;
  bVar58 = pcVar41 < pcVar32;
  bVar59 = pcVar41 == pcVar32;
  pcVar41 = (code *)((ulong)*(code **)pcVar48 >> 0x10);
  if (bVar59) {
    pcVar32 = (code *)*(undefined2 *)((int)*(undefined4 *)&DAT_1628_19be + 0x14);
    pcVar41 = (code *)((ulong)*(undefined4 *)&DAT_1628_19ba >> 0x10);
    pcVar40 = (code *)(code *)*(undefined4 *)&DAT_1628_19ba;
    bVar58 = pcVar41 < in_stack_00000000;
    bVar59 = pcVar41 == in_stack_00000000;
    in_stack_00000000 = pcVar41;
    if (bVar59) {
      bVar58 = unaff_DI < (code *)0x5b80;
      if (unaff_DI == (code *)0x5b80) {
        do {
          bVar59 = false;
          FUN_1008_78fe();
          pcVar41 = param_1;
          uVar55 = extraout_DX_08;
          if (!bVar59) goto LAB_1008_7849;
          do {
            if (*(int *)&DAT_1628_19b8 == 0 && *(int *)&DAT_1628_19b6 == 0) {
              return (code *)0x0;
            }
            param_1 = (code *)unaff_BP[3];
            iVar38 = (*(code *)*(undefined2 *)&DAT_1628_19b6)();
            if (iVar38 == 0) {
              return (code *)0x0;
            }
          } while (0xffe6 < unaff_BP[3]);
          bVar58 = false;
          param_1 = pcVar41;
        } while (*(int *)((int)(undefined4 *)&DAT_1628_19ba + 2) == 0);
        unaff_DI = (code *)0x7882;
      }
      else {
        unaff_DI = (code *)0x5b80;
      }
      pcVar32 = (code *)*(undefined2 *)&DAT_1628_19c4;
      pcVar41 = (code *)((ulong)*(undefined4 *)&DAT_1628_19be >> 0x10);
      pcVar40 = (code *)(code *)*(undefined4 *)&DAT_1628_19be;
      in_stack_00000000 = pcVar41;
    }
  }
  goto LAB_1008_7803;
code_r0x1008478b:
  pcVar48 = pcVar48 + 1;
  pcVar64 = pcVar62;
  goto LAB_1008_477e;
code_r0x1008307c:
  do {
  } while( true );
code_r0x100847c7:
  pcVar32 = unaff_DI;
  if (bVar59) {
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
code_r0x10082603:
  if ((char)uVar23 != '\0') {
    unaff_DI = unaff_DI + 1;
    do {
      pcVar48 = pcVar48 + -1;
LAB_1008_2609:
      pcVar64 = pcVar48;
      pcVar48 = pcVar48 + 1;
      cVar19 = *pcVar64;
      bVar59 = cVar19 == (code)0x20;
code_r0x1008260c:
      if ((bVar59) || (cVar19 == (code)0x9)) goto LAB_1008_25f6;
      if ((cVar19 == (code)0xd) || (cVar19 == (code)0x0)) break;
      if (cVar19 == (code)0x22) {
LAB_1008_2642:
        do {
          while( true ) {
            while( true ) {
              pcVar64 = pcVar48;
              pcVar48 = pcVar48 + 1;
              cVar19 = *pcVar64;
code_r0x10082643:
              if ((cVar19 == (code)0xd) || (cVar19 == (code)0x0)) goto LAB_1008_2672;
              if (cVar19 == (code)0x22) goto LAB_1008_2609;
              if (cVar19 == (code)0x5c) break;
              in_DX = in_DX + 1;
            }
            uVar23 = 0;
            do {
              pcVar41 = pcVar48;
              uVar23 = uVar23 + 1;
              pcVar48 = pcVar41 + 1;
            } while (*pcVar41 == (code)0x5c);
            if (*pcVar41 == (code)0x22) break;
            in_DX = in_DX + uVar23;
            pcVar48 = pcVar41;
          }
          in_DX = in_DX + (uint)((uVar23 & 1) != 0) + (uVar23 >> 1);
        } while ((uVar23 & 1) != 0);
        goto LAB_1008_2609;
      }
      if (cVar19 != (code)0x5c) {
        in_DX = in_DX + 1;
        goto LAB_1008_2609;
      }
      uVar23 = 0;
      do {
        uVar23 = uVar23 + 1;
        pcVar64 = pcVar48;
        pcVar48 = pcVar48 + 1;
      } while (*pcVar64 == (code)0x5c);
      if (*pcVar64 == (code)0x22) {
        in_DX = in_DX + (uint)((uVar23 & 1) != 0) + (uVar23 >> 1);
        if ((uVar23 & 1) == 0) goto LAB_1008_2642;
        goto LAB_1008_2609;
      }
      in_DX = in_DX + uVar23;
    } while( true );
  }
  goto LAB_1008_2672;
LAB_1008_25f6:
  do {
    do {
      pcVar64 = pcVar48;
      pcVar48 = pcVar48 + 1;
      cVar19 = *pcVar64;
      uVar23 = (uint)(byte)cVar19;
    } while (cVar19 == (code)0x20);
  } while (cVar19 == (code)0x9);
  if (cVar19 == (code)0xd) {
LAB_1008_2672:
    *(undefined2 *)&DAT_1628_1286 = unaff_DI;
    iVar38 = -((uint)(in_DX + (int)unaff_DI + (int)(unaff_DI + 1) * 4 + 1) & 0xfffe);
    *(int *)0x1288 = (int)&stack0x0000 + iVar38;
    *(undefined2 *)&DAT_1628_128a = unaff_SS;
    pcVar51 = &stack0x0000 + (int)(unaff_DI + 1) * 4 + iVar38;
    *(code **)(&stack0xfffe + iVar38) = unaff_SS;
    uVar56 = *(undefined2 *)(&stack0xfffe + iVar38);
    uVar63 = *(undefined4 *)&DAT_1628_1290;
    *(int *)(&stack0x0000 + iVar38) = (int)uVar63;
    *(undefined2 *)((int)&stack0x0002 + iVar38) = (int)((ulong)uVar63 >> 0x10);
    puVar54 = (undefined2 *)((int)&stack0x0004 + iVar38);
    *(int *)(&stack0xfffe + iVar38) = (int)&stack0x0000 + iVar38;
    *(undefined2 *)(&stack0xfffc + iVar38) = 0x1008;
    *(undefined2 *)(&stack0xfffa + iVar38) = 0x26a9;
    uVar55 = FUN_1008_3eec();
    pcVar41 = *(code **)&DAT_1628_1220;
    pcVar22 = (char *)((int)(undefined2 *)&DAT_1628_0080 + 1);
LAB_1008_26b8:
    do {
      do {
        pcVar7 = pcVar22;
        pcVar22 = pcVar22 + 1;
        cVar26 = *pcVar7;
      } while (cVar26 == ' ');
    } while (cVar26 == '\t');
    if ((cVar26 == '\r') || (cVar26 == '\0')) {
LAB_1008_274b:
      *(undefined2 *)(&stack0xfffe + iVar38) = 0x1008;
      *(undefined2 *)(&stack0xfffc + iVar38) = 0x274f;
      uVar55 = FUN_1008_3eec();
      *puVar54 = 0;
      puVar54[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x1008275c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar64 = (code *)(*(code *)(ulong)*(uint *)&DAT_1628_13f6)();
      return pcVar64;
    }
    *puVar54 = pcVar51;
    puVar54[1] = unaff_SS;
    puVar54 = puVar54 + 2;
    do {
      pcVar22 = pcVar22 + -1;
LAB_1008_26d9:
      pcVar7 = pcVar22;
      pcVar22 = pcVar22 + 1;
      cVar26 = *pcVar7;
      if ((cVar26 == ' ') || (cVar26 == '\t')) {
        pcVar7 = pcVar51;
        pcVar51 = pcVar51 + 1;
        *pcVar7 = '\0';
        goto LAB_1008_26b8;
      }
      if ((cVar26 == '\r') || (cVar26 == '\0')) {
LAB_1008_2748:
        *pcVar51 = '\0';
        goto LAB_1008_274b;
      }
      pcVar49 = pcVar22;
      if (cVar26 == '\"') {
LAB_1008_2715:
        while( true ) {
          pcVar22 = pcVar49 + 1;
          cVar26 = *pcVar49;
          if ((cVar26 == '\r') || (cVar26 == '\0')) goto LAB_1008_2748;
          if (cVar26 == '\"') break;
          if (cVar26 == '\\') {
            uVar23 = 0;
            do {
              pcVar49 = pcVar22;
              uVar23 = uVar23 + 1;
              pcVar22 = pcVar49 + 1;
            } while (*pcVar49 == '\\');
            if (*pcVar49 == '\"') {
              for (uVar42 = uVar23 >> 1; uVar42 != 0; uVar42 = uVar42 - 1) {
                pcVar7 = pcVar51;
                pcVar51 = pcVar51 + 1;
                *pcVar7 = '\\';
              }
              if ((uVar23 & 1) == 0) break;
              pcVar7 = pcVar51;
              pcVar51 = pcVar51 + 1;
              *pcVar7 = '\"';
              pcVar49 = pcVar22;
            }
            else {
              for (; uVar23 != 0; uVar23 = uVar23 - 1) {
                pcVar7 = pcVar51;
                pcVar51 = pcVar51 + 1;
                *pcVar7 = '\\';
              }
            }
          }
          else {
            pcVar7 = pcVar51;
            pcVar51 = pcVar51 + 1;
            *pcVar7 = cVar26;
            pcVar49 = pcVar22;
          }
        }
        goto LAB_1008_26d9;
      }
      if (cVar26 != '\\') {
        pcVar7 = pcVar51;
        pcVar51 = pcVar51 + 1;
        *pcVar7 = cVar26;
        goto LAB_1008_26d9;
      }
      uVar23 = 0;
      do {
        uVar23 = uVar23 + 1;
        pcVar7 = pcVar22;
        pcVar22 = pcVar22 + 1;
      } while (*pcVar7 == '\\');
      if (*pcVar7 == '\"') {
        for (uVar42 = uVar23 >> 1; uVar42 != 0; uVar42 = uVar42 - 1) {
          pcVar7 = pcVar51;
          pcVar51 = pcVar51 + 1;
          *pcVar7 = '\\';
        }
        pcVar49 = pcVar22;
        if ((uVar23 & 1) == 0) goto LAB_1008_2715;
        pcVar7 = pcVar51;
        pcVar51 = pcVar51 + 1;
        *pcVar7 = '\"';
        goto LAB_1008_26d9;
      }
      for (; uVar23 != 0; uVar23 = uVar23 - 1) {
        pcVar7 = pcVar51;
        pcVar51 = pcVar51 + 1;
        *pcVar7 = '\\';
      }
    } while( true );
  }
  goto code_r0x10082603;
code_r0x100800b1:
  if (bVar59) {
LAB_1008_009a:
    if (*pcVar32 == (code)0x0) goto switchD_1008_34ff_caseD_94;
    iVar38 = 0xd;
    pcVar41 = (code *)s__C_FILE_INFO__1628_11fe;
    bVar59 = false;
    do {
      if (iVar38 == 0) break;
      iVar38 = iVar38 + -1;
      pcVar62 = pcVar32;
      pcVar32 = pcVar32 + 1;
      pcVar64 = pcVar41;
      pcVar41 = pcVar41 + 1;
      bVar59 = *pcVar64 == *pcVar62;
    } while (bVar59);
    unaff_DI = pcVar32;
    pcVar17 = unaff_SS;
    if (bVar59) goto switchD_1008_34ff_caseD_ac;
    iVar38 = 0x7fff;
    bVar59 = true;
    do {
      if (iVar38 == 0) break;
      iVar38 = iVar38 + -1;
      pcVar64 = pcVar32;
      pcVar32 = pcVar32 + 1;
      bVar59 = *pcVar64 == (code)0x0;
    } while (!bVar59);
    goto code_r0x100800b1;
  }
  goto switchD_1008_34ff_caseD_94;
LAB_1008_0a50:
  do {
    bVar59 = pcVar48 < *(code **)(unaff_DI + 0x14);
    pcVar48 = pcVar48 + -*(uint *)(unaff_DI + 0x14);
    in_CX = in_CX + -(-(uint)bVar59 & 0xd4);
    iVar38 = (**(code **)(unaff_DI + 0x16))(0x1008,*unaff_BP,unaff_BP[1],pcVar48,in_CX);
    if (0 < iVar38) goto LAB_1008_0a84;
    if (iVar38 == 0) break;
    unaff_BP[-1] = (uint)in_CX;
    unaff_BP[-2] = (uint)pcVar48;
  } while( true );
  if ((pcVar48 == (code *)*unaff_BP) && (in_CX == (code *)unaff_BP[1])) {
LAB_1008_0a84:
    if ((in_CX < in_stack_0000fff6) ||
       ((in_CX == in_stack_0000fff6 && (pcVar48 <= in_stack_0000fff4)))) {
      FUN_1008_0b45();
      uVar23 = unaff_BP[2] - unaff_BP[-2];
      uVar42 = ((unaff_BP[3] - (-(uint)(unaff_BP[2] < unaff_BP[-2]) & 0xd4)) - unaff_BP[-1]) +
               (-(uint)CARRY2(uVar23,*unaff_BP) & 0xd4) + unaff_BP[1];
      uVar23 = -(uint)(uVar23 + *unaff_BP < unaff_BP[-4]) & 0xd4;
      unaff_DI = extraout_DX_00;
      if ((uVar42 < uVar23) || (uVar42 - uVar23 < unaff_BP[-3])) {
        uVar42 = unaff_BP[3];
        uVar27 = unaff_BP[2];
        unaff_BP[3] = unaff_BP[-3];
        unaff_BP[2] = unaff_BP[-4];
        unaff_BP[-3] = unaff_BP[-1];
        uVar23 = unaff_BP[-2];
        unaff_BP[-4] = uVar23;
        unaff_BP[-1] = uVar42;
        unaff_BP[-2] = uVar27;
        in_stack_0000fff4 = in_stack_00000000;
      }
      else {
        pcVar40 = (code *)unaff_BP[1];
        in_CX = (code *)*unaff_BP;
        unaff_BP[1] = unaff_BP[-1];
code_r0x10080b03:
        *unaff_BP = unaff_BP[-2];
        pcVar24 = (code *)unaff_BP[-3];
code_r0x10080b08:
        ((code *)((int)unaff_BP + (int)unaff_DI))[-0x5ba] =
             (code)((char)((code *)((int)unaff_BP + (int)unaff_DI))[-0x5ba] + (char)in_CX);
        unaff_BP[-1] = (uint)pcVar24;
        uVar23 = unaff_BP[-4];
        unaff_BP[-2] = uVar23;
        unaff_BP[-3] = (uint)pcVar40;
        unaff_BP[-4] = (uint)in_CX;
        in_stack_0000fff4 = in_stack_00000000;
      }
      while ((param_3 <= param_1 &&
             ((param_1 != param_3 || ((code *)CONCAT11(uStack0005,cStack0004) <= in_stack_0000fff4))
             ))) {
        if (unaff_DI <= &stack0x0000) {
          return (code *)(ulong)uVar23;
        }
      }
      pcVar48 = (code *)(CONCAT11(uStack0005,cStack0004) + *(uint *)(unaff_DI + 0x14));
      in_CX = param_3 + (-(uint)CARRY2(CONCAT11(uStack0005,cStack0004),*(uint *)(unaff_DI + 0x14)) &
                        0xd4);
      in_stack_0000fff6 = param_1;
      in_stack_00000000 = in_stack_0000fff4;
      unaff_BP = (uint *)register0x00000010;
    }
    else {
      FUN_1008_0b45();
      unaff_BP[-1] = (uint)in_CX;
      unaff_BP[-2] = (uint)pcVar48;
      unaff_BP[-3] = (uint)in_stack_0000fff6;
      unaff_BP[-4] = (uint)in_stack_0000fff4;
      unaff_DI = extraout_DX;
    }
    while( true ) {
      bVar59 = CARRY2((uint)in_stack_0000fff4,*(uint *)(unaff_DI + 0x14));
      in_stack_0000fff4 = in_stack_0000fff4 + *(uint *)(unaff_DI + 0x14);
      in_stack_0000fff6 = in_stack_0000fff6 + (-(uint)bVar59 & 0xd4);
      if ((in_stack_0000fff4 == (code *)unaff_BP[2]) && (in_stack_0000fff6 == (code *)unaff_BP[3]))
      break;
      iVar38 = (**(code **)(unaff_DI + 0x16))
                         (0x1008,in_stack_0000fff4,in_stack_0000fff6,*unaff_BP,unaff_BP[1]);
      if (0 < iVar38) break;
      if (iVar38 != 0) {
        unaff_BP[-3] = (uint)in_stack_0000fff6;
        unaff_BP[-4] = (uint)in_stack_0000fff4;
      }
    }
  }
  goto LAB_1008_0a50;
  while( true ) {
    iVar38 = iVar38 + -1;
    puVar5 = puVar52;
    puVar52 = (uint *)((int)puVar52 + 1);
    if ((char)*puVar5 == '\0') break;
code_r0x10084a0e:
    if (iVar38 == 0) break;
  }
  pcVar22 = (char *)((int)puVar52 + (-1 - (int)puVar50));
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
  bVar18 = (byte)((unaff_BP[-6] - (int)pcVar22) - unaff_BP[-9] >> 8);
  if ((int)(unaff_BP[-6] - (int)pcVar22) < (int)unaff_BP[-9]) {
    bVar18 = 0;
  }
  uVar67 = SUB21(puVar50,0);
  uVar68 = (undefined1)((uint)puVar50 >> 8);
  bVar31 = (byte)((uint)pcVar22 >> 8);
  if ((unaff_BP[-3] & 0xc) == 0) {
    FUN_1008_4bd6();
    bVar18 = extraout_AH_00;
  }
  in_stack_0000fff6 = (code *)0x4b27;
  FUN_1008_4bb8();
  if (((unaff_BP[-3] & 8) != 0) && ((unaff_BP[-3] & 4) == 0)) {
    FUN_1008_4bd6();
    bVar18 = extraout_AH_01;
  }
  in_CX = (code *)((uint)bVar31 << 8);
  FUN_1008_4bb8();
  pcVar48 = (code *)((uint)bVar18 << 8);
  in_DX = extraout_DX_05;
  pcVar32 = (code *)CONCAT11(uVar68,uVar67);
  if ((unaff_BP[-3] & 4) != 0) {
    FUN_1008_4bd6();
    in_CX = pcVar48;
    in_DX = extraout_DX_06;
  }
  goto LAB_1008_4753;
FUN_1008_4797:
  in_CX = (code *)0x0;
  FUN_1008_4bd6();
  in_DX = extraout_DX_03;
  goto LAB_1008_4753;
code_r0x1008d88c:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
  while( true ) {
    puVar50 = unaff_BP + -0x1b;
    iVar38 = (*(code *)unaff_BP[-6])(0x1008);
    if (iVar38 == 0) break;
LAB_1008_776f:
    if (unaff_BP[-0x16] == uVar23) {
      uVar55 = 0x1778;
      DIRECTEDYIELD(puVar50);
      break;
    }
  }
LAB_1008_778a:
  pcVar64 = (code *)FREELIBRARY(uVar55);
  return pcVar64;
  while( true ) {
    uVar23 = uVar23 - 1;
    pcVar64 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    if (*pcVar64 == (code)0x0) break;
code_r0x100848f8:
    if (uVar23 == 0) break;
  }
LAB_1008_48fd:
  puVar21 = FUN_1008_4ac8((undefined *)CONCAT11(uStack0005,cStack0004),param_3,param_4,param_5,
                          param_6,param_7,(int)param_8,(undefined *)param_9,(int)param_10,
                          (char *)CONCAT22(param_12,param_11));
  return (code *)ZEXT24(puVar21);
  while( true ) {
    pcVar24 = (code *)(CONCAT11((char)((uint)pcVar24 >> 8),(char)cVar19 - 0x30) + (int)pcVar41 * 2);
    pcVar41 = pcVar24 + (int)pcVar41 * 8;
    if ((int)pcVar41 < 0) break;
LAB_1008_5e0c:
    pcVar64 = pcVar48;
    pcVar48 = pcVar48 + 1;
    cVar19 = *pcVar64;
    if (((byte)cVar19 < 0x30) || (0x39 < (byte)cVar19)) goto LAB_1008_5e35;
    if ((code *)0x666 < pcVar41) break;
  }
  pcVar41 = (code *)0x3fff;
  do {
    pcVar64 = pcVar48;
    pcVar48 = pcVar48 + 1;
    if ((byte)*pcVar64 < 0x30) break;
  } while ((byte)*pcVar64 < 0x3a);
LAB_1008_5e35:
  unaff_BP[-0xb] = unaff_BP[-0xb] + (((uint)pcVar41 ^ unaff_BP[-0xc]) - unaff_BP[-0xc]);
  unaff_BP[-9] = (uint)(pcVar48 + -1);
  if (unaff_BP[-0xd] == 0) {
LAB_1008_5f31:
    puVar8 = *(undefined2 **)(unaff_BP + 7);
    puVar54 = (undefined2 *)puVar8;
    for (iVar38 = 5; iVar38 != 0; iVar38 = iVar38 + -1) {
      puVar3 = puVar54;
      puVar54 = puVar54 + 1;
      *puVar3 = 0;
    }
  }
  else {
    *unaff_DI = (code)0x0;
    pcVar41 = unaff_DI + -1;
    if (unaff_BP[-0xd] < 0x19) {
      if (unaff_BP[-0xb] != 0) goto LAB_1008_5e7c;
    }
    else {
      cVar19 = *pcVar41;
      *pcVar41 = (code)0x0;
      unaff_BP[-0xd] = unaff_BP[-0xd] - 1;
      unaff_BP[-0xb] = unaff_BP[-0xb] + 1;
      pcVar41 = unaff_DI + -2;
      if ((byte)cVar19 < 5) {
LAB_1008_5e7c:
        for (; *pcVar41 == (code)0x0; pcVar41 = pcVar41 + -1) {
          unaff_BP[-0xd] = unaff_BP[-0xd] - 1;
          unaff_BP[-0xb] = unaff_BP[-0xb] + 1;
        }
      }
      else {
        *pcVar41 = (code)((char)*pcVar41 + 1);
      }
    }
    FUN_1008_6992(unaff_BP + -6,unaff_BP[-0xd],
                  (byte *)CONCAT13(uVar68,CONCAT12(uVar67,unaff_BP + -0x1a)));
    uVar23 = unaff_BP[-0xb];
    if (uVar23 == 0) {
LAB_1008_5eb6:
      uVar23 = unaff_BP[-2];
      uVar42 = unaff_BP[-3];
      uVar27 = unaff_BP[-4];
      uVar33 = unaff_BP[-5];
      if ((0x7fff < unaff_BP[-6]) && ((0x8000 < unaff_BP[-6] || ((uVar33 & 1) != 0)))) {
        bVar58 = 0xfffe < uVar33;
        uVar33 = uVar33 + 1;
        bVar59 = CARRY2(uVar27,(uint)bVar58);
        uVar27 = uVar27 + bVar58;
        uVar30 = (uint)bVar59;
        bVar59 = CARRY2(uVar42,uVar30);
        uVar42 = uVar42 + uVar30;
        uVar30 = (uint)bVar59;
        bVar59 = CARRY2(uVar23,uVar30);
        uVar23 = uVar23 + uVar30;
        if (bVar59) {
          uVar23 = uVar23 | 0x8000;
          unaff_BP[-1] = unaff_BP[-1] + 1;
        }
      }
      if (unaff_BP[-1] < 0x7fff) {
        if ((unaff_BP[-1] != 0) || (((uVar23 != 0 || uVar42 != 0) || uVar27 != 0) || uVar33 != 0)) {
          puVar5 = *(uint **)(unaff_BP + 7);
          uVar55 = (undefined2)((ulong)puVar5 >> 0x10);
          puVar50 = (uint *)puVar5;
          puVar50[3] = uVar23;
          puVar50[2] = uVar42;
          puVar50[1] = uVar27;
          *puVar5 = uVar33;
          puVar50[4] = unaff_BP[-1] | unaff_BP[-10];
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
                      (undefined2 *)CONCAT13(uVar68,CONCAT12(uVar67,unaff_BP + -6)));
        goto LAB_1008_5eb6;
      }
      goto LAB_1008_5f3d;
    }
    unaff_BP[-7] = unaff_BP[-7] | 2;
    puVar8 = *(undefined2 **)(unaff_BP + 7);
    uVar55 = (undefined2)((ulong)puVar8 >> 0x10);
    puVar54 = (undefined2 *)puVar8;
    puVar54[4] = unaff_BP[-10] | 0x7fff;
    puVar54[3] = 0x8000;
    puVar54[2] = 0;
    puVar54[1] = 0;
    *puVar8 = 0;
  }
LAB_1008_5f13:
  puVar5 = *(uint **)(unaff_BP + 5);
  *puVar5 = unaff_BP[-9];
  ((uint *)puVar5)[1] = unaff_BP[-8];
  return (code *)(ulong)unaff_BP[-7];
switchD_1008_34ff_caseD_ac:
  pcVar41 = in_stack_00000000;
  pcVar57 = pcVar17;
  pcVar48 = unaff_DI;
  in(6);
  unaff_DI = (code *)0x1232;
  in_CX = (code *)((int)(undefined2 *)&DAT_1628_0003 + 1);
  while( true ) {
    pcVar32 = pcVar48 + 1;
    if ((byte)*pcVar48 < 0x41) break;
    in_DX = (code *)(uint)(byte)((char)*pcVar48 + 0xbfU << (sbyte)in_CX);
    pcVar48 = pcVar48 + 2;
    bVar58 = (byte)*pcVar32 < 0x41;
    cVar19 = (code)((char)*pcVar32 + 0xbf);
code_r0x100800cb:
    if (bVar58) break;
    pcVar64 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    *pcVar64 = (code)((byte)cVar19 | (byte)in_DX);
  }
switchD_1008_34ff_caseD_94:
  FUN_1008_01bf();
  FUN_1008_01bf();
  pcVar62 = (code *)FUN_1008_01bf();
switchD_1008_34ff_caseD_b0:
code_r0x100800f6:
  return pcVar62;
}


