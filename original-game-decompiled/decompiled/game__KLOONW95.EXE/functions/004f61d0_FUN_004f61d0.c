
/* ==== FUN_004f61d0 @ 004f61d0 ==== 
 * signature: undefined __stdcall FUN_004f61d0(void)
 * body: 004f61d0-004f649d
 */

void FUN_004f61d0(void)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  int local_38 [7];
  undefined4 local_1c;
  undefined1 local_14;
  byte local_13;
  undefined1 local_12;
  
  local_13 = DAT_005318f4;
  local_12 = (undefined1)DAT_005318f6;
  local_14 = 2;
  sVar2 = FUN_004e8a06(&local_13,1,DAT_005318f2);
  if (sVar2 == 0) {
    *(undefined1 *)(DAT_0052d490 + 0x1f6) = 1;
    *(undefined1 *)((int)DAT_0052d490 + 0x7d9) = (undefined1)DAT_005318f6;
  }
  else if (sVar2 == 1) {
    *(undefined1 *)(DAT_0052d490 + 0x1f6) = 2;
    *(byte *)((int)DAT_0052d490 + 0x7d9) = DAT_005318f4;
    *(undefined1 *)((int)DAT_0052d490 + 0x7da) = (undefined1)DAT_005318f6;
  }
  if (*(char *)(DAT_0052d490 + 0x1fa) != '\0') {
    uVar3 = FUN_00458410();
    *(uint *)((int)DAT_0052d490 + 0xae) = uVar3;
  }
  DAT_005318fd = '\0';
  if ((sVar2 == 0) || (sVar2 == 1)) {
    sVar2 = 3;
    *(undefined1 *)(DAT_0052d490 + 0x1f9) = 0;
    uVar4 = FUN_004b22f2();
    FUN_004908bc(DAT_0052e602,
                 *(int *)(*(short *)((short)uVar4 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 +
                          -0x144 + *DAT_0052a134),sVar2);
    if ((*(char *)(DAT_0052d490 + 0x1f9) != '\0') && (DAT_005318ff == '\0')) {
      DAT_005318fd = '\x01';
    }
  }
  uVar1 = *(ushort *)(DAT_0052e60a + 0x5f14);
  if (DAT_005318fd == '\0') {
    if (uVar1 != 0) {
      if ((short)uVar1 < 0x80) {
        bVar6 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x54aa + DAT_0052e60a) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar6 = false;
      }
      if (bVar6) {
        if ((DAT_005318f6 == 9) &&
           ((*(byte *)((short)uVar1 * 0x14 + 0x552a + DAT_0052e60a) & 2) != 0)) {
          FUN_004f6108();
          DAT_005318fd = '\x01';
        }
        else {
          local_1c = 0;
          FUN_00431b24(uVar1,0x24,0x531902,DAT_0052e60a,local_38);
          DAT_005318fd = (char)local_1c;
        }
      }
    }
    if (DAT_005318fd != '\0') goto LAB_004f6481;
    uVar4 = FUN_004f4823(DAT_0052e60a,*(ushort *)(DAT_0052e60a + 0x5f14),3,'\0');
    DAT_005318fd = (char)uVar4;
  }
  if (DAT_005318fd != '\0') {
    return;
  }
  if (*(char *)(DAT_0052e60a + 0x5f12) != '\0') {
    if ((DAT_005318f6 == 9) &&
       (((iVar5 = FUN_0041708d(*(undefined4 *)(DAT_0052e60a + 0x5f0e)), iVar5 == 0 ||
         ((*(byte *)(iVar5 + 0x31) & 1) == 0)) || ((*(byte *)(iVar5 + 0x31) & 2) != 0)))) {
      FUN_004f6108();
    }
    else {
      FUN_004f9694(DAT_005318f8,DAT_005318f6,*(undefined4 *)(DAT_0052e60a + 0x5f0e));
      uVar4 = FUN_004f9e91(*(undefined4 *)(DAT_0052e60a + 0x5f0e),'\0');
      if ((char)uVar4 != '\0') {
        FUN_0043498e(*(undefined4 *)(DAT_0052e60a + 0x5f0e));
      }
      FUN_004172e1(*(uint *)(DAT_0052e60a + 0x5f0e),5);
    }
    DAT_005318fd = '\x01';
  }
LAB_004f6481:
  if (DAT_005318fd == '\0') {
    uVar4 = FUN_004f4a5f(3,'\0');
    DAT_005318fd = (char)uVar4;
  }
  return;
}


