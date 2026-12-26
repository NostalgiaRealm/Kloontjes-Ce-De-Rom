
/* ==== FUN_1450_28a6 @ 1450:28a6 ==== 
 * signature: long __stdcall16far FUN_1450_28a6(undefined4 * param_1, undefined4 * param_2, long param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1450:28a6-1450:2991
 */

long __stdcall16far
FUN_1450_28a6(undefined4 *param_1,undefined4 *param_2,long param_3,undefined4 *param_4,
             undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 local_12;
  uint local_c;
  long local_a;
  undefined4 local_6;
  
  local_a = -0x7ffbf82d;
  local_12 = 0;
  local_6 = FUN_15d8_9982(param_3,(undefined4 *)CONCAT22(param_5,param_4));
  if ((-1 < local_6) && (local_6 != 0)) {
    uVar6 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar5 = (int)*param_4 + (int)local_6 * 0x2a;
    puVar1 = (undefined4 *)*(uint *)(iVar5 + 6);
    local_c = *(uint *)(iVar5 + 8);
    uVar4 = local_c | (uint)puVar1;
    if (uVar4 != 0) {
      uVar6 = FUN_12d0_0c52();
      puVar7 = (undefined4 *)FUN_1580_1040(CONCAT22(uVar4,uVar6));
      local_6._2_2_ = (int)((ulong)puVar7 >> 0x10);
      puVar3 = (undefined4 *)puVar7;
      if (local_6._2_2_ != 0 || puVar3 != (undefined4 *)0x0) {
        puVar2 = (undefined2 *)((int)*puVar7 + 0x24);
        local_a = (*(code *)*puVar2)((uint *)&UINT_1628_1580,puVar3,local_6._2_2_,puVar1,local_c,0,
                                     &local_12);
        if (local_a == 0) {
          puVar2 = (undefined2 *)((int)*puVar1 + 0x14);
          lVar8 = (*(code *)*puVar2)((uint *)&UINT_1628_1580,puVar1,local_c,8,param_1,4,0x8cef,
                                     (uint *)&UINT_1628_1620);
          if (lVar8 != 0) {
            *param_1 = 0;
          }
          *param_2 = local_12;
        }
        puVar2 = (undefined2 *)((int)*puVar3 + 8);
        (*(code *)*puVar2)();
      }
    }
  }
  return local_a;
}


