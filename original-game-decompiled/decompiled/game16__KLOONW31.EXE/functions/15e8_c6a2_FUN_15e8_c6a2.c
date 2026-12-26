
/* ==== FUN_15e8_c6a2 @ 15e8:c6a2 ==== 
 * signature: int __stdcall16far FUN_15e8_c6a2(undefined4 * param_1, undefined2 param_2, long param_3, long * param_4)
 * body: 15e8:c6a2-15e8:c7bd
 */

int __stdcall16far FUN_15e8_c6a2(undefined4 *param_1,undefined2 param_2,long param_3,long *param_4)

{
  long lVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  int local_12;
  long local_a;
  long local_6;
  
  local_6 = *(long *)((int)*param_1 + 8);
  if (local_6 < 4) {
    local_6 = 4;
  }
  *param_4 = 0;
  ((long *)param_4)[1] = 0;
  ((long *)param_4)[2] = 0;
  ((long *)param_4)[3] = 0;
  ((long *)param_4)[4] = 0;
  puVar6 = FUN_12c0_04fc(local_6);
  uVar5 = (undefined2)((ulong)puVar6 >> 0x10);
  *(uint **)((long *)param_4 + 1) = (uint *)puVar6;
  *(undefined2 *)((int)(long *)param_4 + 6) = uVar5;
  local_12 = DAT_1628_11b2;
  if (DAT_1628_11b2 == 0) {
    puVar3 = FUN_1158_0000(local_6,4,0x18);
    *(uint **)((long *)param_4 + 2) = puVar3;
    *(undefined2 *)((int)(long *)param_4 + 10) = uVar5;
    local_12 = DAT_1628_11b2;
    if (DAT_1628_11b2 == 0) {
      uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar4 = (int)*param_1;
      lVar1 = *(long *)(iVar4 + 8);
      iVar4 = *(int *)(iVar4 + 10);
      local_a = 0;
      if ((-1 < iVar4) && ((0 < iVar4 || ((int)lVar1 != 0)))) {
        iVar4 = 0;
        do {
          puVar2 = (undefined4 *)*(undefined4 *)((int)*param_1 + iVar4 + 0x60);
          if ((puVar2 != (undefined4 *)0x0) && ((*(byte *)((int)*puVar2 + 0x26) & 0x80) == 0)) {
            local_12 = FUN_15e8_c46a(puVar2,(long *)param_4,param_4._2_2_);
            if (local_12 != 0) break;
          }
          iVar4 = iVar4 + 0xc;
          local_a = local_a + 1;
        } while (local_a < lVar1);
      }
      ((long *)param_4)[4] = ((long *)param_4)[4] + 1;
      *param_4 = param_3;
    }
  }
  return local_12;
}


