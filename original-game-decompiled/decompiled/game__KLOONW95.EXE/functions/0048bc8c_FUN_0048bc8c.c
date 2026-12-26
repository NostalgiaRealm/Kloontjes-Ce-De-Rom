
/* ==== FUN_0048bc8c @ 0048bc8c ==== 
 * signature: undefined4 __stdcall FUN_0048bc8c(int * param_1, char param_2, short param_3, undefined4 * param_4)
 * body: 0048bc8c-0048bd51
 */

undefined4 FUN_0048bc8c(int *param_1,char param_2,short param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = (int)param_3;
  local_8 = *(undefined4 *)(*param_1 + 8);
  if (iVar2 == 0x293) {
    if (param_2 == '\0') {
      local_8._2_2_ = (short)((uint)local_8 >> 0x10);
      *param_4 = 4;
      local_8._0_2_ = local_8._2_2_;
LAB_0048bd44:
      uVar1 = (uint)(short)local_8;
      param_4[1] = uVar1;
      goto LAB_0048bd47;
    }
  }
  else if (iVar2 == 0x294) {
    if (param_2 == '\0') {
      *param_4 = 4;
      goto LAB_0048bd44;
    }
  }
  else {
    uVar1 = FUN_00493da1(&local_8,param_2,iVar2,param_4);
    if (uVar1 == 0) goto LAB_0048bd47;
    if ((param_3 == 0x46) || (param_3 == 0x197)) {
      if (param_2 == '\0') {
        param_4[1] = 0x28;
        *param_4 = 8;
        goto LAB_0048bd47;
      }
    }
    else if (uVar1 != 0x800407d6) {
      if (uVar1 == 0x800407d5) {
        return 0x80040700;
      }
      uVar1 = FUN_0049015f(uVar1);
      uVar1 = FUN_00481708((short)uVar1);
      goto LAB_0048bd47;
    }
  }
  uVar1 = FUN_00481708(0x39);
LAB_0048bd47:
  return CONCAT31((int3)(uVar1 >> 8),1);
}


