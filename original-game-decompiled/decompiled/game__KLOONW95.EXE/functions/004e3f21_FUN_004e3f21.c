
/* ==== FUN_004e3f21 @ 004e3f21 ==== 
 * signature: int __stdcall FUN_004e3f21(int * param_1, int * param_2, int param_3, int * param_4)
 * body: 004e3f21-004e4153
 */

int FUN_004e3f21(int *param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_5c [17];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    piVar3 = (int *)&DAT_00535a28;
    piVar1 = (int *)&DAT_00535a70;
  }
  else {
    piVar3 = local_5c;
    FUN_004e3810(param_1,param_2,local_5c);
    piVar1 = param_2;
  }
  if (param_3 < 0x1783) {
    if ((param_3 == 0x1773) ||
       ((0x1775 < param_3 && ((param_3 < 0x1778 || ((0x1778 < param_3 && (param_3 < 0x177b)))))))) {
      DAT_00535a10 = 1;
      FUN_004e5cfe(piVar3,0x1781,0,(int *)&DAT_00535a10,0);
    }
    local_8 = FUN_004e5cfe(piVar3,param_3,0,param_4,0);
    goto LAB_004e4130;
  }
  if (0x1782 < param_3) {
    if (param_3 < 0x1788) {
LAB_004e3fa7:
      iVar2 = FUN_004e4821(piVar1[1]);
      if (iVar2 == 6) {
        if ((param_3 != 0x1783) &&
           (local_8 = FUN_004e3bf0(param_1,param_2,0x1783,&local_18,0x10), local_8 == 0)) {
          if (param_3 == 0x1784) {
            local_14 = *param_4;
          }
          else if (param_3 == 0x1785) {
            local_18 = *param_4;
          }
          else if (param_3 == 0x1786) {
            local_10 = *param_4;
          }
          else if (param_3 == 0x1787) {
            local_c = *param_4;
          }
          else if (param_3 == 0x178a) {
            local_10 = *param_4 + local_18;
          }
          else if (param_3 == 0x178b) {
            local_c = *param_4 + local_14;
          }
          param_4 = &local_18;
        }
        FUN_004e437b((int)piVar3,param_4);
        DAT_00535a10 = 1;
        FUN_004e5cfe(piVar3,0x1781,0,(int *)&DAT_00535a10,0);
      }
      else {
        local_8 = 6;
      }
      goto LAB_004e4130;
    }
    if (0x1787 < param_3) {
      if (param_3 < 0x178a) {
        local_8 = FUN_004e3bf0(param_1,param_2,0x1778,&local_10,8);
        if (local_8 == 0) {
          if (param_3 == 0x1788) {
            local_10 = *param_4;
          }
          else if (param_3 == 0x1789) {
            local_c = *param_4;
          }
          DAT_00535a18 = local_10;
          DAT_00535a1c = local_c;
          FUN_004e5cfe(piVar3,0x1778,0,&DAT_00535a18,0);
        }
        goto LAB_004e4130;
      }
      if ((0x1789 < param_3) && (param_3 < 0x178c)) goto LAB_004e3fa7;
    }
  }
  local_8 = 6;
LAB_004e4130:
  if ((local_8 == 0) && (param_2 != (int *)0x0)) {
    FUN_004e39b8(param_1,param_2,piVar3);
  }
  return local_8;
}


