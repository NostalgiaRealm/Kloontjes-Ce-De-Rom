
/* ==== FUN_00432fd8 @ 00432fd8 ==== 
 * signature: undefined __stdcall FUN_00432fd8(char param_1, short param_2, char param_3)
 * body: 00432fd8-0043349b
 */

void FUN_00432fd8(char param_1,short param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  short sVar8;
  ushort uVar9;
  uint unaff_ESI;
  uint uVar10;
  int iVar11;
  short *psVar12;
  uint local_68 [4];
  undefined4 local_58 [2];
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40 [4];
  uint local_30 [4];
  uint local_20;
  uint local_1c;
  uint local_18 [3];
  undefined4 local_c;
  undefined1 local_5;
  
  local_c = (uint)(uint3)local_c;
  bVar3 = FUN_004285f0(&DAT_0053182e);
  if (bVar3) {
    return;
  }
  if (*(char *)(DAT_0052d490 + 0x810) != '\0') {
    return;
  }
  *(char *)(DAT_0052d490 + 0x810) = '\x01';
  iVar2 = DAT_0052e60a;
  local_5 = DAT_005317be;
  DAT_005317dd = param_1;
  DAT_005317be = 1;
  DAT_005317f6 = 0;
  FUN_00432996('\x01',DAT_0052e60a,&local_50,local_30,local_68);
  FUN_004f3303();
  if ((((*(int *)(iVar2 + 0x54fa) != 0) || (*(int *)(iVar2 + 0x54fe) != 0)) ||
      (*(int *)(iVar2 + 0x5502) != 0)) || (*(int *)(iVar2 + 0x5506) != 0)) {
    local_40[0] = *(uint *)(iVar2 + 0x54fa) & ~*(uint *)(DAT_0052e60a + 0x546a);
    local_40[1] = *(uint *)(iVar2 + 0x54fe) & ~*(uint *)(DAT_0052e60a + 0x546e);
    unaff_ESI = CONCAT22((short)((uint)(iVar2 + 0x550a) >> 0x10),6);
    local_40[2] = *(uint *)(iVar2 + 0x5502) & ~*(uint *)(DAT_0052e60a + 0x5472);
    local_40[3] = *(uint *)(iVar2 + 0x5506) & ~*(uint *)(DAT_0052e60a + 0x5476);
    do {
      uVar9 = (ushort)unaff_ESI;
      if ((short)uVar9 < 0x80) {
        bVar3 = (*(uint *)((int)local_40 + (int)((short)(uVar9 & 0xffe7) >> 3)) &
                1 << ((byte)unaff_ESI & 0x1f)) != 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        if ((local_c._3_1_ == '\0') && (uVar5 = FUN_00402796(iVar2,uVar9), (char)uVar5 == '\0')) {
          local_c = local_c & 0xffffff;
        }
        else {
          local_c = CONCAT13(1,(uint3)local_c);
        }
      }
      unaff_ESI = CONCAT22((short)(unaff_ESI >> 0x10),uVar9 + 1);
    } while ((short)(uVar9 + 1) < 0x7e);
  }
  uVar10 = unaff_ESI & 0xffff0000;
  FUN_004a1e7f((local_c._3_1_ == '\0') + 8);
  FUN_00428662(&DAT_0053182e,local_58);
  if (0 < DAT_005317f6) {
    do {
      puVar6 = (uint *)((short)uVar10 * 8 + *DAT_005317f0);
      local_20 = *puVar6;
      local_1c = puVar6[1];
      if (param_2 == 0) {
        FUN_004326c4(iVar2,(short *)&local_20,local_50,local_4c,local_48,local_44);
      }
      sVar8 = (short)uVar10 + 1;
      uVar10 = CONCAT22((short)(uVar10 >> 0x10),sVar8);
      FUN_004317a5((short *)&local_20);
    } while (sVar8 < DAT_005317f6);
  }
  FUN_004286b6(&DAT_0053182e,local_58);
  if (((param_1 != '\0') && (param_2 == 0)) && (local_c = local_c & 0xffff, 0 < DAT_005317f6)) {
    do {
      puVar6 = (uint *)(local_c._2_2_ * 8 + *DAT_005317f0);
      local_20 = *puVar6;
      local_1c = puVar6[1];
      FUN_004de7d0((short *)&local_20,(short *)&DAT_005317fa,(short *)&local_20);
      FUN_004658a0(0x5317f8,&local_20);
      sVar8 = local_c._2_2_ + 1;
      local_c = CONCAT22(sVar8,(undefined2)local_c);
    } while (sVar8 < DAT_005317f6);
  }
  if (param_2 == 1) {
    psVar12 = (short *)&DAT_005317fa;
  }
  else {
    if (param_2 != 2) goto LAB_00433214;
    psVar12 = (short *)&DAT_00531806;
  }
  FUN_004328d8(psVar12);
LAB_00433214:
  if ((((local_30[0] != 0) || (local_30[1] != 0)) || (local_30[2] != 0)) || (local_30[3] != 0)) {
    local_30[0] = local_30[0] & ~*(uint *)(DAT_0052e60a + 0x546a);
    local_30[1] = local_30[1] & ~*(uint *)(DAT_0052e60a + 0x546e);
    uVar5 = CONCAT22((short)(uVar10 >> 0x10),6);
    local_30[2] = local_30[2] & ~*(uint *)(DAT_0052e60a + 0x5472);
    local_30[3] = local_30[3] & ~*(uint *)(DAT_0052e60a + 0x5476);
    DAT_005317be = DAT_0053174a._1_1_;
    do {
      uVar9 = (ushort)uVar5;
      if ((short)uVar9 < 0x80) {
        bVar3 = (*(uint *)((int)local_30 + (int)((short)(uVar9 & 0xffe7) >> 3)) &
                1 << ((byte)uVar5 & 0x1f)) != 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        iVar11 = (int)(short)uVar9;
        pcVar1 = (char *)(iVar11 * 0x18 + 0xfa8 + iVar2);
        if ((*(int *)(*DAT_00531a3a + 8) < 2) &&
           ((*pcVar1 != '\x10' ||
            (((iVar7 = FUN_0041708d(*(undefined4 *)(pcVar1 + 4)), iVar7 != 0 &&
              (cVar4 = *(char *)(iVar7 + 0xe), cVar4 != '\t')) &&
             ((cVar4 != '\x02' && ((cVar4 != '\n' && (cVar4 != '\x0f')))))))))) {
          FUN_00428662(&DAT_0053182e,local_40 + 2);
          FUN_004de7d0((short *)(iVar2 + iVar11 * 8 + 0x1b48),(short *)&DAT_005317fa,
                       (short *)(local_18 + 2));
          FUN_004dc040((undefined2 *)(local_18 + 2));
          FUN_0043150f(uVar9,iVar2);
          FUN_004f3328((short *)(local_18 + 2));
          FUN_004286b6(&DAT_0053182e,local_40 + 2);
          FUN_004658a0(0x5317f8,local_18 + 2);
        }
        else {
          FUN_00431b01(uVar5,1);
        }
        FUN_004317a5((short *)(iVar2 + iVar11 * 8 + 0x1b48));
      }
      uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),uVar9 + 1);
    } while ((short)(uVar9 + 1) < 0x7e);
  }
  if ((((*(int *)(iVar2 + 0x54fa) != 0) || (*(int *)(iVar2 + 0x54fe) != 0)) ||
      (*(int *)(iVar2 + 0x5502) != 0)) || (*(int *)(iVar2 + 0x5506) != 0)) {
    local_18[0] = *(uint *)(iVar2 + 0x54fa) & ~*(uint *)(DAT_0052e60a + 0x546a);
    local_18[1] = *(uint *)(iVar2 + 0x54fe) & ~*(uint *)(DAT_0052e60a + 0x546e);
    uVar9 = 6;
    local_18[2] = *(uint *)(iVar2 + 0x5502) & ~*(uint *)(DAT_0052e60a + 0x5472);
    local_c = *(uint *)(iVar2 + 0x5506) & ~*(uint *)(DAT_0052e60a + 0x5476);
    do {
      if ((short)uVar9 < 0x80) {
        bVar3 = (*(uint *)((int)local_18 + (int)((short)(uVar9 & 0xffe7) >> 3)) &
                1 << ((byte)uVar9 & 0x1f)) != 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        FUN_004317a5((short *)(iVar2 + (short)uVar9 * 8 + 0x1b48));
      }
      uVar9 = uVar9 + 1;
    } while ((short)uVar9 < 0x7e);
  }
  if (param_3 != '\0') {
    FUN_00432e80(iVar2);
  }
  if ((param_2 == 0) &&
     ((*(char *)(iVar2 + 0x5f31) != '\0' || (cVar4 = FUN_004285bf(), cVar4 != '\0')))) {
    FUN_00402816(iVar2);
    FUN_0040286f(iVar2);
    FUN_00431d1f(0x29,*(int *)(iVar2 + 0x54ca),*(int *)(iVar2 + 0x54ce),*(int *)(iVar2 + 0x54d2),
                 *(int *)(iVar2 + 0x54d6),&DAT_00531902,iVar2);
  }
  DAT_005317be = local_5;
  *(undefined1 *)(DAT_0052d490 + 0x810) = 0;
  return;
}


