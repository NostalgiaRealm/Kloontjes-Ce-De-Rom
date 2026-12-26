
/* ==== FUN_15e0_bdaa @ 15e0:bdaa ==== 
 * signature: undefined __stdcall16far FUN_15e0_bdaa(undefined4 * param_1, undefined2 param_2)
 * body: 15e0:bdaa-15e0:bde6;15e0:bde8-15e0:beaf
 */

void __stdcall16far FUN_15e0_bdaa(undefined4 *param_1,undefined2 param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 local_10;
  undefined2 local_e;
  
  local_e = 0;
  if (*(long *)((int)*param_1 + 4) != 0) {
    uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 4);
    local_e = *(int *)((int)uVar3 + 8);
  }
  if (*(long *)((int)*param_1 + 8) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)((int)*param_1 + 8);
    if (0 < local_e) {
      local_10 = (local_e >> 0xf) + -1 + (uint)(local_e != 0);
      iVar4 = 0;
      do {
        uVar3 = *puVar2;
        uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar5 = (int)uVar3;
        plVar1 = (long *)*(int *)(iVar5 + iVar4 + 4);
        iVar5 = *(int *)(iVar5 + iVar4 + 6);
        if (iVar5 != 0 || plVar1 != (long *)0x0) {
          FUN_1058_0774((long *)CONCAT22(iVar5,plVar1));
          uVar3 = *puVar2;
          *(undefined4 *)((int)uVar3 + iVar4 + 4) = 0;
        }
        iVar4 = iVar4 + 8;
        local_e = local_e + -1;
      } while ((local_e != 0) || (local_10 = local_10 + -1, -1 < local_10));
    }
    FUN_1058_0774((long *)*(undefined4 *)((int)*param_1 + 8));
    *(undefined4 *)((int)*param_1 + 8) = 0;
  }
  if (*(long *)((int)*param_1 + 0x10) != 0) {
    FUN_1058_0774((long *)*(undefined4 *)((int)*param_1 + 0x10));
    *(undefined4 *)((int)*param_1 + 0x10) = 0;
  }
  return;
}


