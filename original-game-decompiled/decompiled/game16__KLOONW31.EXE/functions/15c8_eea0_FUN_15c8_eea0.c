
/* ==== FUN_15c8_eea0 @ 15c8:eea0 ==== 
 * signature: undefined __stdcall16far FUN_15c8_eea0(long param_1, long param_2, undefined4 param_3)
 * body: 15c8:eea0-15c8:ef3e
 */

void __stdcall16far FUN_15c8_eea0(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined2 local_8;
  
  FUN_15d0_0248((int)param_3,param_3._2_2_);
  local_8 = FUN_15d0_05ea(4,param_2,(int)param_3,param_3._2_2_);
  if (local_8 == 0) {
    local_8 = FUN_15c8_edea(param_2,param_3);
    if (local_8 == 0) {
      lVar3 = FUN_15c8_e9fe(param_1,(int)param_3,param_3._2_2_);
      uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
      iVar1 = FUN_15d0_00b6(param_2,(int)param_3,param_3._2_2_);
      *(long *)(iVar1 + 8) = lVar3;
      *(long *)(iVar1 + 4) = param_1;
      *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x8000;
    }
  }
  FUN_15d0_027e((int)param_3,param_3._2_2_);
  *(int *)((int)param_3 + 0x80) = local_8;
  return;
}


