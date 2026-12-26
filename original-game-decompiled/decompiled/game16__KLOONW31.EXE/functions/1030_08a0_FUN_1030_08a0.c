
/* ==== FUN_1030_08a0 @ 1030:08a0 ==== 
 * signature: undefined __cdecl16far FUN_1030_08a0(void)
 * body: 1030:08a0-1030:08d0;1030:08d2-1030:0934;1030:0936-1030:0a08;1030:0a0a-1030:0c4e;1030:0c50-1030:0ca6;1030:0ca8-1030:0f29
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1030_08a0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  uint extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 extraout_DX_05;
  int *piVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  long in_stack_0000ffcc;
  long in_stack_0000ffd0;
  uint *in_stack_0000ffd4;
  undefined2 uVar17;
  uint *puVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  char local_c;
  undefined1 local_b;
  long local_a;
  undefined4 local_6;
  
  local_12 = (long *)CONCAT22(DAT_1628_1fba,(long *)0x45e8);
  local_a = *(long *)0x45e8;
  if (((int)DAT_1628_2592 == 0x467c) && (DAT_1628_2592._2_2_ == (uint *)&UINT_1628_1620)) {
    cVar7 = '\x01';
  }
  else {
    cVar7 = '\0';
  }
  local_6 = (int *)CONCAT13(cVar7,(undefined3)local_6);
  if (cVar7 != '\0') {
    FUN_1038_026c('\x01');
    in_DX = extraout_DX;
  }
  bVar6 = true;
  if (-1 < *(int *)0x4632) {
    FUN_1058_07ee();
  }
  if ((*(byte *)0x9efc & 2) != 0) {
    FUN_1390_004c();
  }
  FUN_1030_032a();
  uVar4 = DAT_1628_1fba;
  local_16 = (int *)CONCAT22(DAT_1628_1fba,(int *)0x4660);
  if ((*(byte *)((int)*(undefined4 *)0x4660 + 0x5f20) & 0x20) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_14a8_019c(*(undefined4 *)local_16);
  }
  if (iVar8 != 0) {
    FUN_14a8_01c8((int)*(undefined4 *)local_16,(int)((ulong)*(undefined4 *)local_16 >> 0x10));
    in_DX = extraout_DX_00;
  }
  if (*(char *)((int)*(undefined4 *)local_16 + 0x5f12) != '\0') {
    FUN_13a0_07bc(*(undefined4 *)local_16);
    in_DX = extraout_DX_01;
  }
  if (((*(char *)0x7858 == '\0') && (*(char *)0x7970 == '\0')) &&
     (uVar9 = FUN_15d0_9f46(), (char)uVar9 != '\0')) {
    FUN_15d0_9fd2();
  }
  local_1a = (char *)CONCAT22(DAT_1628_1fba,(char *)0x4612);
  if ((*(char *)0x4612 == '\0') &&
     (((*(long *)((int)*(undefined4 *)local_16 + 0x544a) != 0 ||
       (*(long *)((int)*(undefined4 *)local_16 + 0x544e) != 0)) ||
      ((*(long *)((int)*(undefined4 *)local_16 + 0x5452) != 0 ||
       ((*(long *)((int)*(undefined4 *)local_16 + 0x5456) != 0 || (*(char *)0x7970 != '\0')))))))) {
    FUN_1278_002e();
    *local_1a = '\x01';
  }
  if ((*(byte *)((int)*(undefined4 *)local_16 + 0x5f20) & 0x20) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_14a8_019c(*(undefined4 *)local_16);
  }
  if ((iVar8 == 0) && ((*local_1a != '\0' || (*(char *)0x460c != '\0')))) {
    if ((local_6._3_1_ != '\0') &&
       (((((*(long *)((int)*(undefined4 *)local_16 + 0x544a) == 0 &&
           (*(long *)((int)*(undefined4 *)local_16 + 0x544e) == 0)) &&
          (*(long *)((int)*(undefined4 *)local_16 + 0x5452) == 0)) &&
         ((*(long *)((int)*(undefined4 *)local_16 + 0x5456) == 0 && (*(char *)0x7858 != '\0')))) &&
        (((*(char *)0x7970 == '\0' &&
          (iVar8 = FUN_1040_057c((undefined4 *)*(undefined4 *)0x7a90), iVar8 < 2)) &&
         (((DAT_1620_460c == '\0' || (DAT_1620_460e._2_2_ != DAT_1620_792c._2_2_)) ||
          ((int)DAT_1620_460e != (int)DAT_1620_792c)))))))) {
      uVar10 = FUN_1010_03a0();
      in_DX = in_DX - (uint)(uVar10 < 600);
      local_6 = (int *)CONCAT22(in_DX,uVar10 - 600);
      if ((((DAT_1628_10ba < (long)local_6) && (_DAT_1620_7938 < local_6)) &&
          (DAT_1620_7930._2_2_ <= in_DX)) &&
         ((DAT_1620_7930._2_2_ < in_DX || ((uint)DAT_1620_7930 < uVar10 - 600)))) {
        FUN_15d0_901c();
        in_DX = local_6._2_2_ + (uint)(0xfda7 < (int *)local_6);
        DAT_1628_10ba = CONCAT22(in_DX,(int)(int *)local_6 + 600);
      }
    }
    FUN_1030_0f2a();
  }
  if (*(char *)0x45e6 == '\0') {
    uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar8 = (int)DAT_1628_2592;
    if (0 < *(long *)(iVar8 + 0x7fc)) {
      uVar10 = FUN_1010_03a0();
      local_6 = (int *)CONCAT22(in_DX,uVar10);
      uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      iVar8 = (int)DAT_1628_2592;
      if ((in_DX < *(int *)(iVar8 + 0x802)) ||
         ((in_DX <= *(int *)(iVar8 + 0x802) && (uVar10 < *(uint *)(iVar8 + 0x800)))))
      goto LAB_1030_0bed;
    }
    *(long *)(iVar8 + 0x800) = *(long *)(iVar8 + 0x7fc) + (long)local_6;
    FUN_1038_0092('\0',0xb);
    FUN_1038_0162();
    if ((*local_12 != local_a) ||
       ((*(char *)0x4646 == '\0' &&
        (((((*(long *)((int)*(undefined4 *)local_16 + 0x54da) != 0 ||
            (*(long *)((int)*(undefined4 *)local_16 + 0x54de) != 0)) ||
           (*(long *)((int)*(undefined4 *)local_16 + 0x54e2) != 0)) ||
          (*(long *)((int)*(undefined4 *)local_16 + 0x54e6) != 0)) &&
         (FUN_1610_3526(), *local_12 != local_a)))))) goto LAB_1030_0dce;
  }
LAB_1030_0bed:
  FUN_15d0_702e();
  if (*local_12 == local_a) {
    FUN_1610_347c();
    uVar10 = FUN_15c0_7f8e((undefined4 *)
                           CONCAT13((char)((ulong)DAT_1628_2592 >> 0x18),
                                    CONCAT12((char)((ulong)DAT_1628_2592 >> 0x10),
                                             (int)DAT_1628_2592 + 0x1c)));
    if ((char)uVar10 == '\0') {
      FUN_1030_0508();
      if ((*(byte *)0x9efc & 1) != 0) {
        FUN_1390_004c();
      }
    }
    else {
      *(undefined2 *)((int)DAT_1628_2592 + 0x7d6) = 0;
      FUN_1030_058e(*(undefined4 *)local_16);
      uVar10 = extraout_DX_02;
      if ((*(byte *)((int)*(undefined4 *)local_16 + 0x5f20) & 0x60) == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_14a8_0358((int)*(undefined4 *)local_16,
                              (uint)((ulong)*(undefined4 *)local_16 >> 0x10));
      }
      if (iVar8 == 0) {
        bVar6 = false;
        uVar9 = FUN_1030_07c8();
        if (((char)uVar9 != '\0') && (*local_12 == local_a)) {
          if ((*(char *)((int)*(undefined4 *)local_16 + 0x5f31) == '\0') &&
             (*(int *)((int)DAT_1628_2592 + 0x8a) < 0)) {
            cVar7 = FUN_1610_245e();
            if (cVar7 == '\0') {
              *(undefined1 *)((int)DAT_1628_2592 + 0x7e3) = 1;
            }
          }
          else {
            uVar11 = FUN_1010_03a0();
            uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
            iVar8 = (int)DAT_1628_2592;
            if ((uVar10 < *(uint *)(iVar8 + 0x90)) ||
               ((uVar10 <= *(uint *)(iVar8 + 0x90) && (uVar11 < *(uint *)(iVar8 + 0x8e)))))
            goto LAB_1030_0dce;
            *(undefined2 *)(iVar8 + 0x8c) = 0;
            if (*(char *)((int)DAT_1628_2592 + 0x7db) == '\0') goto LAB_1030_0dce;
            FUN_15c0_80c2(CONCAT13((char)((ulong)DAT_1628_2592 >> 0x18),
                                   CONCAT12((char)((ulong)DAT_1628_2592 >> 0x10),
                                            (int)DAT_1628_2592 + 0x1c)));
            in_stack_0000ffd4 = (uint *)&UINT_1628_15c0;
            in_stack_0000ffd0 = CONCAT22(0xcf1,(int)in_stack_0000ffd0);
            uVar9 = FUN_1038_0d44((undefined1 *)CONCAT22(unaff_SS,&local_b),
                                  (undefined1 *)
                                  CONCAT13((char)((uint)unaff_SS >> 8),
                                           CONCAT12((char)unaff_SS,&local_c)));
            if ((char)uVar9 == '\0') goto LAB_1030_0dce;
            if (local_c != '\0') {
              cVar7 = FUN_1610_245e();
              if (cVar7 == '\0') {
                *(undefined1 *)((int)DAT_1628_2592 + 0x7e3) = 1;
              }
              else {
                local_b = 1;
              }
            }
            FUN_1030_040e('\0');
            uVar9 = extraout_DX_03;
            if (*(char *)((int)*(undefined4 *)local_16 + 0x5f34) != '\0') {
              FUN_1110_08c8((int)*(undefined4 *)local_16,
                            (int)((ulong)*(undefined4 *)local_16 >> 0x10));
              uVar9 = extraout_DX_04;
            }
            if (*(char *)((int)DAT_1628_2592 + 0x7e3) == '\0') {
              local_6 = (int *)CONCAT13(*(undefined1 *)((int)*(undefined4 *)local_16 + 0x5f31),
                                        (undefined3)local_6);
              FUN_1018_129a();
              uVar9 = extraout_DX_05;
              if ((local_6._3_1_ & *(char *)((int)*(undefined4 *)local_16 + 0x5f31) == '\0') != 0) {
                local_b = 0;
              }
            }
            if (*(char *)((int)DAT_1628_2592 + 0x7e3) == '\0') {
              *(undefined1 *)((int)*(undefined4 *)local_16 + 0x5f31) = local_b;
            }
            if (*(char *)((int)DAT_1628_2592 + 0x7e6) != '\0') {
              uVar17 = FUN_1010_03a0();
              uVar16 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
              iVar8 = (int)DAT_1628_2592;
              *(undefined2 *)(iVar8 + 0xae) = uVar17;
              *(undefined2 *)(iVar8 + 0xb0) = uVar9;
            }
          }
          FUN_1038_0120();
        }
      }
    }
  }
LAB_1030_0dce:
  FUN_1610_2498();
  if (bVar6) {
    uVar5 = *(undefined4 *)local_16;
    uVar19 = (undefined1)uVar5;
    uVar20 = (undefined1)((ulong)uVar5 >> 8);
    puVar18 = (uint *)&UINT_1628_1610;
    uVar17 = 0xde7;
    FUN_1020_04b2(uVar5);
    uVar21 = 0x29;
    uVar22 = 0;
    iVar8 = *local_16;
    uVar9 = *(undefined2 *)0x4662;
    puVar12 = (undefined4 *)(iVar8 + 0x54ca);
    puVar13 = (undefined4 *)&stack0xffcc;
    for (iVar14 = 4; iVar14 != 0; iVar14 = iVar14 + -1) {
      puVar3 = puVar13;
      puVar13 = puVar13 + 1;
      puVar1 = puVar12;
      puVar12 = puVar12 + 1;
      *puVar3 = *puVar1;
    }
    FUN_1018_06fa(CONCAT22(uVar9,iVar8),&DAT_1620_7958,in_stack_0000ffcc,in_stack_0000ffd0,
                  (long)CONCAT22(uVar17,in_stack_0000ffd4),CONCAT13(uVar20,CONCAT12(uVar19,puVar18))
                  ,CONCAT11(uVar22,uVar21));
    if ((*(byte *)((int)*(undefined4 *)local_16 + 0x5f20) & 0x60) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_14a8_0358((int)*(undefined4 *)local_16,
                            (uint)((ulong)*(undefined4 *)local_16 >> 0x10));
    }
    if ((iVar8 != 0) &&
       ((((*(long *)((int)*(undefined4 *)local_16 + 0x550a) != 0 ||
          (*(long *)((int)*(undefined4 *)local_16 + 0x550e) != 0)) ||
         (*(long *)((int)*(undefined4 *)local_16 + 0x5512) != 0)) ||
        (*(long *)((int)*(undefined4 *)local_16 + 0x5516) != 0)))) {
      local_6 = FUN_15d0_f76c(2);
      if ((int)((ulong)local_6 >> 0x10) != 0 || (int *)local_6 != (int *)0x0) {
        uVar9 = *(undefined2 *)0x4662;
        puVar13 = (undefined4 *)(*local_16 + 0x1f38);
        puVar12 = &local_6;
        for (iVar8 = 0x3e4; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar3 = puVar12;
          puVar12 = puVar12 + 1;
          puVar1 = puVar13;
          puVar13 = puVar13 + 1;
          *puVar3 = *puVar1;
        }
        uVar4 = *(undefined2 *)0x4662;
        puVar13 = (undefined4 *)(*local_16 + 0xfa8);
        puVar12 = (undefined4 *)(*local_16 + 0x1f38);
        for (iVar8 = 0x3e4; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar3 = puVar12;
          puVar12 = puVar12 + 1;
          puVar1 = puVar13;
          puVar13 = puVar13 + 1;
          *puVar3 = *puVar1;
        }
        FUN_1018_111a('\x01');
        if (*local_12 == local_a) {
          uVar5 = *(undefined4 *)local_16;
          puVar12 = (undefined4 *)((int)uVar5 + 0x1f38);
          piVar15 = (int *)local_6;
          for (iVar8 = 0x3e4; iVar8 != 0; iVar8 = iVar8 + -1) {
            puVar1 = puVar12;
            puVar12 = puVar12 + 1;
            piVar2 = piVar15;
            piVar15 = piVar15 + 2;
            *puVar1 = *(undefined4 *)piVar2;
          }
        }
      }
      FUN_15d0_f7da((int)(int *)local_6,(int)((ulong)local_6 >> 0x10),2);
    }
  }
  return;
}


