
/* ==== FUN_15c0_74e4 @ 15c0:74e4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_74e4(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:74e4-15c0:75ab
 */

void __stdcall16far FUN_15c0_74e4(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  long local_40 [11];
  int local_12;
  int local_10;
  long local_e;
  long local_a;
  undefined2 local_4;
  
  local_a = 0;
  if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
  }
  else {
    FUN_15c0_65dc(local_40,unaff_SS,param_1,param_2);
    local_12 = DAT_1620_3618;
    iVar1 = DAT_1620_361a;
    if (param_1[1] != 0) {
      local_4 = *(undefined2 *)((int)param_1 + 6);
      local_12 = **(int **)(param_1 + 1);
      iVar1 = (*(int **)(param_1 + 1))[1];
    }
    local_e = (long)iVar1;
    iVar2 = local_12 >> 0xf;
    local_10 = iVar2;
    iVar1 = FUN_1450_3118();
    if (iVar2 == 0 && iVar1 == 0) {
      *(uint *)((int)param_1 + 0x1a) = (uint)(local_a != 0);
      *(undefined2 *)(param_1 + 7) = 0;
      return;
    }
  }
  return;
}


