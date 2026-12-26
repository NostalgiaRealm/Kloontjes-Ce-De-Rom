
/* ==== FUN_004f41d5 @ 004f41d5 ==== 
 * signature: undefined4 __stdcall FUN_004f41d5(int param_1, short param_2, undefined4 param_3, uint param_4, undefined4 * param_5, undefined4 * param_6, int * param_7)
 * body: 004f41d5-004f4398
 */

uint FUN_004f41d5(int param_1,short param_2,undefined4 param_3,uint param_4,undefined4 *param_5,
                 undefined4 *param_6,int *param_7)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  short sVar5;
  int *piVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar8;
  bool bVar9;
  undefined4 local_8;
  
  *param_7 = 0;
  if (0 < param_2) {
    pcVar1 = (char *)(param_2 * 0x18 + 0xfa8 + param_1);
    iVar2 = *(int *)(pcVar1 + 8);
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      piVar6 = *(int **)(param_1 + 8);
    }
    else {
      piVar6 = *(int **)(param_1 + 0xc);
    }
    iVar8 = 0;
    uVar7 = FUN_004e787a(piVar6,iVar2);
    if (0 < (int)uVar7) {
      do {
        if (*(char *)(param_1 + 0x5f2b) == '\0') {
          piVar6 = *(int **)(param_1 + 8);
        }
        else {
          piVar6 = *(int **)(param_1 + 0xc);
        }
        FUN_004e794e(piVar6,iVar2,iVar8,&local_8);
        if (*(short *)(param_1 + 0x5f28) != 0) {
          sVar5 = FUN_0041225d(DAT_0052d490,*(short *)(param_1 + 0x5f28),(short)local_8);
          local_8 = CONCAT22(local_8._2_2_,sVar5);
        }
        if ((local_8._2_2_ != 0) &&
           (cVar4 = FUN_004f4189(local_8,param_3,param_4,param_5,param_6,param_7), cVar4 != '\0')) {
          return CONCAT31(extraout_var,1);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uVar7);
    }
    if (*pcVar1 == '\x10') {
      uVar3 = *(undefined4 *)(pcVar1 + 4);
      local_8._2_2_ = (short)((uint)uVar3 >> 0x10);
      bVar9 = local_8._2_2_ != 0;
      local_8 = uVar3;
      if ((bVar9) &&
         (cVar4 = FUN_004f4189(uVar3,param_3,param_4,param_5,param_6,param_7), cVar4 != '\0')) {
        return CONCAT31(extraout_var_00,1);
      }
    }
  }
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    piVar6 = *(int **)(param_1 + 8);
  }
  else {
    piVar6 = *(int **)(param_1 + 0xc);
  }
  FUN_004e794e(piVar6,*(int *)(DAT_0052e60a + 0xfac),0,&local_8);
  if ((local_8._2_2_ == 0) ||
     (cVar4 = FUN_004f4189(local_8,param_3,param_4,param_5,param_6,param_7), cVar4 == '\0')) {
    sVar5 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
      do {
        iVar2 = *(int *)(*(short *)(sVar5 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x144 +
                        *DAT_0052a134);
        if ((iVar2 != 0) &&
           (cVar4 = FUN_0049060e(DAT_0052e602,iVar2,(ushort)param_3,param_4,param_5,param_6,param_7)
           , cVar4 != '\0')) {
          return CONCAT31(extraout_var_02,1);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 <= *(short *)(*(int *)*DAT_0052d490 + 8));
    }
    uVar7 = (uint)DAT_0052d490 & 0xffffff00;
  }
  else {
    uVar7 = CONCAT31(extraout_var_01,1);
  }
  return uVar7;
}


