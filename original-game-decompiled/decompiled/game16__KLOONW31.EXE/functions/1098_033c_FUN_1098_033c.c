
/* ==== FUN_1098_033c @ 1098:033c ==== 
 * signature: undefined4 __stdcall16far FUN_1098_033c(int param_1, int param_2, int param_3)
 * body: 1098:033c-1098:0356;1098:0358-1098:037c;1098:037e-1098:03c8;1098:03ca-1098:03dc
 */

undefined4 __stdcall16far FUN_1098_033c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int local_c;
  undefined2 *local_a;
  int *local_8;
  
  if (param_3 == 0 && param_2 == 0) {
    iVar2 = 0;
    param_3 = 0;
  }
  else {
    if ((*(byte *)(param_2 + 0x5c) & 1) != 0) {
      local_a = (undefined2 *)&DAT_1628_2710;
      local_c = 0;
      iVar2 = local_c;
      if (0 < *(int *)(param_2 + 0x5e)) {
        local_8 = (int *)(param_2 + 0x72);
        iVar4 = 0;
        do {
          iVar1 = *local_8;
          iVar2 = iVar4;
          if (iVar1 == param_1) break;
          if (param_1 < iVar1) {
            puVar3 = (undefined2 *)((iVar1 - param_1) * 2 + 1);
          }
          else {
            puVar3 = (undefined2 *)((param_1 - iVar1) * 2);
          }
          if ((int)puVar3 < (int)local_a) {
            local_c = iVar4;
            local_a = puVar3;
          }
          local_8 = local_8 + 10;
          iVar4 = iVar4 + 1;
          iVar2 = local_c;
        } while (iVar4 < *(int *)(param_2 + 0x5e));
      }
      return CONCAT22(param_3,iVar2 * 0x14 + param_2 + 0x60);
    }
    iVar2 = param_2 + 0x60;
  }
  return CONCAT22(param_3,iVar2);
}


