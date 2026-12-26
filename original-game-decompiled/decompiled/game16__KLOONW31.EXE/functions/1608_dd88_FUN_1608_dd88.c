
/* ==== FUN_1608_dd88 @ 1608:dd88 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_dd88(long * param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1608:dd88-1608:de76;1608:de78-1608:de8a;1608:de8c-1608:deac;1608:deae-1608:ded3
 */

undefined2 __stdcall16far
FUN_1608_dd88(long *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 local_18;
  undefined4 local_16;
  undefined4 local_12;
  int local_e;
  long local_a;
  long local_6;
  
  local_18 = 0;
  local_6 = 0;
  uVar7 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar4 = (int)*param_4;
  iVar6 = *(int *)(iVar4 + 8);
  uVar2 = iVar6 - 1;
  iVar4 = *(int *)(iVar4 + 10) - (uint)(iVar6 == 0);
  local_16 = CONCAT22(iVar4,uVar2);
  local_a = -1;
  local_12 = 0;
  if (iVar4 < 0) goto LAB_1608_dec1;
  iVar5 = (int)*param_4;
  iVar3 = (int)((ulong)((long)*(int *)(iVar5 + 0x12) * (long)(int)uVar2) >> 0x10);
  puVar1 = (undefined2 *)(iVar5 + 0x24);
  iVar5 = (*(code *)*puVar1)();
  if (iVar3 == 0) {
    if (iVar5 == 0) {
      local_12 = CONCAT22(iVar4,uVar2);
LAB_1608_de6c:
      local_18 = 1;
      goto LAB_1608_dec1;
    }
    if (iVar5 == 1) {
      local_12 = CONCAT22(iVar4 + (uint)(0xfffe < uVar2),iVar6);
      goto LAB_1608_dec1;
    }
  }
  local_18 = 0;
  while ((local_12 = (local_16 + local_6) / 2, local_12 != local_a && (local_6 <= local_16))) {
    iVar6 = (int)*param_4;
    local_e = (int)local_12;
    iVar4 = (int)((ulong)((long)*(int *)(iVar6 + 0x12) * (long)local_e) >> 0x10);
    puVar1 = (undefined2 *)(iVar6 + 0x24);
    iVar6 = (*(code *)*puVar1)();
    local_a = local_12;
    if (iVar4 + 1U == (uint)(iVar6 != -1)) {
      if (iVar6 == -1) {
        local_16 = local_12 + -1;
      }
      else {
        if (iVar6 == 0) goto LAB_1608_de6c;
        if (iVar6 == 1) {
          local_6 = local_12 + 1;
        }
      }
    }
  }
  local_12 = local_6;
LAB_1608_dec1:
  *param_1 = local_12;
  return local_18;
}


