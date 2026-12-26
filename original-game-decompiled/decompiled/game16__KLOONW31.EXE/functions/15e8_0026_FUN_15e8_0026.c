
/* ==== FUN_15e8_0026 @ 15e8:0026 ==== 
 * signature: long __stdcall16far FUN_15e8_0026(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15e8:0026-15e8:00c5
 */

long __stdcall16far FUN_15e8_0026(long param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long local_12;
  int iStack_c;
  long local_a;
  int local_6;
  
  local_a = 0;
  local_12 = -1;
  uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar3 = (int)*param_2;
  lVar1 = *(long *)(iVar3 + 0x44);
  iVar4 = (int)lVar1;
  iStack_c = *(int *)(iVar3 + 0x46);
  while ((iVar4 != -1 || (iStack_c != -1))) {
    uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar4 = (int)*param_2;
    local_6 = (int)lVar1;
    iVar4 = (*(int *)(iVar4 + 8) + 0x18) * local_6 + *(int *)(iVar4 + 0x54) + iVar4;
    lVar2 = *(long *)(iVar4 + 8);
    if ((*(byte *)(iVar4 + 0x14) & 4) != 0) {
      FUN_15e0_fe88(lVar1,param_2,param_3);
      local_a = local_a + 1;
      local_12 = lVar1;
      if (param_1 <= local_a) {
        return lVar1;
      }
    }
    iVar4 = (int)lVar2;
    lVar1 = lVar2;
    iStack_c = (int)((ulong)lVar2 >> 0x10);
  }
  return local_12;
}


