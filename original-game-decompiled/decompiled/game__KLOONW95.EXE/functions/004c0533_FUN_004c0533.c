
/* ==== FUN_004c0533 @ 004c0533 ==== 
 * signature: int __stdcall FUN_004c0533(int * param_1, int param_2, short param_3, short param_4)
 * body: 004c0533-004c0706
 */

int FUN_004c0533(int *param_1,int param_2,short param_3,short param_4)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_10;
  int local_c;
  uint *local_8;
  
  puVar4 = (uint *)0x0;
  iVar5 = 0;
  local_8 = (uint *)0x0;
  local_c = 0;
  if (DAT_0052a2a4 == (uint *)0x0) {
    uVar2 = FUN_004c0516();
    iVar5 = (int)(short)uVar2;
    if (iVar5 != 0) goto LAB_004c06d2;
LAB_004c0572:
    puVar4 = (uint *)FUN_00502f4f(0x311a,1);
    if (puVar4 == (uint *)0x0) {
      iVar5 = (int)DAT_0052b3c4;
      goto LAB_004c06d2;
    }
    local_8 = (uint *)FUN_00502f4f(0x5f36,1);
    if (local_8 == (uint *)0x0) {
      iVar5 = (int)DAT_0052b3c4;
      goto LAB_004c06d2;
    }
    piVar3 = (int *)FUN_005038de(puVar4);
    FUN_0045c289(piVar3,0x30);
    FUN_0043ac4b((undefined4 *)*local_8,(uint *)0x0);
    *(uint **)((int)piVar3 + 0x72) = local_8;
    local_10 = FUN_0045c277(piVar3);
    local_c = FUN_0043acb3(local_8);
    uVar2 = 0x280002;
    if (param_2 != 0) {
      uVar2 = 0x2c0002;
      *(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x148 + *DAT_0052a134) = param_2;
    }
    piVar3 = param_1;
    piVar6 = (int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x13a + *DAT_0052a134);
    for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
    }
    uVar2 = FUN_0045add8((int *)0x0,param_1,uVar2);
    iVar5 = (int)DAT_0052e600;
    if ((uVar2 & 0xff) == 0) {
      iVar5 = -1;
    }
    if ((iVar5 == 0) && (iVar5 = FUN_0045d77b(DAT_0052a2a4,puVar4,0), iVar5 == 0)) {
      FUN_0042027b(param_3,param_4,'\x01' - (DAT_005334f4 == 0));
    }
  }
  else {
    sVar1 = FUN_004c0465(param_1,0);
    if (sVar1 == 0) goto LAB_004c0572;
  }
  if (local_c != 0) {
    FUN_0045c277(local_10);
    FUN_0043acb3(local_c);
    FUN_00503904(puVar4);
  }
LAB_004c06d2:
  if (iVar5 != 0) {
    if (local_c == 0) {
      if (local_8 != (uint *)0x0) {
        FUN_00502f5f(local_8);
      }
      if (puVar4 != (uint *)0x0) {
        FUN_00502f5f(puVar4);
      }
    }
    else {
      FUN_004c09a5(puVar4);
    }
  }
  return iVar5;
}


