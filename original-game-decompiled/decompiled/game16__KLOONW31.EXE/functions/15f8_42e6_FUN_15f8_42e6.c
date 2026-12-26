
/* ==== FUN_15f8_42e6 @ 15f8:42e6 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_42e6(undefined4 * param_1, int param_2, char param_3, undefined4 * param_4, undefined2 param_5)
 * body: 15f8:42e6-15f8:4368;15f8:436a-15f8:43a6;15f8:43a8-15f8:43e1
 */

undefined2 __stdcall16far
FUN_15f8_42e6(undefined4 *param_1,int param_2,char param_3,undefined4 *param_4,undefined2 param_5)

{
  uint uVar1;
  ulong uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = *(undefined4 *)((int)*param_4 + 8);
  if (param_2 == 0x293) {
    if (param_3 == '\0') {
      *param_1 = 4;
      local_a._2_2_ = (uint)((ulong)local_a >> 0x10);
      local_a._0_2_ = local_a._2_2_;
LAB_15f8_43d1:
      uVar2 = (ulong)(uint)local_a;
      *(uint *)((undefined4 *)param_1 + 1) = (uint)local_a;
      *(int *)((int)(undefined4 *)param_1 + 6) = (int)(uint)local_a >> 0xf;
      goto LAB_15f8_43da;
    }
  }
  else if (param_2 == 0x294) {
    local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
    if (param_3 == '\0') {
      *param_1 = 4;
      goto LAB_15f8_43d1;
    }
  }
  else {
    local_6 = FUN_11f8_0a30(param_1,(long)param_2,param_3,(undefined4 *)CONCAT22(unaff_SS,&local_a))
    ;
    uVar2 = local_6 & 0xffff;
    if (local_6 == 0) goto LAB_15f8_43da;
    if ((param_2 == 0x46) || (param_2 == 0x197)) {
      if (param_3 == '\0') {
        *param_1 = 8;
        ((undefined4 *)param_1)[1] = 0x28;
        goto LAB_15f8_43da;
      }
    }
    else if (local_6 != 0x800407d6) {
      if (local_6 == 0x800407d5) {
        return 0x8000;
      }
      FUN_15f8_939a((uint)local_6,(int)(local_6 >> 0x10));
    }
  }
  uVar1 = FUN_14f0_0152();
  uVar2 = (ulong)uVar1;
LAB_15f8_43da:
  return (int)CONCAT31((int3)(uVar2 >> 8),1);
}


