
/* ==== FUN_1610_040c @ 1610:040c ==== 
 * signature: uint __stdcall16far FUN_1610_040c(uint * param_1, int * param_2, int * param_3, uint * param_4, uint param_5, undefined4 param_6, undefined * param_7, undefined2 param_8, undefined4 * param_9)
 * body: 1610:040c-1610:04cc;1610:04ce-1610:055e;1610:0560-1610:05d6;1610:05d8-1610:0664;1610:0666-1610:0690;1610:0692-1610:06fa;1610:06fc-1610:0796;1610:0798-1610:07c2;1610:07c4-1610:0830;1610:0832-1610:085c;1610:085e-1610:08ae;1610:08b0-1610:08da;1610:08dc-1610:092c;1610:092e-1610:09a2;1610:09a4-1610:09d3
 */

uint __stdcall16far
FUN_1610_040c(uint *param_1,int *param_2,int *param_3,uint *param_4,uint param_5,undefined4 param_6,
             undefined *param_7,undefined2 param_8,undefined4 *param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  
  uVar5 = *param_4;
  uVar9 = *param_1;
  uVar8 = param_6;
  iVar2 = (*(code *)param_7)();
  if (DAT_1628_0634 == 0) {
    uVar4 = *param_4 + 1;
    uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
    iVar3 = (int)*param_9;
    if (*(int *)(iVar3 + 0x3c) < (int)uVar4) {
      uVar4 = *(uint *)(iVar3 + 0x3c);
    }
  }
  else {
    unaff_CS = 0x1378;
    uVar7 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
    uVar4 = (uint)uVar7;
  }
  *param_4 = uVar4;
  if (iVar2 == 2) {
    return CONCAT11((char)(uVar4 >> 8),1);
  }
  if (iVar2 == 1) {
    uVar1 = *param_4;
    while (uVar4 = param_5, (int)uVar1 < (int)param_5) {
      iVar3 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6,uVar9,uVar5,uVar8);
      uVar4 = iVar3 - 1;
      if (uVar4 != 0) break;
      if (DAT_1628_0634 == 0) {
        uVar4 = *param_4 + 1;
        uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
        iVar3 = (int)*param_9;
        if (*(int *)(iVar3 + 0x3c) < (int)uVar4) {
          uVar4 = *(uint *)(iVar3 + 0x3c);
        }
      }
      else {
        unaff_CS = 0x1378;
        uVar7 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
        uVar4 = (uint)uVar7;
      }
      *param_4 = uVar4;
      uVar1 = *param_4;
    }
  }
  if (iVar2 == 0) {
    uVar5 = *param_4;
    while ((uVar4 = param_5, (int)uVar5 < (int)param_5 &&
           (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 0))) {
      if (DAT_1628_0634 == 0) {
        uVar5 = *param_4 + 1;
        uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
        iVar2 = (int)*param_9;
        if (*(int *)(iVar2 + 0x3c) < (int)uVar5) {
          uVar5 = *(uint *)(iVar2 + 0x3c);
        }
      }
      else {
        unaff_CS = 0x1378;
        uVar8 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
        uVar5 = (uint)uVar8;
      }
      *param_4 = uVar5;
      uVar5 = *param_4;
    }
  }
  else if (iVar2 == 3) {
    uVar5 = *param_4;
    while ((uVar4 = param_5, (int)uVar5 < (int)param_5 &&
           (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 4))) {
      if (DAT_1628_0634 == 0) {
        uVar5 = *param_4 + 1;
        uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
        iVar2 = (int)*param_9;
        if (*(int *)(iVar2 + 0x3c) < (int)uVar5) {
          uVar5 = *(uint *)(iVar2 + 0x3c);
        }
      }
      else {
        unaff_CS = 0x1378;
        uVar8 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
        uVar5 = (uint)uVar8;
      }
      *param_4 = uVar5;
      uVar5 = *param_4;
    }
  }
  else if (iVar2 == 4) {
    uVar5 = *param_4;
    while ((uVar4 = param_5, (int)uVar5 < (int)param_5 &&
           (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 4))) {
      if (DAT_1628_0634 == 0) {
        uVar5 = *param_4 + 1;
        uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
        iVar2 = (int)*param_9;
        if (*(int *)(iVar2 + 0x3c) < (int)uVar5) {
          uVar5 = *(uint *)(iVar2 + 0x3c);
        }
      }
      else {
        unaff_CS = 0x1378;
        uVar8 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
        uVar5 = (uint)uVar8;
      }
      *param_4 = uVar5;
      uVar5 = *param_4;
    }
  }
  else if (iVar2 == 5) {
    uVar5 = *param_4;
    while (((int)uVar5 < (int)param_5 &&
           (iVar2 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), iVar2 == 5))) {
      if (DAT_1628_0634 == 0) {
        uVar5 = *param_4 + 1;
        uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
        iVar2 = (int)*param_9;
        if (*(int *)(iVar2 + 0x3c) < (int)uVar5) {
          uVar5 = *(uint *)(iVar2 + 0x3c);
        }
      }
      else {
        unaff_CS = 0x1378;
        uVar8 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
        uVar5 = (uint)uVar8;
      }
      *param_4 = uVar5;
      uVar5 = *param_4;
    }
    uVar4 = param_5;
    if (((int)*param_4 < (int)param_5) &&
       (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 3)) {
      if (DAT_1628_0634 == 0) {
        uVar5 = *param_4 + 1;
        uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
        iVar2 = (int)*param_9;
        if (*(int *)(iVar2 + 0x3c) < (int)uVar5) {
          uVar5 = *(uint *)(iVar2 + 0x3c);
        }
      }
      else {
        unaff_CS = 0x1378;
        uVar8 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
        uVar5 = (uint)uVar8;
      }
      *param_4 = uVar5;
      uVar4 = param_5;
      if (((int)*param_4 < (int)param_5) &&
         (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 4)) {
        uVar5 = *param_4;
        while ((uVar4 = param_5, (int)uVar5 < (int)param_5 &&
               (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 4))) {
          if (DAT_1628_0634 == 0) {
            uVar5 = *param_4 + 1;
            uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
            iVar2 = (int)*param_9;
            if (*(int *)(iVar2 + 0x3c) < (int)uVar5) {
              uVar5 = *(uint *)(iVar2 + 0x3c);
            }
          }
          else {
            unaff_CS = 0x1378;
            uVar8 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
            uVar5 = (uint)uVar8;
          }
          *param_4 = uVar5;
          uVar5 = *param_4;
        }
      }
    }
    else if (((int)*param_4 < (int)param_5) &&
            (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 0)) {
      uVar5 = *param_4;
      while (((int)uVar5 < (int)param_5 &&
             (iVar2 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), iVar2 == 0))) {
        if (DAT_1628_0634 == 0) {
          uVar5 = *param_4 + 1;
          uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
          iVar2 = (int)*param_9;
          if (*(int *)(iVar2 + 0x3c) < (int)uVar5) {
            uVar5 = *(uint *)(iVar2 + 0x3c);
          }
        }
        else {
          unaff_CS = 0x1378;
          uVar8 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
          uVar5 = (uint)uVar8;
        }
        *param_4 = uVar5;
        uVar5 = *param_4;
      }
      uVar4 = param_5;
      if (((int)*param_4 < (int)param_5) &&
         (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 4)) {
        uVar5 = *param_4;
        while ((uVar4 = param_5, (int)uVar5 < (int)param_5 &&
               (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 4))) {
          if (DAT_1628_0634 == 0) {
            uVar5 = *param_4 + 1;
            uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
            iVar2 = (int)*param_9;
            if (*(int *)(iVar2 + 0x3c) < (int)uVar5) {
              uVar5 = *(uint *)(iVar2 + 0x3c);
            }
          }
          else {
            unaff_CS = 0x1378;
            uVar8 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
            uVar5 = (uint)uVar8;
          }
          *param_4 = uVar5;
          uVar5 = *param_4;
        }
      }
    }
    else if (((int)*param_4 < (int)param_5) &&
            (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 4)) {
      uVar5 = *param_4;
      while (((int)uVar5 < (int)param_5 &&
             (uVar4 = (*(code *)param_7)(unaff_CS,*param_1,*param_4,param_6), uVar4 == 4))) {
        if (DAT_1628_0634 == 0) {
          uVar5 = *param_4 + 1;
          uVar6 = (undefined2)((ulong)*param_9 >> 0x10);
          iVar2 = (int)*param_9;
          if (*(int *)(iVar2 + 0x3c) < (int)uVar5) {
            uVar5 = *(uint *)(iVar2 + 0x3c);
          }
        }
        else {
          unaff_CS = 0x1378;
          uVar8 = FUN_1378_1e86(param_1,param_2,param_3,*param_4,param_6,param_9);
          uVar5 = (uint)uVar8;
        }
        *param_4 = uVar5;
        uVar5 = *param_4;
        uVar4 = param_5;
      }
    }
  }
  return uVar4 & 0xff00;
}


