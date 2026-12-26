
/* ==== FUN_1370_0a84 @ 1370:0a84 ==== 
 * signature: undefined __stdcall16far FUN_1370_0a84(undefined4 param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 1370:0a84-1370:0acd
 */

void __stdcall16far FUN_1370_0a84(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  local_4 = 0x7fff;
  if (param_3 != 0) {
    local_4 = 0xffff;
  }
  local_8 = 0xfffffff;
  if (param_2 != 0) {
    local_8 = 0x4fffffff;
  }
  local_c = param_1;
  puVar4 = &local_c;
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  puVar5 = (undefined4 *)param_4;
  for (iVar3 = 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
  return;
}


