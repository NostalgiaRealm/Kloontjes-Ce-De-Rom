
/* ==== FUN_15c0_94ac @ 15c0:94ac ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_94ac(ulong * param_1, undefined4 * param_2, long param_3, ulong * param_4, undefined4 param_5, int param_6)
 * body: 15c0:94ac-15c0:94ce;15c0:94d0-15c0:94ea;15c0:94ec-15c0:9504;15c0:9506-15c0:9516;15c0:9518-15c0:9529
 */

undefined2 __stdcall16far
FUN_15c0_94ac(ulong *param_1,undefined4 *param_2,long param_3,ulong *param_4,undefined4 param_5,
             int param_6)

{
  uint uVar1;
  undefined2 local_4;
  
  uVar1 = (uint)((ulong)param_5 >> 0x10);
  if (param_6 == 0) {
    local_4 = FUN_15c0_90d4(param_1,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),param_3,
                            param_4,(int)param_5,uVar1);
  }
  else if (param_6 == 1) {
    local_4 = FUN_15c0_8e62(param_2,param_3,*param_1);
  }
  else if (param_6 == 2) {
    local_4 = FUN_15c0_8cc8(uVar1);
  }
  else if (param_6 == 3) {
    local_4 = FUN_15c0_8cbe();
  }
  else if (param_6 == 4) {
    local_4 = FUN_15c0_8cc2();
  }
  return local_4;
}


