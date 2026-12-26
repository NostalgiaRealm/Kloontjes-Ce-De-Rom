
/* ==== FUN_1370_0b3c @ 1370:0b3c ==== 
 * signature: undefined __stdcall16far FUN_1370_0b3c(int param_1, char * param_2, undefined4 * param_3, undefined2 param_4, ulong param_5)
 * body: 1370:0b3c-1370:0b5c;1370:0b5e-1370:0e58;1370:0e5a-1370:0eaa;1370:0eac-1370:0f10;1370:0f12-1370:0f6c
 */

void __stdcall16far
FUN_1370_0b3c(int param_1,char *param_2,undefined4 *param_3,undefined2 param_4,ulong param_5)

{
  double dVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char cVar4;
  code *pcVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  uint uVar9;
  int extraout_DX;
  char *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  char *pcVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  longdouble lVar15;
  longdouble local_34;
  undefined8 local_2a;
  undefined4 local_22;
  undefined2 local_1c;
  int local_1a;
  undefined4 local_18;
  longdouble local_14;
  uint local_a;
  int iStack_8;
  undefined4 local_6;
  
  if (param_1 == 0xb) {
    switchD_1008:34ff::caseD_29();
    local_18 = param_2;
    local_2a = (double)CONCAT44(param_3[1],*param_3);
    local_22 = param_5;
    iVar6 = FUN_1230_07c4();
    if (iVar6 == 0) {
      iVar6 = FUN_1370_0ace((long *)0x0);
      pcVar10 = (char *)local_18;
      uVar14 = (undefined2)((ulong)local_18 >> 0x10);
      if (iVar6 < 0) {
        if (local_2a == 0.0) {
          pcVar10[5] = '0';
          pcVar10[4] = '\x01';
          (pcVar10 + 2)[0] = '\0';
          (pcVar10 + 2)[1] = '\0';
          *local_18 = '\0';
          return;
        }
        *local_18 = local_2a < 0.0;
        if (local_2a < 0.0) {
          local_2a = -local_2a;
        }
        FUN_1008_0cbc();
        thunk_FUN_1008_0740();
        local_1a = FUN_1008_0638();
        iVar6 = local_1a >> 0xf;
        pdVar7 = (double *)
                 FUN_1230_0db0((undefined4 *)&local_a,(long)local_1a,*(undefined4 *)0x1ec0,
                               *(undefined4 *)0x1ec4);
        local_2a = local_2a / *pdVar7;
        if (*(double *)0x1ec0 <= local_2a) {
          local_2a = (double)CONCAT44(*(undefined4 *)&DAT_1628_1ecc,*(undefined4 *)&DAT_1628_1ec8);
          local_1a = local_1a + 1;
        }
        lVar15 = (longdouble)*(double *)0x1ed0 * (longdouble)local_2a;
        dVar1 = (double)lVar15;
        uVar14 = FUN_1008_0638();
        local_6 = CONCAT22(iVar6,uVar14);
        pcVar13 = (char *)local_18;
        pcVar10 = (char *)local_18 + 5;
        local_1c = local_18._2_2_;
        local_34 = (longdouble)local_2a;
        local_14 = (longdouble)dVar1;
        pcVar5 = (code *)swi(0x3d);
        (*pcVar5)();
        iVar6 = extraout_DX;
        FUN_1008_0c58(local_14,(longdouble *)CONCAT22(unaff_SS,&local_34));
        local_14 = *(longdouble *)0x1ed8 + lVar15;
        local_a = FUN_1008_0638();
        iStack_8 = iVar6;
        if ((iVar6 < 0x3b9a) || ((iVar6 < 0x3b9b && (local_a < 0xca00)))) {
          _WSPRINTF(0x1008,pcVar10,local_1c,0xfea);
          _WSPRINTF(0x1778,pcVar13 + 0xe,local_1c,0xff0);
        }
        else {
          local_6 = local_6 + 1;
          if (999999999 < local_6) {
            local_6 = 100000000;
            local_1a = local_1a + 1;
          }
          uVar14 = (undefined2)((ulong)local_6 >> 0x10);
          _WSPRINTF(0x1008,pcVar10,local_1c,0xfe6);
          _WSPRINTF(0x1778,pcVar13 + 0xe,local_1c,0xe3ec,(uint *)&UINT_1628_1620,uVar14);
        }
        uVar9 = 0xffff;
        pcVar13 = pcVar10;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar3 = pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (*pcVar3 != '\0');
        pcVar10 = pcVar10 + (~uVar9 - 1);
        if (pcVar10 < (char *)local_18 + 0x1b) {
          iVar6 = 0x1b - (int)pcVar10;
          for (uVar9 = (uint)((char *)local_18 + iVar6) >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
            pcVar3 = pcVar10;
            pcVar10 = pcVar10 + 2;
            pcVar3[0] = '0';
            pcVar3[1] = '0';
          }
          if (((uint)((char *)local_18 + iVar6) & 1) != 0) {
            *pcVar10 = '0';
          }
        }
        uVar14 = (undefined2)((ulong)local_18 >> 0x10);
        pcVar10 = (char *)local_18 + 0x16;
        cVar4 = *pcVar10;
        while (cVar4 == '0') {
          pcVar10 = pcVar10 + -1;
          cVar4 = *pcVar10;
        }
        if (*pcVar10 == '.') {
          pcVar10 = pcVar10 + -1;
        }
        ((char *)local_18)[4] = (char)(pcVar10 + (-5 - (int)(char *)local_18)) + '\x01';
        *(int *)((char *)local_18 + 2) = -((int)(pcVar10 + (-5 - (int)(char *)local_18)) - local_1a)
        ;
        if (local_22 == 0) {
          return;
        }
        if (*(int *)((char *)local_18 + 2) < 0) {
          iVar8 = *(int *)((int)local_22 + 2) + *(int *)((char *)local_18 + 2);
          iVar6 = iVar8 + (uint)(byte)((char *)local_18)[4];
          *(int *)((char *)local_18 + 2) = *(int *)((char *)local_18 + 2) - iVar8;
          if (iVar6 < 1) {
            if ((iVar6 == 0) && (0x34 < (byte)((char *)local_18)[5])) {
              cVar4 = '1';
            }
            else {
              cVar4 = '0';
            }
            pcVar10 = (char *)local_18 + 5;
            puVar11 = (undefined4 *)0xe3f6;
            for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
              pcVar3 = pcVar10;
              pcVar10 = pcVar10 + 4;
              puVar2 = puVar11;
              puVar11 = puVar11 + 1;
              *(undefined4 *)pcVar3 = *puVar2;
            }
            *(undefined2 *)pcVar10 = *(undefined2 *)puVar11;
            pcVar10[2] = *(char *)((int)puVar11 + 2);
            ((char *)local_18)[*(int *)((int)local_22 + 2) + 4] = cVar4;
            iVar6 = *(int *)((int)local_22 + 2);
            *(int *)((char *)local_18 + 2) = -iVar6;
          }
          else if ((iVar8 < 0) && (iVar8 = iVar6, 0x34 < (byte)((char *)local_18)[iVar6 + 5])) {
            while ((iVar12 = iVar8 + -1, -1 < iVar12 && (((char *)local_18)[iVar8 + 4] == '9'))) {
              ((char *)local_18)[iVar8 + 4] = '0';
              iVar8 = iVar12;
            }
            if (iVar12 < 0) {
              ((char *)local_18)[5] = '1';
              ((char *)local_18)[iVar6 + 5] = '0';
              *(int *)((char *)local_18 + 2) = *(int *)((char *)local_18 + 2) + -1;
              iVar6 = iVar6 + 2;
            }
            else {
              ((char *)local_18)[iVar8 + 4] = ((char *)local_18)[iVar8 + 4] + '\x01';
            }
          }
        }
        else {
          iVar6 = (uint)(byte)((char *)local_18)[4] + *(int *)((int)local_22 + 2) +
                  *(int *)((char *)local_18 + 2);
          *(int *)((char *)local_18 + 2) = -*(int *)((int)local_22 + 2);
        }
        iVar8 = iVar6 + -0x16;
        if (0 < iVar8) {
          iVar6 = iVar6 - iVar8;
          *(int *)((char *)local_18 + 2) = *(int *)((char *)local_18 + 2) + iVar8;
        }
        iVar8 = iVar6 + -0x12;
        if (0 < iVar8) {
          iVar6 = iVar6 - iVar8;
          *(int *)((char *)local_18 + 2) = *(int *)((char *)local_18 + 2) + iVar8;
        }
        ((char *)local_18)[4] = (char)iVar6;
        return;
      }
      pcVar10[5] = 'N';
    }
    else {
      uVar14 = (undefined2)((ulong)local_18 >> 0x10);
      pcVar10 = (char *)local_18;
      pcVar10[5] = 'I';
    }
    pcVar10[4] = '\x01';
    (pcVar10 + 2)[0] = '\0';
    (pcVar10 + 2)[1] = '\0';
    *pcVar10 = '\x01' - ((local_22 & 0x8000) == 0);
  }
  else {
    FUN_1370_0a4e();
  }
  return;
}


