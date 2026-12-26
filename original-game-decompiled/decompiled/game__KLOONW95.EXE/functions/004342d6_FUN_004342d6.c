
/* ==== FUN_004342d6 @ 004342d6 ==== 
 * signature: undefined __stdcall FUN_004342d6(char param_1)
 * body: 004342d6-00434779
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004342d6(char param_1)

{
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  short sVar9;
  undefined4 local_28;
  uint local_20;
  uint local_18;
  short local_14;
  int iStack_11;
  undefined1 uStack_d;
  undefined4 local_a;
  char local_6;
  
  local_6 = '\0';
  bVar3 = FUN_004285f0(&DAT_0053182e);
  if (bVar3) {
    return;
  }
  uVar5 = FUN_00458410();
  DAT_0052d478 = FUN_004285d1();
  iVar8 = DAT_0052e60a;
  _DAT_0052d47c = DAT_0052d478;
  if (((DAT_0052d494 == '\0') && (*(char *)(DAT_0052e60a + 0x5f31) == '\0')) &&
     (cVar4 = FUN_004285bf(), cVar4 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((DAT_0052d490[0x7ed] == '\0') && (DAT_0052e590 == '\0')) {
    if ((bVar3) && ((DAT_0052e5c3 != '\0' || (DAT_0052d490 != &DAT_0052e626)))) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    FUN_00433d28(iVar8,uVar6);
    if ((char)uVar6 != '\0') {
      DAT_0052d490[0x7ed] = 1;
      FUN_004f4a5f(6,'\x01');
      DAT_0052d490[0x7ed] = 0;
    }
  }
  pcVar1 = (char *)(iVar8 + 0xfc6);
  if ((((*pcVar1 == -10) || (*pcVar1 == '\0')) || (!bVar3)) ||
     ((*(byte *)(iVar8 + 0x546a) & 2) != 0)) {
    local_a = (uint)(uint3)local_a;
  }
  else {
    local_a = CONCAT13(1,(uint3)local_a);
  }
  if ((*(byte *)(DAT_0052e60a + 0x2ef8) & 4) == 0) {
    local_20 = *(uint *)(iVar8 + 0xfd8);
  }
  else {
    local_20 = *(uint *)(DAT_0052e60a + 0x551e);
  }
  if (((bVar3) && ((*(byte *)(iVar8 + 0x546a) & 4) == 0)) &&
     (uVar6 = FUN_004f88e5(local_20), (char)uVar6 != '\0')) {
    local_6 = '\x01';
  }
  sVar9 = 0;
  FUN_00433c6b();
  bVar2 = (byte)local_a;
  local_a._0_2_ = (ushort)(byte)local_a;
  if (DAT_005317f8 != '\0') {
    local_28 = FUN_00429985();
    FUN_0042998d(DAT_00531744);
    local_18 = FUN_004171f7((int *)(DAT_0052e60a + 12000));
    local_14 = (short)local_18;
    iStack_11 = 0;
    uStack_d = 0;
    sVar9 = 0;
    if ((*(byte *)(DAT_0052e60a + 0x546a) & 0x20) == 0) {
      if (bVar3) {
        piVar7 = FUN_004b835e(local_18,0);
        iStack_11 = (int)piVar7 << 8;
        uStack_d = (undefined1)((uint)piVar7 >> 0x18);
        uVar6 = FUN_00435a18();
        if ((short)uVar6 == 1) {
          iStack_11 = 0;
          uStack_d = 0;
        }
        uVar6 = FUN_004a2481(0x53179a,(int *)CONCAT13(uStack_d,iStack_11._1_3_),
                             (int *)(DAT_0052e60a + 12000),local_6);
        sVar9 = (short)uVar6;
      }
      else if ((local_14 != DAT_005317a2) || ((short)(local_18 >> 0x10) != DAT_005317a4)) {
        sVar9 = 1;
      }
    }
    if ((sVar9 == 5) || (sVar9 == 0xb)) {
      local_a._0_2_ = CONCAT11(1,bVar2);
    }
    *(byte *)(DAT_0052e60a + 0x2ee5) = *(byte *)(DAT_0052e60a + 0x2ee5) & 0x3b;
  }
  cVar4 = '\x01' - (sVar9 == 0);
  if (local_6 != '\0') {
    local_6 = FUN_00433fc9(local_20,cVar4,(char *)((int)&DAT_0053174a + 3),
                           (int *)CONCAT13(uStack_d,iStack_11._1_3_),local_18,sVar9,iVar8);
  }
  if ((cVar4 != '\0') && ((local_6 == '\0' || (local_a._1_1_ != '\0')))) {
    local_a = CONCAT22(local_a._2_2_,DAT_005317aa);
    if (bVar3) {
      if (0 < sVar9) {
        if (2 < sVar9) {
          if ((sVar9 == 4) || (sVar9 == 9)) {
            FUN_00433bcc(&DAT_0053179a,local_18);
            FUN_004a2a4f(0x53179a);
            DAT_0052d478 = DAT_0052d478 + 1;
            FUN_00433b4c(DAT_0052d478);
            goto LAB_004345bc;
          }
          if ((sVar9 < 0xb) || (0xc < sVar9)) goto LAB_004345bc;
        }
        FUN_00433c04(0x53179a,local_18);
        if (sVar9 == 0xb) {
          sVar9 = 5;
          FUN_004a237a(0x53179a,(int *)CONCAT13(uStack_d,iStack_11._1_3_));
        }
        else if (sVar9 == 0xc) {
          sVar9 = 7;
          FUN_004a237a(0x53179a,(int *)CONCAT13(uStack_d,iStack_11._1_3_));
        }
      }
    }
    else if (sVar9 == 1) {
      FUN_004b8566(local_18);
    }
  }
LAB_004345bc:
  if (local_6 == '\0') {
    if (((DAT_0053174a._3_1_ != '\0') && (bVar3)) && (CONCAT13(uStack_d,iStack_11._1_3_) != 0)) {
      piVar7 = (int *)FUN_00429985();
      if (-1 < DAT_0052e5dc) {
        FUN_00466edf();
      }
      FUN_004a1eea((int *)CONCAT13(uStack_d,iStack_11._1_3_),(int *)0x0);
      if (-1 < DAT_0052e5dc) {
        FUN_00466edf();
      }
      *(undefined4 *)**(undefined4 **)(*piVar7 + 6) =
           *(undefined4 *)**(undefined4 **)(**(int **)(*piVar7 + 0x16) + 0x2a);
      DAT_0052e5d2 = CONCAT13(uStack_d,iStack_11._1_3_);
      FUN_004bfe67();
    }
    FUN_00432fd8('\x01',0,param_1);
    FUN_0049bd77(*(short *)(iVar8 + 0x5f1a),0);
    FUN_00433b4c(DAT_0052d478);
  }
  DAT_0053174a._3_1_ = 0;
  DAT_0052e5d2 = 0;
  if (bVar3) {
    if (sVar9 == 5) {
      FUN_00433b5e(0x53179a,(short)*(char *)(DAT_0052e60a + 0x2ee4));
    }
    else if (sVar9 == 7) {
      FUN_004a2c8c(0x53179a);
      DAT_0052d478 = DAT_0052d478 + 1;
      FUN_00433b4c(DAT_0052d478);
    }
  }
  if (local_a._3_1_ != '\0') {
    cVar4 = FUN_004285bf();
    if (((cVar4 == '\0') || (cVar4 = *pcVar1, cVar4 < -2)) || (cVar4 == '\0')) {
      if ((sVar9 != 2) || (*pcVar1 != -9)) {
        FUN_004bd88d(DAT_0052e60a,(short)*pcVar1,*(short *)(iVar8 + 0xfc4),uVar5);
      }
    }
    else {
      FUN_00433921((short)cVar4);
    }
  }
  if (sVar9 == 2) {
    if (local_a._3_1_ == '\0') {
      iVar8 = (int)*(char *)(DAT_0052e60a + 0x2eed);
      if (iVar8 < 1) {
        iVar8 = 0x1e;
      }
      FUN_00433a26(iVar8,0,0);
    }
    FUN_004a2a2d(0x53179a,(int *)CONCAT13(uStack_d,iStack_11._1_3_),(short)local_a);
    FUN_00433c04(0x53179a,local_18);
  }
  if (DAT_005317f8 != '\0') {
    FUN_0042998d(local_28);
    DAT_005317ad = 0;
  }
  *(byte *)(DAT_0052e60a + 0x5f21) = *(byte *)(DAT_0052e60a + 0x5f21) & 0xfe;
  return;
}


