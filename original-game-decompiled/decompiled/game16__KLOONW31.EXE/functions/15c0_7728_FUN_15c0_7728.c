
/* ==== FUN_15c0_7728 @ 15c0:7728 ==== 
 * signature: undefined __stdcall16far FUN_15c0_7728(int param_1, undefined2 param_2)
 * body: 15c0:7728-15c0:7770;15c0:7772-15c0:778f
 */

void __stdcall16far FUN_15c0_7728(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  local_4 = *(int *)(param_1 + 6);
  piVar1 = (int *)*(undefined4 *)(param_1 + 0x1e);
  if (((int *)piVar1)[1] == 0 && *piVar1 == 0) {
    iVar2 = 0x7df;
    local_4 = -0x7ffc;
  }
  else {
    iVar2 = FUN_1450_3288(*(undefined2 *)(param_1 + 4),local_4,
                          (undefined4 *)*(undefined4 **)*(undefined4 *)(param_1 + 0x1e),
                          (int)((ulong)*(undefined4 **)*(undefined4 *)(param_1 + 0x1e) >> 0x10));
    if ((iVar2 == 2000) && (local_4 == -0x7ffc)) {
      iVar2 = 0x7df;
    }
  }
  *(int *)(param_1 + 0x1a) = iVar2;
  *(int *)(param_1 + 0x1c) = local_4;
  return;
}


