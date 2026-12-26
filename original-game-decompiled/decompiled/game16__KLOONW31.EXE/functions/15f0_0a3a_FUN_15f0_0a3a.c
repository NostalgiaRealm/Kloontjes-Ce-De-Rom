
/* ==== FUN_15f0_0a3a @ 15f0:0a3a ==== 
 * signature: undefined __stdcall16far FUN_15f0_0a3a(undefined4 * param_1)
 * body: 15f0:0a3a-15f0:0ab9
 */

void __stdcall16far FUN_15f0_0a3a(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int local_c;
  int local_a;
  int local_8;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  local_a = *(int *)(iVar1 + 8);
  iVar1 = *(int *)(iVar1 + 10);
  if ((-1 < iVar1) && ((0 < iVar1 || (local_a != 0)))) {
    local_8 = 0;
    local_c = iVar1 + -1 + (uint)(local_a != 0);
    do {
      do {
        uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar1 = (int)*param_1;
        FUN_1058_078a(*(long *)(iVar1 + local_8 + 0x14),
                      (long *)*(undefined4 *)(iVar1 + local_8 + 0x18));
        local_8 = local_8 + 8;
        local_a = local_a + -1;
      } while (local_a != 0);
      local_c = local_c + -1;
    } while (-1 < local_c);
  }
  *(undefined4 *)((int)*param_1 + 8) = 0;
  FUN_1120_082c((undefined4 *)param_1,param_1._2_2_);
  return;
}


