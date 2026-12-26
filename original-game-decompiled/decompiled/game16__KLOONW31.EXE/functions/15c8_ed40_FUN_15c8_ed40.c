
/* ==== FUN_15c8_ed40 @ 15c8:ed40 ==== 
 * signature: int __stdcall16far FUN_15c8_ed40(undefined2 * param_1, undefined2 param_2, long param_3, undefined4 param_4)
 * body: 15c8:ed40-15c8:ede8
 */

int __stdcall16far
FUN_15c8_ed40(undefined2 *param_1,undefined2 param_2,long param_3,undefined4 param_4)

{
  int unaff_SS;
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  int local_e [2];
  undefined2 local_a;
  int local_8;
  long local_6;
  
  local_a = param_4._2_2_;
  FUN_15d0_0248((int)param_4,param_4._2_2_);
  local_8 = FUN_15d0_05ea(4,param_3,(int)param_4,local_a);
  if (local_8 == 0) {
    iVar2 = (int)param_4;
    uVar4 = local_a;
    local_6 = FUN_1068_03d0((undefined2 *)CONCAT22(param_2,param_1));
    local_8 = FUN_15c8_fbca(local_6,param_3,iVar2,uVar4);
    if (local_8 == 0) {
      uVar3 = param_4;
      uVar1 = FUN_1010_03d6(local_e,unaff_SS,(undefined2 *)CONCAT22(param_2,param_1));
      local_8 = FUN_15c8_fee4(local_6,uVar1,(int)uVar3,(int)((ulong)uVar3 >> 0x10));
      FUN_1010_0404();
      if (local_8 == 0) {
        local_8 = FUN_15d0_0000((int)param_4,param_4._2_2_);
      }
    }
  }
  *(int *)((int)param_4 + 0x80) = local_8;
  return local_8;
}


