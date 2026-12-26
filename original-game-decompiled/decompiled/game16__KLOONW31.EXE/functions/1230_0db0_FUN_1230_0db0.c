
/* ==== FUN_1230_0db0 @ 1230:0db0 ==== 
 * signature: undefined4 * __stdcall16far FUN_1230_0db0(undefined4 * param_1, ulong param_2, undefined4 param_3, undefined4 param_4)
 * body: 1230:0db0-1230:0dd2;1230:0dd4-1230:0e12;1230:0e14-1230:0e64;1230:0e66-1230:0f52
 */

undefined4 * __stdcall16far
FUN_1230_0db0(undefined4 *param_1,ulong param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  longdouble lVar4;
  undefined8 local_c;
  char local_4;
  char local_3;
  
  uVar2 = FUN_1230_08c0();
  if (((char)uVar2 == '\0') || ((param_2 & 1) == 0)) {
    local_4 = '\0';
  }
  else {
    local_4 = '\x01';
  }
  if ((param_2 == 0) &&
     (((double)CONCAT44(param_4,param_3) == 0.0 || (iVar3 = FUN_1230_07c4(), iVar3 != 0)))) {
    FUN_1370_0a84(0,0,0,(undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_1230_0f39;
  }
  if ((double)CONCAT44(param_4,param_3) == 0.0) {
    if (0 < (long)param_2) {
LAB_1230_0e2b:
      local_c = (double)CONCAT44(DAT_1628_1ebc,DAT_1628_1eb8);
      goto LAB_1230_0f39;
    }
  }
  else {
    iVar3 = FUN_1230_07c4();
    if (iVar3 == 0) {
      local_3 = (long)param_2 < 0;
      if ((bool)local_3) {
        if (param_2 == 0x80000000) {
          lVar4 = (longdouble)(double)CONCAT44(param_4,param_3) *
                  (longdouble)(double)CONCAT44(param_4,param_3);
          param_2 = 0x40000000;
        }
        else {
          lVar4 = (longdouble)(double)CONCAT44(param_4,param_3);
          pcVar1 = (code *)swi(0x3d);
          (*pcVar1)();
          param_2 = CONCAT22(-(param_2._2_2_ + (uint)((int)param_2 != 0)),-(int)param_2);
        }
      }
      else {
        lVar4 = (longdouble)(double)CONCAT44(param_4,param_3);
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
      }
      local_c = (double)CONCAT44(DAT_1628_1ecc,DAT_1628_1ec8);
      for (; param_2 != 0; param_2 = (long)param_2 >> 1) {
        if ((param_2 & 1) != 0) {
          local_c = (double)(lVar4 * (longdouble)local_c);
        }
        lVar4 = lVar4 * lVar4;
      }
      if (local_3 == '\0') goto LAB_1230_0f39;
      iVar3 = FUN_1230_07c4();
      if (iVar3 != 0) goto LAB_1230_0e2b;
      if (local_c != 0.0) {
        local_c = 1.0 / local_c;
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        goto LAB_1230_0f39;
      }
    }
    else if ((long)param_2 < 1) {
      local_c = 0.0;
      goto LAB_1230_0f39;
    }
  }
  FUN_1370_0a5c(local_4,(undefined4 *)CONCAT22(unaff_SS,&local_c));
LAB_1230_0f39:
  *param_1 = (undefined4)local_c;
  param_1[1] = local_c._4_4_;
  return param_1;
}


