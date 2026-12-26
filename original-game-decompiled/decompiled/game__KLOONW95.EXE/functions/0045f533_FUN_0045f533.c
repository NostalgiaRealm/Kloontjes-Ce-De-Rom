
/* ==== FUN_0045f533 @ 0045f533 ==== 
 * signature: undefined __stdcall FUN_0045f533(int param_1, short * param_2)
 * body: 0045f533-0045f6f7
 */

void FUN_0045f533(int param_1,short *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int extraout_ECX;
  undefined4 extraout_EDX;
  short sStack_e;
  undefined4 local_c;
  short local_6;
  
  *(undefined1 *)(param_1 + 0x1e) = 0;
  local_6 = 0;
  iVar3 = FUN_005038a0(*(uint **)(*(short *)(*param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 +
                                  -0x150 + *DAT_0052a134));
  iVar3 = iVar3 + 0x200;
  local_c._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 1) >> 0x10);
  local_c._0_2_ = (short)*(undefined4 *)(param_2 + 1);
  local_c = CONCAT22(local_c._2_2_ + -1,(short)local_c);
  uVar4 = FUN_004b3842(local_c);
  sStack_e = (short)((uint)uVar4 >> 0x10);
  while (sStack_e != 0) {
    local_c._0_2_ = (short)uVar4;
    if ((param_2[3] <= (short)local_c) &&
       (((short)local_c != param_2[3] ||
        (local_c._2_2_ = (short)((uint)uVar4 >> 0x10), param_2[4] < local_c._2_2_)))) break;
    if ((((char)param_2[9] == '\0') ||
        (*(char *)((short)local_c * 0x18 + 0x10 + *(int *)*DAT_0052d490) == '\0')) &&
       (iVar5 = FUN_0041701e(uVar4), *(char *)(iVar5 + 0xe) != '\0')) {
      local_6 = local_6 + 1;
      iVar6 = FUN_004171cf(iVar5,1);
      if (iVar6 == 0) {
        iVar5 = FUN_00417704(uVar4,0x18,0,0);
LAB_0045f666:
        iVar3 = iVar3 + iVar5;
      }
      else {
        uVar2 = 1;
        iVar6 = extraout_ECX;
        if (*(short *)(iVar5 + 0x1c) < 0) {
          iVar3 = iVar3 + 0x32;
          *(undefined1 *)(param_1 + 0x1e) = 1;
          uVar2 = (ushort)*(byte *)(iVar5 + 0x33);
          iVar6 = param_1;
        }
        uVar7 = FUN_004ac8cb(iVar6,extraout_EDX,iVar5 + 0x1e,uVar2);
        iVar6 = ((int)*(short *)(iVar5 + 0x22) - (int)*(short *)(iVar5 + 0x1e)) * (int)(short)uVar7;
        iVar3 = iVar3 + iVar6;
        if ((*(byte *)(iVar5 + 0xf) & 0x20) != 0) {
          piVar1 = *(int **)(iVar5 + 0x10);
          if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
            iVar5 = FUN_00503542((int)piVar1);
            goto LAB_0045f666;
          }
          iVar3 = iVar3 + (iVar6 >> 7);
        }
      }
    }
    uVar4 = FUN_004b3842(uVar4);
    sStack_e = (short)((uint)uVar4 >> 0x10);
  }
  if (*(uint **)(DAT_0052e60a + 8) != (uint *)0x0) {
    iVar5 = FUN_005038a0(*(uint **)(DAT_0052e60a + 8));
    iVar3 = iVar3 + iVar5;
  }
  if (((uint *)DAT_0052d490[0x10] != (uint *)0x0) && (*(short *)(DAT_0052d490 + 0x1fc) == 3)) {
    iVar5 = FUN_005038a0((uint *)DAT_0052d490[0x10]);
    iVar3 = iVar3 + iVar5;
  }
  if (0 < *(short *)((int)DAT_0052d490 + 0x2e)) {
    iVar5 = FUN_005038a0((uint *)DAT_0052d490[0xc]);
    iVar6 = FUN_005038a0((uint *)DAT_0052d490[0xd]);
    iVar3 = iVar3 + iVar5 + iVar6;
  }
  *(short *)(param_1 + 0x44) = local_6;
  *(int *)(param_1 + 0x20) = iVar3;
  return;
}


