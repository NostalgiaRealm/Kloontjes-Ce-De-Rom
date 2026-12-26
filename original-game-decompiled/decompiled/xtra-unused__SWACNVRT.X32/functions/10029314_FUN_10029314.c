
/* ==== FUN_10029314 @ 10029314 ==== 
 * signature: undefined4 __cdecl FUN_10029314(int param_1, int param_2, int param_3, int param_4, undefined4 * param_5)
 * body: 10029314-10029500
 */

undefined4 __cdecl FUN_10029314(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 local_c;
  
  dVar1 = ABS((double)CONCAT44(param_2,param_1));
  uVar3 = 0;
  if ((param_4 == 0x7ff00000) && (param_3 == 0)) {
    if (dVar1 <= 1.0) {
      if (1.0 <= dVar1) {
        uVar3 = 0xffffffff;
        param_5[1] = DAT_1008dc5c;
        *param_5 = DAT_1008dc58;
      }
      else {
        *param_5 = 0;
        param_5[1] = 0;
      }
    }
    else {
      param_5[1] = DAT_1008dc54;
      *param_5 = DAT_1008dc50;
    }
  }
  else if ((param_4 == -0x100000) && (param_3 == 0)) {
    if (dVar1 <= 1.0) {
      if (1.0 <= dVar1) {
        uVar3 = 0xffffffff;
        param_5[1] = DAT_1008dc5c;
        *param_5 = DAT_1008dc58;
      }
      else {
        param_5[1] = DAT_1008dc54;
        *param_5 = DAT_1008dc50;
      }
    }
    else {
      *param_5 = 0;
      param_5[1] = 0;
    }
  }
  else {
    if ((param_2 == 0x7ff00000) && (param_1 == 0)) {
      if (0.0 < (double)CONCAT44(param_4,param_3)) {
        param_5[1] = DAT_1008dc54;
        *param_5 = DAT_1008dc50;
        return 0;
      }
      *param_5 = 0;
      if ((double)CONCAT44(param_4,param_3) < 0.0) {
        param_5[1] = 0;
        return 0;
      }
    }
    else {
      if (param_2 != -0x100000) {
        return 0;
      }
      if (param_1 != 0) {
        return 0;
      }
      iVar2 = FUN_1002957c(param_3,param_4);
      if (0.0 < (double)CONCAT44(param_4,param_3)) {
        if (iVar2 == 1) {
          local_c = -(double)CONCAT44(DAT_1008dc54,DAT_1008dc50);
        }
        else {
          local_c = (double)CONCAT44(DAT_1008dc54,DAT_1008dc50);
        }
        param_5[1] = local_c._4_4_;
        *param_5 = (undefined4)local_c;
        return 0;
      }
      if ((double)CONCAT44(param_4,param_3) < 0.0) {
        if (iVar2 == 1) {
          local_c._0_4_ = DAT_1008dc70;
          local_c._4_4_ = DAT_1008dc74;
        }
        else {
          local_c._0_4_ = 0;
          local_c._4_4_ = 0;
        }
        param_5[1] = local_c._4_4_;
        *param_5 = (undefined4)local_c;
        return 0;
      }
      *param_5 = 0;
    }
    param_5[1] = 0x3ff00000;
  }
  return uVar3;
}


