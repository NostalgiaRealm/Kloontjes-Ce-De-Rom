
/* ==== FUN_1450_3326 @ 1450:3326 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_3326(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 1450:3326-1450:339f
 */

undefined4 __stdcall16far FUN_1450_3326(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 *local_e;
  undefined2 local_8;
  int local_4;
  
  local_e = (undefined4 *)0x0;
  uVar2 = 0;
  local_8 = 0;
  local_4 = param_3;
  if ((param_2 == (undefined4 *)0x0) && (param_3 == 0)) {
    uVar2 = 0x7d3;
    local_8 = 0x8004;
  }
  else {
    FUN_15d8_99ee(&local_e,unaff_SS,param_1);
    if (local_e != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*param_2 + 0x18);
      uVar3 = (*(code *)*puVar1)((uint *)&UINT_1628_15d8,param_2,local_4,local_e);
      local_8 = (undefined2)((ulong)uVar3 >> 0x10);
      uVar2 = (undefined2)uVar3;
      puVar1 = (undefined2 *)((int)*local_e + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_15d8,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10)
                        );
    }
  }
  return CONCAT22(local_8,uVar2);
}


