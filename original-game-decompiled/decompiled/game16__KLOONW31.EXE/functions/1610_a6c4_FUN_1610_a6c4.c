
/* ==== FUN_1610_a6c4 @ 1610:a6c4 ==== 
 * signature: char * __stdcall16far FUN_1610_a6c4(int * param_1, int param_2, undefined * param_3, int * param_4)
 * body: 1610:a6c4-1610:ad74
 */

char * __stdcall16far FUN_1610_a6c4(int *param_1,int param_2,undefined *param_3,int *param_4)

{
  double dVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined *unaff_CS;
  undefined1 uVar11;
  longdouble lVar12;
  double *pdVar13;
  undefined8 *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *in_stack_0000ff9e;
  int in_stack_0000ffa0;
  undefined *puVar17;
  undefined *in_stack_0000ffa2;
  char *pcVar18;
  undefined *puVar19;
  int in_stack_0000ffa4;
  undefined2 uVar20;
  undefined *puVar21;
  char *in_stack_0000ffa6;
  undefined2 uVar22;
  undefined *puVar23;
  undefined2 in_stack_0000ffa8;
  undefined *puVar24;
  int iVar25;
  char *pcVar26;
  undefined2 uVar27;
  undefined *in_stack_0000ffb6;
  undefined *in_stack_0000ffba;
  undefined *puVar28;
  undefined *in_stack_0000ffbc;
  undefined *in_stack_0000ffbe;
  undefined2 in_stack_0000ffc0;
  undefined *puVar29;
  char *in_stack_0000ffc6;
  int in_stack_0000ffc8;
  undefined *puVar30;
  char *pcVar31;
  char *pcVar32;
  undefined2 uStack_32;
  undefined *puStack_30;
  undefined *puStack_2e;
  undefined *local_2c;
  double local_2a;
  undefined *local_22;
  int local_20;
  double local_1e;
  double local_16;
  int local_e;
  double local_c;
  
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  piVar6 = (int *)param_4;
  local_e = piVar6[3] - piVar6[1];
  local_20 = piVar6[2] - *param_4;
  local_1e = (double)(long)local_e / DAT_1628_201c;
  pcVar3 = (code *)swi(0x3d);
  (*pcVar3)();
  local_2a = (double)(long)local_20 / DAT_1628_201c;
  pcVar3 = (code *)swi(0x3d);
  (*pcVar3)();
  local_16 = (double)(long)piVar6[1] + local_1e;
  pcVar3 = (code *)swi(0x3d);
  (*pcVar3)();
  local_c = (double)(long)*param_4 + local_2a;
  pcVar3 = (code *)swi(0x3d);
  (*pcVar3)();
  if (param_2 < 0) {
    param_3 = param_3 + param_2;
    param_2 = -param_2;
  }
  local_2c = param_3;
  local_22 = param_3 + param_2;
  pcVar18 = (char *)0x0;
  while( true ) {
    iVar5 = (int)local_2c >> 0xf;
    dVar1 = DAT_1628_2024 * (double)(long)(int)local_2c;
    pcVar26 = SUB82(dVar1,0);
    uStack_32 = (undefined2)((qword)dVar1 >> 0x10);
    puStack_30 = (undefined *)((qword)dVar1 >> 0x20);
    puStack_2e = (undefined *)((qword)dVar1 >> 0x30);
    pcVar3 = (code *)swi(0x3d);
    puVar29 = local_2c;
    (*pcVar3)();
    puVar15 = puStack_30;
    puVar16 = puStack_2e;
    FUN_1008_0f24(unaff_CS,pcVar26,uStack_32,puStack_30,puStack_2e,in_stack_0000ff9e,
                  in_stack_0000ffa0,in_stack_0000ffa2,in_stack_0000ffa4,
                  (char *)CONCAT22(in_stack_0000ffa8,in_stack_0000ffa6));
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    iVar4 = FUN_1008_0638();
    *param_1 = iVar4;
    iVar25 = 0x1008;
    puVar24 = (undefined *)0xa7f4;
    uVar22 = uStack_32;
    pcVar32 = pcVar26;
    FUN_1008_0f2a();
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    unaff_CS = (undefined *)0x1008;
    iVar4 = FUN_1008_0638();
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    piVar7 = (int *)param_1;
    piVar7[1] = iVar4;
    param_1 = (int *)CONCAT22(uVar9,piVar7 + 2);
    pcVar31 = pcVar18 + 1;
    if (local_2c == local_22) break;
    local_2c = local_2c + 4;
    pcVar18 = pcVar31;
    if ((int)local_22 < (int)local_2c) {
      local_2c = local_22;
    }
  }
  uVar10 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar4 = (int)DAT_1628_0f7e;
  if ((*(int *)(iVar4 + 0x34) < local_e / 2) && (*(int *)(iVar4 + 0x32) < local_20 / 2)) {
    if (((int)param_3 % 0x5a == 0) && ((int)local_22 % 0x5a == 0)) {
      local_1e = local_1e - (double)(long)*(int *)(iVar4 + 0x34);
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
      local_2a = local_2a - (double)(long)*(int *)((int)DAT_1628_0f7e + 0x32);
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
      local_2c = local_22;
      local_22 = param_3;
      while( true ) {
        dVar1 = DAT_1628_2024 * (double)(long)(int)local_2c;
        puVar15 = SUB82(dVar1,0);
        uStack_32 = (undefined2)((qword)dVar1 >> 0x10);
        puStack_30 = (undefined *)((qword)dVar1 >> 0x20);
        puStack_2e = (undefined *)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        FUN_1008_0f24((undefined *)0x1008,puVar15,uStack_32,puStack_30,puStack_2e,in_stack_0000ffa6,
                      in_stack_0000ffa8,puVar24,iVar25,(char *)CONCAT22(uVar22,pcVar26));
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        iVar4 = FUN_1008_0638();
        *param_1 = iVar4;
        FUN_1008_0f2a();
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        iVar4 = FUN_1008_0638();
        uVar8 = (undefined2)((ulong)param_1 >> 0x10);
        ((int *)param_1)[1] = iVar4;
        param_1 = (int *)CONCAT22(uVar8,(int *)param_1 + 2);
        pcVar31 = pcVar31 + 1;
        if (local_2c == local_22) break;
        local_2c = local_2c + -4;
        if ((int)local_2c < (int)local_22) {
          local_2c = local_22;
        }
      }
    }
    else {
      dVar1 = ((local_2a - (double)(long)*(int *)(iVar4 + 0x32)) * local_1e) /
              ((local_1e - (double)(long)*(int *)(iVar4 + 0x34)) * local_2a);
      uVar8 = SUB82(dVar1,0);
      uVar22 = (undefined2)((qword)dVar1 >> 0x10);
      uVar9 = (undefined2)((qword)dVar1 >> 0x20);
      uVar10 = (undefined2)((qword)dVar1 >> 0x30);
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
      if ((int)local_22 % 0x5a == 0) {
        dVar1 = DAT_1628_2024 * (double)(long)(int)local_22;
        puVar15 = SUB82(dVar1,0);
        puVar16 = (undefined *)((qword)dVar1 >> 0x10);
        puVar29 = (undefined *)((qword)dVar1 >> 0x20);
        puVar24 = (undefined *)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
      }
      else {
        dVar1 = DAT_1628_2024 * (double)(long)(int)local_22;
        puVar24 = SUB82(dVar1,0);
        uVar27 = (undefined2)((qword)dVar1 >> 0x10);
        puVar17 = (undefined *)((qword)dVar1 >> 0x20);
        puVar19 = (undefined *)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        pdVar13 = (double *)FUN_1008_0f2a();
        lVar12 = (longdouble)*pdVar13;
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        dVar1 = (double)lVar12;
        in_stack_0000ff9e = SUB82(dVar1,0);
        in_stack_0000ffa0 = (int)((qword)dVar1 >> 0x10);
        pcVar18 = (char *)((qword)dVar1 >> 0x20);
        uVar20 = (undefined2)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        FUN_1008_0f24((undefined *)0x1008,puVar24,uVar27,puVar17,puVar19,puVar15,puVar16,
                      in_stack_0000ff9e,in_stack_0000ffa0,(char *)CONCAT22(uVar20,pcVar18));
        lVar12 = (longdouble)(double)CONCAT26(uVar10,CONCAT24(uVar9,CONCAT22(uVar22,uVar8)));
        pcVar3 = (code *)swi(0x3d);
        pdVar13 = (double *)(*pcVar3)();
        dVar1 = (double)(lVar12 * (longdouble)*pdVar13);
        in_stack_0000ffb6 = (undefined *)((qword)dVar1 >> 0x20);
        uVar20 = (undefined2)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)((int)((qword)dVar1 >> 0x10));
        puVar14 = (undefined8 *)
                  FUN_1008_0f54((undefined *)0x1008,in_stack_0000ffb6,uVar20,in_stack_0000ffba,
                                in_stack_0000ffbc,in_stack_0000ffbe,in_stack_0000ffc0,puVar29,iVar5,
                                (char *)CONCAT22(in_stack_0000ffc8,in_stack_0000ffc6));
        uVar2 = *puVar14;
        puVar15 = (undefined *)uVar2;
        puVar16 = (undefined *)((qword)uVar2 >> 0x10);
        puVar29 = (undefined *)((qword)uVar2 >> 0x20);
        puVar24 = (undefined *)((qword)uVar2 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
      }
      uVar11 = 0;
      if ((int)param_3 % 0x5a == 0) {
        dVar1 = DAT_1628_2024 * (double)(long)(int)param_3;
        puVar17 = SUB82(dVar1,0);
        puVar19 = (undefined *)((qword)dVar1 >> 0x10);
        puVar21 = (undefined *)((qword)dVar1 >> 0x20);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)(puVar21,(int)((qword)dVar1 >> 0x30));
      }
      else {
        dVar1 = DAT_1628_2024 * (double)(long)(int)param_3;
        puVar19 = SUB82(dVar1,0);
        uVar20 = (undefined2)((qword)dVar1 >> 0x10);
        puVar21 = (undefined *)((qword)dVar1 >> 0x20);
        puVar23 = (undefined *)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        pdVar13 = (double *)FUN_1008_0f2a();
        lVar12 = (longdouble)*pdVar13;
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        dVar1 = (double)lVar12;
        puVar17 = SUB82(dVar1,0);
        iVar4 = (int)((qword)dVar1 >> 0x10);
        pcVar18 = (char *)((qword)dVar1 >> 0x20);
        uVar8 = (undefined2)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        FUN_1008_0f24((undefined *)0x1008,puVar19,uVar20,puVar21,puVar23,in_stack_0000ff9e,
                      in_stack_0000ffa0,puVar17,iVar4,(char *)CONCAT22(uVar8,pcVar18));
        lVar12 = (longdouble)(double)CONCAT26(uVar10,CONCAT24(uVar9,CONCAT22(uVar22,uVar8)));
        pcVar3 = (code *)swi(0x3d);
        pdVar13 = (double *)(*pcVar3)();
        dVar1 = (double)(lVar12 * (longdouble)*pdVar13);
        puVar17 = (undefined *)((qword)dVar1 >> 0x20);
        uVar22 = (undefined2)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)((int)((qword)dVar1 >> 0x10));
        in_stack_0000ffb6 = (undefined *)0xaba5;
        puVar14 = (undefined8 *)
                  FUN_1008_0f54((undefined *)0x1008,puVar17,uVar22,in_stack_0000ffbe,puVar15,puVar16
                                ,puVar29,puVar24,in_stack_0000ffc8,(char *)CONCAT22(pcVar32,pcVar31)
                               );
        uVar11 = (undefined1 *)0xffef < &uStack_32;
        uVar2 = *puVar14;
        puVar17 = (undefined *)uVar2;
        puVar19 = (undefined *)((qword)uVar2 >> 0x10);
        puVar21 = (undefined *)((qword)uVar2 >> 0x20);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
      }
      while( true ) {
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)(uVar8);
        uVar8 = 0x1008;
        uVar22 = 0xabc6;
        FUN_1008_0f9f();
        if (!(bool)uVar11) break;
        dVar1 = DAT_1628_203c +
                (double)CONCAT26(puVar24,CONCAT24(puVar29,(undefined *)CONCAT22(puVar16,puVar15)));
        puVar15 = SUB82(dVar1,0);
        puVar16 = (undefined *)((qword)dVar1 >> 0x10);
        puVar29 = (undefined *)((qword)dVar1 >> 0x20);
        puVar24 = (undefined *)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
      }
      while( true ) {
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)(uVar9);
        uVar9 = 0x1008;
        FUN_1008_0f9f();
        if (!(bool)uVar11) break;
        dVar1 = DAT_1628_203c +
                (double)CONCAT26(uVar22,CONCAT24(puVar21,(undefined *)CONCAT22(puVar19,puVar17)));
        puVar17 = SUB82(dVar1,0);
        puVar19 = (undefined *)((qword)dVar1 >> 0x10);
        puVar21 = (undefined *)((qword)dVar1 >> 0x20);
        uVar22 = (undefined2)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
      }
      while( true ) {
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        puVar23 = (undefined *)0xac2e;
        FUN_1008_0f9f();
        if (!(bool)uVar11) break;
        dVar1 = DAT_1628_203c +
                (double)CONCAT26(puVar24,CONCAT24(puVar29,(undefined *)CONCAT22(puVar16,puVar15)));
        puVar15 = SUB82(dVar1,0);
        puVar16 = (undefined *)((qword)dVar1 >> 0x10);
        puVar29 = (undefined *)((qword)dVar1 >> 0x20);
        puVar24 = (undefined *)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
      }
      dVar1 = ((double)CONCAT26(puVar24,CONCAT24(puVar29,(undefined *)CONCAT22(puVar16,puVar15))) -
              (double)CONCAT26(puVar23,CONCAT24(puVar21,(undefined *)CONCAT22(puVar19,puVar17)))) /
              (double)(long)(int)pcVar31;
      uVar8 = SUB82(dVar1,0);
      puVar28 = (undefined *)((qword)dVar1 >> 0x10);
      iVar5 = (int)((qword)dVar1 >> 0x20);
      pcVar18 = (char *)((qword)dVar1 >> 0x30);
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
      local_1e = local_1e - (double)(long)*(int *)((int)DAT_1628_0f7e + 0x34);
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
      local_2a = local_2a - (double)(long)*(int *)((int)DAT_1628_0f7e + 0x32);
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
      iVar4 = 0;
      while( true ) {
        FUN_1008_0f24((undefined *)0x1008,puVar15,puVar16,puVar29,puVar24,in_stack_0000ffb6,uVar8,
                      puVar28,iVar5,(char *)CONCAT22(puVar15,pcVar18));
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        iVar25 = FUN_1008_0638();
        *param_1 = iVar25;
        uVar10 = 0x1008;
        uVar9 = 0xacfb;
        puVar24 = puVar15;
        FUN_1008_0f2a();
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        puStack_30 = (undefined *)0x1008;
        uStack_32 = 0xad23;
        puVar30 = puVar16;
        iVar25 = FUN_1008_0638();
        uVar22 = (undefined2)((ulong)param_1 >> 0x10);
        ((int *)param_1)[1] = iVar25;
        param_1 = (int *)CONCAT22(uVar22,(int *)param_1 + 2);
        pcVar31 = puVar29 + 1;
        if (iVar4 != 0) break;
        dVar1 = (double)CONCAT26(puVar24,CONCAT24(uVar10,(undefined *)CONCAT22(uVar9,puVar15))) -
                (double)CONCAT26(pcVar18,CONCAT24(iVar5,CONCAT22(puVar28,uVar8)));
        puVar15 = SUB82(dVar1,0);
        puVar16 = (undefined *)((qword)dVar1 >> 0x10);
        puVar29 = (undefined *)((qword)dVar1 >> 0x20);
        puVar24 = (undefined *)((qword)dVar1 >> 0x30);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
        if ((int)puVar30 < (int)pcVar31) {
          pcVar3 = (code *)swi(0x3d);
          puVar15 = puVar17;
          puVar16 = puVar19;
          puVar29 = puVar21;
          puVar24 = puVar23;
          (*pcVar3)();
          iVar4 = 1;
        }
      }
    }
  }
  else {
    *param_1 = local_e / 2 + piVar6[1];
    piVar7[3] = local_20 / 2 + *param_4;
    pcVar31 = pcVar18 + 2;
  }
  return pcVar31;
}


