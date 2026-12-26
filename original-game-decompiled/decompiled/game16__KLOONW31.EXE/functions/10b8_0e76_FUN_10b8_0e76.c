
/* ==== FUN_10b8_0e76 @ 10b8:0e76 ==== 
 * signature: int * __stdcall16far FUN_10b8_0e76(int * param_1, uint * param_2, undefined2 param_3, undefined4 param_4)
 * body: 10b8:0e76-10b8:0f36;10b8:0f38-10b8:0f3c;10b8:0f3e-10b8:0fa9
 */

int * __stdcall16far FUN_10b8_0e76(int *param_1,uint *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  int local_e [4];
  undefined4 local_6;
  
  uVar2 = *param_2;
  piVar3 = (int *)param_2[1];
  local_6._2_2_ = param_2[2];
  if (local_6._2_2_ == 0 && piVar3 == (int *)0x0) {
    if ((int)uVar2 < 0) {
      if (param_4._2_2_ == 0) {
        param_4._0_2_ = *(int *)0x7a94;
        param_4._2_2_ = *(int *)0x7a96;
        goto LAB_10b8_0f5d;
      }
      iVar1 = FUN_10b0_0d4a((uint)param_4,-uVar2,DAT_1628_2592);
    }
    else {
      if (param_4._2_2_ == 0) {
        uVar4 = 0xfffe;
        goto LAB_10b8_0f89;
      }
      iVar1 = FUN_13c8_0000((int *)CONCAT22(unaff_SS,&param_4));
      if ((char)iVar1 == '\0') goto LAB_10b8_0f54;
      iVar1 = FUN_13c8_002c((uint)param_4,uVar2,(undefined4 *)DAT_1628_2592,
                            (int)((ulong)DAT_1628_2592 >> 0x10));
    }
    param_4 = CONCAT22(param_4._2_2_,iVar1);
  }
  else {
    iVar1 = *(int *)((int)*(undefined4 *)piVar3 + 0x12);
    if (iVar1 != 2) {
      if (iVar1 == 8) {
        piVar3 = FUN_14b8_06f8(local_e,(uint)param_4,param_4._2_2_,
                               (int *)CONCAT22(local_6._2_2_,piVar3));
        goto LAB_10b8_0f92;
      }
      uVar4 = 0;
LAB_10b8_0f89:
      piVar3 = (int *)FUN_1010_0024(&local_6,uVar4);
LAB_10b8_0f92:
      *(undefined4 *)param_1 = *(undefined4 *)piVar3;
      return param_1;
    }
    if (uVar2 == 0) {
      uVar2 = FUN_14b8_02ea((uint)param_4,(undefined4 *)piVar3,local_6._2_2_);
      if (uVar2 == 0) {
        param_4 = *(undefined4 *)0x7a94;
      }
      else {
        param_4 = CONCAT22(param_4._2_2_,uVar2);
      }
    }
    else if ((uint)param_4 == uVar2) {
      uVar2 = FUN_14b8_02ea(param_4._2_2_,(undefined4 *)piVar3,local_6._2_2_);
      param_4 = CONCAT22(uVar2,(uint)param_4);
    }
  }
LAB_10b8_0f54:
LAB_10b8_0f5d:
  *param_1 = (uint)param_4;
  param_1[1] = param_4._2_2_;
  return param_1;
}


