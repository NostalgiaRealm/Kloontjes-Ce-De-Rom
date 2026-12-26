
/* ==== FUN_1450_29ba @ 1450:29ba ==== 
 * signature: undefined4 __stdcall16far FUN_1450_29ba(undefined4 * param_1, undefined4 param_2)
 * body: 1450:29ba-1450:2a13
 */

undefined4 __stdcall16far FUN_1450_29ba(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int in_DX;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 *local_a;
  int local_4;
  
  local_a = (undefined4 *)0x0;
  piVar1 = (int *)FUN_12d0_0c52();
  uVar2 = FUN_1580_0e90((undefined2 *)&local_a,unaff_SS,
                        (char *)s_R6009___not_enough_space_for_env_1628_20e0 + 0x16,
                        (uint *)&UINT_1628_1620,(uint *)&DAT_1628_27b6,(uint *)&UINT_1628_1620,
                        (int *)CONCAT22(in_DX,piVar1));
  local_4 = in_DX;
  if (in_DX == 0 && uVar2 == 0) {
    lVar3 = FUN_1450_2a42((int)param_2,(int)((ulong)param_2 >> 0x10),(undefined4 *)local_a,
                          (int)((ulong)local_a >> 0x10));
    local_4 = (int)((ulong)lVar3 >> 0x10);
    uVar2 = (uint)lVar3;
  }
  *param_1 = local_a;
  return CONCAT22(local_4,uVar2);
}


