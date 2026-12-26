
/* ==== FUN_1608_f90c @ 1608:f90c ==== 
 * signature: undefined __stdcall16far FUN_1608_f90c(long param_1, undefined4 * param_2, ulong * param_3, char param_4)
 * body: 1608:f90c-1608:f9a3
 */

void __stdcall16far FUN_1608_f90c(long param_1,undefined4 *param_2,ulong *param_3,char param_4)

{
  int iVar1;
  ulong *puVar2;
  int iVar3;
  undefined2 local_14;
  undefined2 local_c;
  undefined2 local_8;
  undefined2 local_4;
  
  iVar3 = (int)((ulong)param_3 >> 0x10);
  puVar2 = (ulong *)param_3;
  local_8 = (int)*(undefined4 *)((int)*param_3 + 0xc);
  local_c = (int)*(undefined4 *)((int)*param_3 + 8);
  local_4 = ((-(uint)(param_4 == '\0') & 0xfffe) + 1) * (local_8 - local_c) + local_c + 2;
  if (param_4 != '\0') {
    local_4 = local_4 + (local_8 - local_c) + 2;
  }
  local_14 = (int)**(undefined4 **)param_3;
  if (local_4 < local_14) {
    local_4 = local_14;
  }
  iVar1 = FUN_1608_f794((long *)puVar2,iVar3,local_4);
  FUN_1608_f862(param_1,param_2,puVar2,iVar3,(long)iVar1);
  return;
}


