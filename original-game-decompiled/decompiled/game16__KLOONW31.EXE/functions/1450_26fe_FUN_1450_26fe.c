
/* ==== FUN_1450_26fe @ 1450:26fe ==== 
 * signature: undefined4 __stdcall16far FUN_1450_26fe(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1450:26fe-1450:2782
 */

undefined4 __stdcall16far FUN_1450_26fe(long param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  long local_12;
  int local_c;
  undefined4 local_a;
  long local_6;
  
  local_a = 0;
  local_6 = FUN_15d8_9982(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  if (local_6 != 0) {
    uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar3 = (int)*param_2 + (int)local_6 * 0x2a;
    puVar1 = (undefined4 *)*(int *)(iVar3 + 6);
    local_c = *(int *)(iVar3 + 8);
    if (local_c != 0 || puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*puVar1 + 0x14);
      lVar5 = (*(code *)*puVar2)((uint *)&UINT_1628_15d8,puVar1,local_c,3,&local_12);
      if ((lVar5 == 0) && (local_12 == 2)) {
        local_a = 1;
      }
    }
  }
  return local_a;
}


