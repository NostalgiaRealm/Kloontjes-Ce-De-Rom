
/* ==== FUN_15c0_ecfe @ 15c0:ecfe ==== 
 * signature: undefined4 __stdcall16far FUN_15c0_ecfe(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 15c0:ecfe-15c0:eda0
 */

undefined4 __stdcall16far FUN_15c0_ecfe(int param_1,undefined2 param_2,int param_3,int param_4)

{
  long lVar1;
  long *plVar2;
  undefined2 unaff_SS;
  undefined2 *puVar3;
  undefined4 uVar4;
  long local_2c [6];
  undefined4 local_14;
  undefined2 *local_10;
  int local_e;
  long local_a;
  undefined4 local_6;
  
  local_14 = 0;
  if (param_4 != 0 || param_3 != 0) {
    FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_2c),0xd,CONCAT22(param_4,param_3));
    puVar3 = (undefined2 *)FUN_15c0_e2ae(param_1);
    local_e = (int)((ulong)puVar3 >> 0x10);
    if ((puVar3 != (undefined2 *)0x0) &&
       (local_a = *(long *)(param_3 + 4), 0 < *(long *)(param_3 + 4))) {
      plVar2 = local_2c;
      local_10 = (undefined2 *)puVar3;
      while( true ) {
        lVar1 = *plVar2;
        local_6 = lVar1;
        lVar1 = local_6;
        if (lVar1 == 0) break;
        local_6._2_2_ = (int)((ulong)lVar1 >> 0x10);
        if (((int)lVar1 != 0x694d) || (local_6._2_2_ != 0x6564)) {
          local_6 = lVar1;
          uVar4 = FUN_1488_0f5e(local_a,lVar1,(undefined2 *)puVar3,local_e);
          local_14 = CONCAT22(local_14._2_2_ + (int)((ulong)uVar4 >> 0x10) +
                              (uint)CARRY2((uint)local_14,(uint)uVar4),(uint)local_14 + (uint)uVar4)
          ;
        }
        plVar2 = plVar2 + 1;
      }
      return local_14;
    }
  }
  return 0;
}


