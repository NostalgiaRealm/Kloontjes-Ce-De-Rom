
/* ==== FUN_00435ae1 @ 00435ae1 ==== 
 * signature: undefined4 __stdcall FUN_00435ae1(undefined4 * param_1)
 * body: 00435ae1-00435ba4
 */

undefined4 FUN_00435ae1(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  undefined *in_EAX;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  short local_1c [4];
  undefined8 local_14;
  undefined4 local_c;
  undefined *local_8;
  
  if (DAT_005317f8 != '\0') {
    local_14._0_4_ = *param_1;
    local_14._4_4_ = param_1[1];
    uVar3 = FUN_004dc388((ushort *)&local_14);
    bVar6 = (char)uVar3 == '\0';
    if (bVar6) {
      FUN_004dc5bc(&local_8);
      in_EAX = DAT_00531834;
      if (local_8 == DAT_00531834) goto LAB_00435b97;
      local_14 = FUN_004352a1(local_8,(undefined4 *)&local_14);
      local_c = (undefined4)local_14;
    }
    piVar4 = (int *)FUN_004292f7();
    while (in_EAX = (undefined *)0x0, piVar4 != (int *)0x0) {
      if (DAT_00531744 != piVar4) {
        iVar2 = **(int **)(*piVar4 + 0x16);
        sVar1 = *(short *)(iVar2 + 0x20);
        uVar5 = CONCAT22((short)((uint)iVar2 >> 0x10),sVar1);
        if (*(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20) != sVar1) {
          if (!bVar6) {
LAB_00435ba1:
            return uVar5 & 0xffffff00;
          }
          uVar5 = FUN_004de7d0((short *)&local_14,(short *)(*piVar4 + 0x22),local_1c);
          if ((char)uVar5 != '\0') goto LAB_00435ba1;
        }
      }
      piVar4 = (int *)FUN_00429307(piVar4);
    }
  }
LAB_00435b97:
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


