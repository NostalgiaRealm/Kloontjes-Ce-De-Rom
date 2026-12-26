
/* ==== FUN_1002befa @ 1002befa ==== 
 * signature: bool __cdecl FUN_1002befa(uint param_1, double * param_2, uint param_3)
 * body: 1002befa-1002c151
 */

bool __cdecl FUN_1002befa(uint param_1,double *param_2,uint param_3)

{
  double dVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  int local_c;
  undefined8 local_8;
  
  uVar3 = param_1 & 0x1f;
  if (((param_1 & 8) != 0) && ((param_3 & 1) != 0)) {
    uVar3 = param_1 & 0x17;
    FUN_1002c3b5();
    goto LAB_1002c127;
  }
  if (((param_1 & 4) != 0) && ((param_3 & 4) != 0)) {
    uVar3 = param_1 & 0x1b;
    FUN_1002c3b5();
    goto LAB_1002c127;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
      bVar4 = (param_1 & 0x10) != 0;
      if (((ulonglong)*param_2 & 0x7fffffff00000000) == 0 && *(int *)param_2 == 0) {
        bVar4 = true;
      }
      else {
        fVar5 = FUN_1002b79b(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_c);
        local_c = local_c + -0x600;
        if (local_c < -0x432) {
          bVar4 = true;
          local_8 = 0.0;
        }
        else {
          local_8 = (double)(ulonglong)(SUB87((double)fVar5,0) & 0xfffffffffffff | 0x10000000000000)
          ;
          if (local_c < -0x3fd) {
            local_c = -0x3fd - local_c;
            do {
              if ((((ulonglong)local_8 & 1) != 0) && (!bVar4)) {
                bVar4 = true;
              }
              uVar3 = (uint)local_8 >> 1;
              if (((ulonglong)local_8 & 0x100000000) != 0) {
                local_8._3_1_ = (byte)((ulonglong)local_8 >> 0x18) >> 1;
                local_8._0_3_ = (undefined3)uVar3;
                local_8._0_4_ = CONCAT13(local_8._3_1_,(undefined3)local_8) | 0x80000000;
                uVar3 = (uint)local_8;
              }
              local_8._0_4_ = uVar3;
              local_8 = (double)CONCAT44(local_8._4_4_ >> 1,(uint)local_8);
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          if ((double)fVar5 < 0.0) {
            local_8 = -local_8;
          }
        }
        *(uint *)((int)param_2 + 4) = local_8._4_4_;
        *(uint *)param_2 = (uint)local_8;
      }
      if (bVar4) {
        FUN_1002c3b5();
      }
      uVar3 = param_1 & 0x1d;
    }
    goto LAB_1002c127;
  }
  FUN_1002c3b5();
  uVar3 = param_3 & 0xc00;
  if (uVar3 == 0) {
    if (*param_2 <= 0.0) {
      dVar1 = (double)CONCAT44(DAT_1008dc54,DAT_1008dc50);
LAB_1002c022:
      *param_2 = -dVar1;
    }
    else {
      *(undefined4 *)((int)param_2 + 4) = DAT_1008dc54;
      *(undefined4 *)param_2 = DAT_1008dc50;
    }
  }
  else if (uVar3 == 0x400) {
    if (*param_2 <= 0.0) {
      dVar1 = (double)CONCAT44(DAT_1008dc54,DAT_1008dc50);
      goto LAB_1002c022;
    }
    *(undefined4 *)((int)param_2 + 4) = DAT_1008dc64;
    *(undefined4 *)param_2 = DAT_1008dc60;
  }
  else {
    if (uVar3 == 0x800) {
      if (*param_2 <= 0.0) {
LAB_1002c01c:
        dVar1 = (double)CONCAT44(DAT_1008dc64,DAT_1008dc60);
        goto LAB_1002c022;
      }
      *(undefined4 *)((int)param_2 + 4) = DAT_1008dc54;
      uVar2 = DAT_1008dc50;
    }
    else {
      if (uVar3 != 0xc00) goto LAB_1002c026;
      if (*param_2 <= 0.0) goto LAB_1002c01c;
      *(undefined4 *)((int)param_2 + 4) = DAT_1008dc64;
      uVar2 = DAT_1008dc60;
    }
    *(undefined4 *)param_2 = uVar2;
  }
LAB_1002c026:
  uVar3 = param_1 & 0x1e;
LAB_1002c127:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar3 = uVar3 & 0xffffffef;
    FUN_1002c3b5();
  }
  return uVar3 == 0;
}


