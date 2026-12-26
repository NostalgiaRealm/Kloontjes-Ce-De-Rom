
/* ==== FUN_15c8_6b06 @ 15c8:6b06 ==== 
 * signature: undefined __stdcall16far FUN_15c8_6b06(undefined4 * param_1)
 * body: 15c8:6b06-15c8:6b3c;15c8:6b3e-15c8:6b8b
 */

void __stdcall16far FUN_15c8_6b06(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int local_e;
  undefined4 local_a;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  iVar4 = (int)*param_1;
  local_e = (int)*(undefined4 *)(iVar4 + 0x10);
  local_a._2_2_ = (int)((ulong)*(undefined4 *)(iVar4 + 0x14) >> 0x10);
  if (*(char *)(iVar4 + 0x21) == '\x01') {
    local_a = CONCAT22(local_a._2_2_ + 0x10,*(int *)((int)*param_1 + 0x26) + local_e);
    uVar3 = local_a;
  }
  else {
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    if (*(char *)(iVar4 + 0x21) == '\x02') {
      local_a = CONCAT22(local_a._2_2_,*(int *)((int)*param_1 + 0x26) + local_e);
      uVar3 = local_a;
    }
  }
  local_a = uVar3;
  puVar1 = (undefined4 *)*(undefined2 *)((int)puVar5 + 0x16);
  uVar2 = *(undefined2 *)(puVar5 + 6);
  *puVar1 = *(undefined4 *)(iVar4 + 0x10);
  puVar1[1] = local_a;
  *(undefined4 *)((int)puVar5 + 0x1a) = 0;
  return;
}


