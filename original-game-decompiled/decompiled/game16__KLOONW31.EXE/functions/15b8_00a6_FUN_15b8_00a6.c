
/* ==== FUN_15b8_00a6 @ 15b8:00a6 ==== 
 * signature: bool __stdcall16far FUN_15b8_00a6(long param_1)
 * body: 15b8:00a6-15b8:00d2;15b8:00d4-15b8:0126;15b8:0128-15b8:0184;15b8:0186-15b8:01bc;15b8:01be-15b8:0256;15b8:0258-15b8:032a;15b8:032c-15b8:0371
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far FUN_15b8_00a6(long param_1)

{
  uint *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  bool bVar3;
  uint uVar4;
  uint local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  
  bVar3 = true;
  if ((((param_1 < 0) || ((int)(uint)param_1 < 0)) || (DAT_1628_27b6 <= (int)param_1._2_2_)) ||
     (DAT_1628_27b8 <= (int)(uint)param_1)) {
    return false;
  }
  bVar2 = FUN_15b8_0052((uint)param_1,param_1._2_2_);
  if (CONCAT11(extraout_AH,bVar2) != 0) {
    if (DAT_1628_27a4 < 999) {
      if ((-1 < (int)((uint)param_1 + 1)) && ((int)((uint)param_1 + 1) < DAT_1628_27b8)) {
        *DAT_1628_27a0 = (uint)param_1;
        ((uint *)DAT_1628_27a0)[1] = param_1._2_2_;
        ((uint *)DAT_1628_27a0)[2] = param_1._2_2_;
        ((uint *)DAT_1628_27a0)[3] = 1;
        DAT_1628_27a0 = (uint *)CONCAT22(DAT_1628_27a0._2_2_,(uint *)DAT_1628_27a0 + 4);
        DAT_1628_27a4 = DAT_1628_27a4 + 1;
      }
    }
    else {
      DAT_1628_279e = 1;
    }
    if (DAT_1628_27a4 < 999) {
      if ((-1 < (int)(uint)param_1) && ((int)(uint)param_1 < DAT_1628_27b8)) {
        *DAT_1628_27a0 = (uint)param_1 + 1;
        ((uint *)DAT_1628_27a0)[1] = param_1._2_2_;
        ((uint *)DAT_1628_27a0)[2] = param_1._2_2_;
        ((uint *)DAT_1628_27a0)[3] = 0xffff;
        DAT_1628_27a0 = (uint *)CONCAT22(DAT_1628_27a0._2_2_,(uint *)DAT_1628_27a0 + 4);
        DAT_1628_27a4 = DAT_1628_27a4 + 1;
      }
    }
    else {
      DAT_1628_279e = 1;
    }
    while (0 < DAT_1628_27a4) {
      if (0 < DAT_1628_27a4) {
        DAT_1628_27a4 = DAT_1628_27a4 + -1;
        puVar1 = (uint *)DAT_1628_27a0;
        DAT_1628_27a0 = (uint *)CONCAT22(DAT_1628_27a0._2_2_,(uint *)DAT_1628_27a0 + -4);
        local_c = puVar1[-1];
        param_1._0_2_ = local_c + *DAT_1628_27a0;
        local_8 = puVar1[-3];
        local_a = puVar1[-2];
      }
      param_1 = CONCAT22(local_8,(uint)param_1);
      while (uVar4 = (uint)param_1, -1 < param_1) {
        bVar3 = FUN_15b8_0052(uVar4,param_1._2_2_);
        if (CONCAT11(extraout_AH_00,bVar3) == 0) break;
        *_DAT_1628_27ae = *_DAT_1628_27ae | 0x80U >> ((byte)((ulong)param_1 >> 0x10) & 7);
        param_1 = CONCAT22(param_1._2_2_ - 1,uVar4);
      }
      if ((int)local_8 <= (int)param_1._2_2_) goto LAB_15b8_0332;
      local_6 = param_1._2_2_ + 1;
      if ((int)local_6 < (int)local_8) {
        if (DAT_1628_27a4 < 999) {
          if ((-1 < (int)(uVar4 - local_c)) && ((int)(uVar4 - local_c) < DAT_1628_27b8)) {
            *DAT_1628_27a0 = uVar4;
            ((uint *)DAT_1628_27a0)[1] = local_6;
            ((uint *)DAT_1628_27a0)[2] = local_8 - 1;
            ((uint *)DAT_1628_27a0)[3] = -local_c;
            DAT_1628_27a0 = (uint *)CONCAT22(DAT_1628_27a0._2_2_,(uint *)DAT_1628_27a0 + 4);
            DAT_1628_27a4 = DAT_1628_27a4 + 1;
          }
        }
        else {
          DAT_1628_279e = 1;
        }
      }
      param_1 = CONCAT22(local_8 + 1,uVar4);
LAB_15b8_027b:
      do {
        uVar4 = (uint)param_1;
        if ((int)param_1._2_2_ < DAT_1628_27b6) {
          bVar3 = FUN_15b8_0052(uVar4,param_1._2_2_);
          if (CONCAT11(extraout_AH_01,bVar3) != 0) {
            *_DAT_1628_27ae = *_DAT_1628_27ae | 0x80U >> ((byte)((ulong)param_1 >> 0x10) & 7);
            param_1 = CONCAT22(param_1._2_2_ + 1,uVar4);
            goto LAB_15b8_027b;
          }
        }
        if (DAT_1628_27a4 < 999) {
          if ((-1 < (int)(local_c + uVar4)) && ((int)(local_c + uVar4) < DAT_1628_27b8)) {
            *DAT_1628_27a0 = uVar4;
            ((uint *)DAT_1628_27a0)[1] = local_6;
            ((uint *)DAT_1628_27a0)[2] = param_1._2_2_ - 1;
            ((uint *)DAT_1628_27a0)[3] = local_c;
            DAT_1628_27a0 = (uint *)CONCAT22(DAT_1628_27a0._2_2_,(uint *)DAT_1628_27a0 + 4);
            DAT_1628_27a4 = DAT_1628_27a4 + 1;
          }
        }
        else {
          DAT_1628_279e = 1;
        }
        if ((int)(local_a + 1) < (int)param_1._2_2_) {
          if (DAT_1628_27a4 < 999) {
            if ((-1 < (int)(uVar4 - local_c)) && ((int)(uVar4 - local_c) < DAT_1628_27b8)) {
              *DAT_1628_27a0 = uVar4;
              ((uint *)DAT_1628_27a0)[1] = local_a + 1;
              ((uint *)DAT_1628_27a0)[2] = param_1._2_2_ - 1;
              ((uint *)DAT_1628_27a0)[3] = -local_c;
              DAT_1628_27a0 = (uint *)CONCAT22(DAT_1628_27a0._2_2_,(uint *)DAT_1628_27a0 + 4);
              DAT_1628_27a4 = DAT_1628_27a4 + 1;
            }
          }
          else {
            DAT_1628_279e = 1;
          }
        }
LAB_15b8_0332:
        do {
          local_6 = param_1._2_2_ + 1;
          param_1 = CONCAT22(local_6,(uint)param_1);
          if ((int)local_a < (int)local_6) break;
          bVar3 = FUN_15b8_0052((uint)param_1,local_6);
        } while (CONCAT11(extraout_AH_02,bVar3) == 0);
      } while ((int)local_6 <= (int)local_a);
    }
    bVar3 = DAT_1628_279e == 0;
  }
  return bVar3;
}


