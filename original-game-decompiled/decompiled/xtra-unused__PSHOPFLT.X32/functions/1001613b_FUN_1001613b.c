
/* ==== FUN_1001613b @ 1001613b ==== 
 * signature: bool __cdecl FUN_1001613b(uint param_1, double * param_2, uint param_3)
 * body: 1001613b-10016392
 */

bool __cdecl FUN_1001613b(uint param_1,double *param_2,uint param_3)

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
    FUN_10016505();
    goto LAB_10016368;
  }
  if (((param_1 & 4) != 0) && ((param_3 & 4) != 0)) {
    uVar3 = param_1 & 0x1b;
    FUN_10016505();
    goto LAB_10016368;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
      bVar4 = (param_1 & 0x10) != 0;
      if (((ulonglong)*param_2 & 0x7fffffff00000000) == 0 && *(int *)param_2 == 0) {
        bVar4 = true;
      }
      else {
        fVar5 = FUN_1001660e(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_c);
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
        FUN_10016505();
      }
      uVar3 = param_1 & 0x1d;
    }
    goto LAB_10016368;
  }
  FUN_10016505();
  uVar3 = param_3 & 0xc00;
  if (uVar3 == 0) {
    if (*param_2 <= 0.0) {
      dVar1 = (double)CONCAT44(DAT_1001ee8c,DAT_1001ee88);
LAB_10016263:
      *param_2 = -dVar1;
    }
    else {
      *(undefined4 *)((int)param_2 + 4) = DAT_1001ee8c;
      *(undefined4 *)param_2 = DAT_1001ee88;
    }
  }
  else if (uVar3 == 0x400) {
    if (*param_2 <= 0.0) {
      dVar1 = (double)CONCAT44(DAT_1001ee8c,DAT_1001ee88);
      goto LAB_10016263;
    }
    *(undefined4 *)((int)param_2 + 4) = DAT_1001ee9c;
    *(undefined4 *)param_2 = DAT_1001ee98;
  }
  else {
    if (uVar3 == 0x800) {
      if (*param_2 <= 0.0) {
LAB_1001625d:
        dVar1 = (double)CONCAT44(DAT_1001ee9c,DAT_1001ee98);
        goto LAB_10016263;
      }
      *(undefined4 *)((int)param_2 + 4) = DAT_1001ee8c;
      uVar2 = DAT_1001ee88;
    }
    else {
      if (uVar3 != 0xc00) goto LAB_10016267;
      if (*param_2 <= 0.0) goto LAB_1001625d;
      *(undefined4 *)((int)param_2 + 4) = DAT_1001ee9c;
      uVar2 = DAT_1001ee98;
    }
    *(undefined4 *)param_2 = uVar2;
  }
LAB_10016267:
  uVar3 = param_1 & 0x1e;
LAB_10016368:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar3 = uVar3 & 0xffffffef;
    FUN_10016505();
  }
  return uVar3 == 0;
}


