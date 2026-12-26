
/* ==== FUN_0045bf3a @ 0045bf3a ==== 
 * signature: int __stdcall FUN_0045bf3a(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, char param_5)
 * body: 0045bf3a-0045c276
 */

int FUN_0045bf3a(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,char param_5)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  bool bVar4;
  short extraout_AX;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 extraout_var;
  int iVar8;
  int *piVar9;
  short sVar10;
  int iVar11;
  uint *local_10;
  uint *local_c;
  short local_8;
  undefined1 local_6;
  char local_5;
  
  local_10 = (uint *)0x0;
  local_c = (uint *)0x0;
  iVar11 = (short)param_1 * 0x18;
  iVar8 = *(short *)(*(int *)*param_3 + 8 + iVar11) * 0x168 + *DAT_0052a134;
  piVar9 = (int *)(iVar8 + -0x13a);
  piVar1 = (int *)(iVar8 + -0x148);
  uVar5 = FUN_0045c277(param_3);
  local_8 = 0;
  local_5 = '\0';
  iVar6 = FUN_004c035c((int)param_3,0);
  if (iVar6 == 4) {
    local_5 = '\x01';
    local_c = (uint *)FUN_004c035c((int)param_3,3);
    if (local_c == (uint *)0x0) goto LAB_0045bfac;
LAB_0045c01d:
    do {
      sVar10 = FUN_0045d0d0((int *)&local_c,piVar9,1,'\0');
      DAT_0052e600 = extraout_AX;
      if ((local_5 != '\0') && (extraout_AX == sVar10)) {
        FUN_004c03aa((int)param_3,3,local_c);
        return 0x1f6;
      }
      if (extraout_AX != sVar10) {
        if (extraout_AX == 0) goto LAB_0045c07b;
        goto LAB_0045c225;
      }
      sVar10 = FUN_004b5f2d();
    } while (sVar10 == 0);
    goto LAB_0045c212;
  }
LAB_0045bfac:
  if (*piVar1 != 0) {
    DAT_0052e600 = 0;
    goto LAB_0045c245;
  }
  if (param_4 == -1) {
    bVar4 = FUN_00459704((undefined *)0xe,piVar9);
    if (bVar4) goto LAB_0045c01d;
    DAT_0052e600 = -0x2b;
LAB_0045c212:
    if (DAT_0052e600 == 0) {
      DAT_0052e600 = 0xc;
    }
  }
  else {
    local_c = FUN_0045e530(DAT_00534a78,param_4,1);
    cVar3 = FUN_0043574b();
    if (((cVar3 != '\0') || (local_c == (uint *)0x0)) || (local_c == (uint *)0xffffffff))
    goto LAB_0045c212;
LAB_0045c07b:
    if (local_c == (uint *)0x0) goto LAB_0045c212;
    *piVar1 = (int)local_c;
    local_10 = FUN_0045a603(local_c,param_2);
    if ((DAT_0052e600 != 0) || (local_10 == (uint *)0x0)) goto LAB_0045c212;
    uVar7 = FUN_0045ad32(param_3,(int)local_c,0,local_10,&local_6);
    DAT_0052e600 = (short)uVar7;
    if (DAT_0052e600 != 0) goto LAB_0045c212;
    sVar10 = *(short *)(*local_10 + 2);
    *(short *)(iVar8 + -0x140) = sVar10;
    if (0x577 < sVar10) {
      DAT_0052e600 = 0x2c;
      goto LAB_0045c212;
    }
    *(undefined4 *)(iVar8 + -0x144) = 0;
    *(undefined2 *)(DAT_0052d490 + 0x12) = 0xffff;
    uVar7 = FUN_004628e8();
    *(undefined4 *)(iVar8 + -0x13e) = uVar7;
    if (*(short *)(iVar8 + -0x140) < 0x4b1) {
      DAT_0052e600 = 0x3c;
      goto LAB_0045c212;
    }
    iVar6 = *DAT_0052a134;
    *(undefined2 *)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar11) * 0x168 + 0x10 + iVar6) =
         *(undefined2 *)(*local_10 + 0x38);
    DAT_0052e61c = 0x82;
    sVar10 = *(short *)(*local_10 + 0xe);
    sVar2 = *(short *)(*local_10 + 0xc);
    FUN_0045be10(local_c,(short)param_1,param_2);
    DAT_0052e61c = 0x8c;
    FUN_0045a33d((short)param_1,local_c,*(short *)(iVar8 + -0x140),param_2,sVar2,sVar10);
    cVar3 = FUN_0043574b();
    if (cVar3 != '\0') goto LAB_0045c212;
    if ((local_c == (uint *)0x0) ||
       (FUN_0045d653(piVar1,(short)param_1,param_2,sVar2,sVar10,param_5), DAT_0052e600 == 0)) {
      FUN_0045a853(local_c,piVar9,(int)piVar1,param_2,DAT_0052d490[3]);
      cVar3 = FUN_0043574b();
      if (cVar3 == '\0') {
        DAT_0052e61c = 0xdc;
        FUN_0045a948(local_c,piVar1,(short)param_1,param_2);
        cVar3 = FUN_0043574b();
        if (cVar3 == '\0') {
          FUN_0045a1d8(CONCAT22(extraout_var,*(undefined2 *)(iVar8 + -0x140)),0,(short)param_1,sVar2
                       ,sVar10);
          cVar3 = FUN_0043574b();
          if (cVar3 == '\0') {
            if (*(short *)(iVar8 + -0x140) < 0x4ba) {
              FUN_0046413d((undefined4 *)0x0,param_1,CONCAT22((short)((uint)iVar6 >> 0x10),sVar2),
                           CONCAT22((short)((uint)iVar11 >> 0x10),sVar10));
            }
            goto LAB_0045c245;
          }
        }
      }
      goto LAB_0045c212;
    }
  }
LAB_0045c225:
  local_8 = DAT_0052e600;
LAB_0045c245:
  if (local_5 != '\0') {
    FUN_004c03aa((int)param_3,3,0);
  }
  FUN_00502f6f(&local_10);
  FUN_0045c277(uVar5);
  return (int)local_8;
}


