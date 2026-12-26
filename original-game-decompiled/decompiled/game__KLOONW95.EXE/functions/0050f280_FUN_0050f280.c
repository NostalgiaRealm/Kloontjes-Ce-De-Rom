
/* ==== FUN_0050f280 @ 0050f280 ==== 
 * signature: undefined __cdecl FUN_0050f280(undefined1 * param_1, uint param_2, uint param_3, undefined * param_4)
 * body: 0050f280-0050f3dd
 */

void __cdecl FUN_0050f280(undefined1 *param_1,uint param_2,uint param_3,undefined *param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *local_f8;
  int local_f4;
  undefined4 auStack_f0 [30];
  int aiStack_78 [30];
  
  if ((param_2 < 2) || (param_3 == 0)) {
    return;
  }
  local_f4 = 0;
  local_f8 = param_1 + (param_2 - 1) * param_3;
LAB_0050f2bf:
  uVar1 = (uint)((int)local_f8 - (int)param_1) / param_3 + 1;
  if (8 < uVar1) {
    swap(param_1 + (uVar1 >> 1) * param_3,param_1,param_3);
    puVar3 = local_f8 + param_3;
    puVar4 = param_1;
LAB_0050f31c:
    puVar4 = puVar4 + param_3;
    if (puVar4 <= local_f8) goto code_r0x0050f324;
    goto LAB_0050f334;
  }
  FUN_0050f3e0(param_1,local_f8,param_3,param_4);
  goto LAB_0050f2e6;
code_r0x0050f324:
  iVar2 = (*(code *)param_4)(puVar4,param_1);
  if (iVar2 < 1) goto LAB_0050f31c;
LAB_0050f334:
  do {
    puVar3 = puVar3 + -param_3;
    if (puVar3 <= param_1) break;
    iVar2 = (*(code *)param_4)(puVar3,param_1);
  } while (-1 < iVar2);
  if (puVar4 <= puVar3) {
    swap(puVar4,puVar3,param_3);
    goto LAB_0050f31c;
  }
  swap(param_1,puVar3,param_3);
  if ((int)(puVar3 + (-1 - (int)param_1)) < (int)local_f8 - (int)puVar4) {
    if (puVar4 < local_f8) {
      auStack_f0[local_f4] = puVar4;
      aiStack_78[local_f4] = (int)local_f8;
      local_f4 = local_f4 + 1;
    }
    if (param_1 + param_3 < puVar3) {
      local_f8 = puVar3 + -param_3;
      goto LAB_0050f2bf;
    }
  }
  else {
    if (param_1 + param_3 < puVar3) {
      auStack_f0[local_f4] = param_1;
      aiStack_78[local_f4] = (int)puVar3 - param_3;
      local_f4 = local_f4 + 1;
    }
    param_1 = puVar4;
    if (puVar4 < local_f8) goto LAB_0050f2bf;
  }
LAB_0050f2e6:
  local_f4 = local_f4 + -1;
  if (local_f4 < 0) {
    return;
  }
  local_f8 = (undefined1 *)aiStack_78[local_f4];
  param_1 = (undefined1 *)auStack_f0[local_f4];
  goto LAB_0050f2bf;
}


