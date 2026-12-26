
/* ==== FUN_004f6bb8 @ 004f6bb8 ==== 
 * signature: undefined __stdcall FUN_004f6bb8(void)
 * body: 004f6bb8-004f7132
 */

void FUN_004f6bb8(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_EBP;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  char local_6;
  undefined4 local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  local_10 = DAT_0052e592;
  local_6 = DAT_0052d490 == &DAT_0052e626;
  if ((bool)local_6) {
    FUN_0049a856('\x01');
  }
  local_c = (undefined4 *)CONCAT13(1,(undefined3)local_c);
  if (-1 < DAT_0052e5dc) {
    FUN_00466edf();
  }
  if (((byte)DAT_005334f4 & 2) != 0) {
    FUN_0045db52();
  }
  FUN_0043bca3();
  if ((*(byte *)(DAT_0052e60a + 0x5f20) & 0x20) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004bd594(DAT_0052e60a);
  }
  if (iVar4 != 0) {
    FUN_004bd5bd(DAT_0052e60a);
  }
  if (*(char *)(DAT_0052e60a + 0x5f12) != '\0') {
    FUN_0040761e(DAT_0052e60a);
  }
  if (((DAT_00531802 == '\0') && (DAT_0053191a == '\0')) &&
     (uVar5 = FUN_00435591(), (char)uVar5 != '\0')) {
    thunk_FUN_004355e0();
  }
  if ((DAT_0052e5bc == '\0') &&
     (((*(int *)(DAT_0052e60a + 0x544a) != 0 || (*(int *)(DAT_0052e60a + 0x544e) != 0)) ||
      ((*(int *)(DAT_0052e60a + 0x5452) != 0 ||
       ((*(int *)(DAT_0052e60a + 0x5456) != 0 || (DAT_0053191a != '\0')))))))) {
    FUN_004ded95();
    DAT_0052e5bc = '\x01';
  }
  if ((*(byte *)(DAT_0052e60a + 0x5f20) & 0x20) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004bd594(DAT_0052e60a);
  }
  if ((iVar4 == 0) && ((DAT_0052e5bc != '\0' || (DAT_0052e5b6 != '\0')))) {
    if ((local_6 != '\0') &&
       (((((*(int *)(DAT_0052e60a + 0x544a) == 0 && (*(int *)(DAT_0052e60a + 0x544e) == 0)) &&
          (*(int *)(DAT_0052e60a + 0x5452) == 0)) &&
         ((*(int *)(DAT_0052e60a + 0x5456) == 0 && (DAT_00531802 != '\0')))) &&
        (((DAT_0053191a == '\0' && (sVar3 = FUN_0045ce25(DAT_00531a3a), sVar3 < 2)) &&
         (((DAT_0052e5b6 == '\0' || (DAT_005318d6._2_2_ != DAT_0052e5ba)) ||
          ((short)DAT_005318d6 != DAT_0052e5b8)))))))) {
      uVar6 = FUN_00458410();
      uVar7 = uVar6 - 600;
      if ((((int)DAT_0052b124 < (int)uVar7) && (DAT_005318e2 < uVar7)) &&
         (DAT_005318da < (int)uVar7)) {
        FUN_004349db();
        DAT_0052b124 = uVar6;
      }
    }
    FUN_004f7edc();
  }
  if ((DAT_0052e590 == '\0') &&
     ((uVar7 = local_14, *(int *)(DAT_0052d490 + 0x7fc) < 1 ||
      (uVar7 = FUN_00458410(), *(int *)(DAT_0052d490 + 0x800) <= (int)uVar7)))) {
    *(uint *)(DAT_0052d490 + 0x800) = *(int *)(DAT_0052d490 + 0x7fc) + uVar7;
    FUN_004f4a5f(0xb,'\0');
    FUN_004904c3();
    if ((DAT_0052e592 != local_10) ||
       ((DAT_0052e5f0 == '\0' &&
        ((((*(int *)(DAT_0052e60a + 0x54da) != 0 || (*(int *)(DAT_0052e60a + 0x54de) != 0)) ||
          ((*(int *)(DAT_0052e60a + 0x54e2) != 0 || (*(int *)(DAT_0052e60a + 0x54e6) != 0)))) &&
         (FUN_004f68e6(), DAT_0052e592 != local_10)))))) goto LAB_004f7034;
  }
  FUN_0042e43f();
  if (DAT_0052e592 == local_10) {
    FUN_004f66f2();
    uVar5 = FUN_0040a406((undefined4 *)(DAT_0052d490 + 0x1c));
    if ((char)uVar5 == '\0') {
      FUN_004f4fd9();
      if (((byte)DAT_005334f4 & 1) != 0) {
        FUN_0045db52();
      }
    }
    else {
      *(undefined2 *)(DAT_0052d490 + 0x7d6) = 0;
      FUN_004f652d(DAT_0052e60a);
      iVar4 = 0;
      if ((*(byte *)(DAT_0052e60a + 0x5f20) & 0x60) != 0) {
        iVar4 = FUN_004bd9a4(DAT_0052e60a);
      }
      if (iVar4 == 0) {
        local_c = (undefined4 *)((uint)local_c & 0xffffff);
        uVar5 = FUN_004f6791();
        if (((char)uVar5 != '\0') && (DAT_0052e592 == local_10)) {
          if ((*(char *)(DAT_0052e60a + 0x5f31) == '\0') && (*(short *)(DAT_0052d490 + 0x8a) < 0)) {
            cVar2 = FUN_004f4b76();
            if (cVar2 == '\0') {
              DAT_0052d490[0x7e3] = 1;
            }
          }
          else {
            uVar7 = FUN_00458410();
            if ((uVar7 < *(uint *)(DAT_0052d490 + 0x8e)) ||
               (*(undefined2 *)(DAT_0052d490 + 0x8c) = 0, DAT_0052d490[0x7db] == '\0'))
            goto LAB_004f7034;
            FUN_0040a4e8((int)(DAT_0052d490 + 0x1c));
            cVar2 = FUN_0043baf4((undefined1 *)&local_5,(undefined1 *)((int)&local_14 + 3));
            if (cVar2 == '\0') goto LAB_004f7034;
            if ((char)local_5 != '\0') {
              cVar2 = FUN_004f4b76();
              if (cVar2 == '\0') {
                DAT_0052d490[0x7e3] = 1;
              }
              else {
                local_14 = CONCAT13(1,(undefined3)local_14);
              }
            }
            FUN_004f4bb1('\0');
            if (*(char *)(DAT_0052e60a + 0x5f34) != '\0') {
              FUN_004f649e(DAT_0052e60a);
            }
            if ((DAT_0052d490[0x7e3] == '\0') &&
               (bVar1 = *(byte *)(DAT_0052e60a + 0x5f31), FUN_004f7fee(local_5),
               (bVar1 & *(char *)(DAT_0052e60a + 0x5f31) == '\0') != 0)) {
              local_14 = local_14 & 0xffffff;
            }
            if (DAT_0052d490[0x7e3] == '\0') {
              *(undefined1 *)(DAT_0052e60a + 0x5f31) = local_14._3_1_;
            }
            if (DAT_0052d490[0x7e6] != '\0') {
              uVar7 = FUN_00458410();
              *(uint *)(DAT_0052d490 + 0xae) = uVar7;
            }
          }
          FUN_004f6867();
        }
      }
    }
  }
LAB_004f7034:
  FUN_004f4baf();
  if (local_c._3_1_ != '\0') {
    FUN_0040286f(DAT_0052e60a);
    FUN_00431d1f(0x29,*(int *)(DAT_0052e60a + 0x54ca),*(int *)(DAT_0052e60a + 0x54ce),
                 *(int *)(DAT_0052e60a + 0x54d2),*(int *)(DAT_0052e60a + 0x54d6),&DAT_00531902,
                 DAT_0052e60a);
    if ((*(byte *)(DAT_0052e60a + 0x5f20) & 0x60) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004bd9a4(DAT_0052e60a);
    }
    if ((iVar4 != 0) &&
       ((((*(int *)(DAT_0052e60a + 0x550a) != 0 || (*(int *)(DAT_0052e60a + 0x550e) != 0)) ||
         (*(int *)(DAT_0052e60a + 0x5512) != 0)) || (*(int *)(DAT_0052e60a + 0x5516) != 0)))) {
      local_c = (undefined4 *)FUN_0043b408(2);
      if (local_c != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)(DAT_0052e60a + 0x1f38);
        puVar9 = &local_c;
        for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar8 = (undefined4 *)(DAT_0052e60a + 0xfa8);
        puVar9 = (undefined4 *)(DAT_0052e60a + 0x1f38);
        for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        FUN_0043477a(0,'\x01');
        if (DAT_0052e592 == local_10) {
          puVar8 = local_c;
          puVar9 = (undefined4 *)(DAT_0052e60a + 0x1f38);
          for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
      }
      FUN_0043b443(2,(uint)local_c);
    }
  }
  return;
}


