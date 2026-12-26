
/* ==== FUN_13c0_0594 @ 13c0:0594 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0594(undefined4 * param_1, undefined2 param_2)
 * body: 13c0:0594-13c0:0644;13c0:0646-13c0:06f8
 */

void __stdcall16far FUN_13c0_0594(undefined4 *param_1,undefined2 param_2)

{
  sqword sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  uint local_22;
  int iStack_20;
  undefined4 local_e;
  long local_a;
  
  if (*(char *)((int)*param_1 + 0xb) == '\0') {
    uVar7 = FUN_13c0_09da(param_1,param_2);
    if ((int)((ulong)uVar7 >> 0x10) != 0 || (int)uVar7 != 0) {
      if (*(char *)((int)*param_1 + 0x50) == '\0') {
        uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar4 = (int)*param_1;
        local_a = *(long *)(iVar4 + 0x1a);
        uVar5 = *(undefined2 *)(iVar4 + 0x1e);
        uVar6 = *(undefined2 *)(iVar4 + 0x20);
      }
      else {
        uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar4 = (int)*param_1;
        local_a = *(long *)(iVar4 + 0x1e);
        uVar5 = *(undefined2 *)(iVar4 + 0x1a);
        uVar6 = *(undefined2 *)(iVar4 + 0x1c);
      }
      local_e = CONCAT22(uVar6,uVar5);
      if (local_a != 0) {
        FUN_15c0_a9b6(local_a);
      }
      if (local_e != 0) {
        FUN_15c0_a9b6(local_e);
      }
      FUN_15c0_aad6();
    }
  }
  else if (*(long *)((int)*param_1 + 0xe) != 0) {
    FUN_13c0_056a(*(long *)((int)*param_1 + 0x1a),param_1,param_2);
    uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    sVar1 = 1000000 / (sqword)*(long *)(iVar3 + 0xe);
    iVar4 = (int)(1000000 % (sqword)*(long *)(iVar3 + 0xe));
    uVar2 = TIMEGETTIME();
    local_22 = (uint)sVar1;
    iStack_20 = (int)((qword)sVar1 >> 0x10);
    *(int *)(iVar3 + 0x40) = uVar2 + local_22;
    *(int *)(iVar3 + 0x42) = iVar4 + iStack_20 + (uint)CARRY2(uVar2,local_22);
    return;
  }
  return;
}


