
/* ==== FUN_1078_03b2 @ 1078:03b2 ==== 
 * signature: undefined4 __stdcall16far FUN_1078_03b2(long * param_1, long param_2, long param_3, int * param_4, int param_5)
 * body: 1078:03b2-1078:047e;1078:0480-1078:049a;1078:049c-1078:04c0;1078:04c2-1078:04e8
 */

undefined4 __stdcall16far
FUN_1078_03b2(long *param_1,long param_2,long param_3,int *param_4,int param_5)

{
  uint uVar1;
  undefined2 *puVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  long local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_5 != 0 || param_4 != (int *)0x0) {
    local_a = 0;
    uVar7 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
    iVar6 = (int)*(undefined4 *)param_4;
    iVar4 = *(int *)(iVar6 + 8);
    uVar1 = iVar4 - 1;
    iVar4 = *(int *)(iVar6 + 10) - (uint)(iVar4 == 0);
    local_6 = CONCAT22(iVar4,uVar1);
    local_16 = 1;
    local_12 = -1;
    uVar3 = (ulong)uVar1;
    if (-1 < iVar4) {
      do {
        uVar5 = (iVar4 - local_a._2_2_) - (uint)((uint)uVar3 < (uint)local_a);
        uVar1 = (uint)(CONCAT12((uVar5 & 1) != 0,(uint)uVar3 - (uint)local_a) >> 1);
        iVar6 = uVar1 + (uint)local_a;
        local_12 = CONCAT22(((int)uVar5 >> 1) + local_a._2_2_ + (uint)CARRY2(uVar1,(uint)local_a),
                            iVar6);
        iVar4 = param_4[1];
        puVar2 = (undefined2 *)(iVar6 * 0x10 + *param_4 + 0x10);
        local_e = (undefined2 *)CONCAT22(iVar4,puVar2);
        local_16 = param_3 - *(long *)(puVar2 + 2);
        if (local_16 == 0) {
          local_16 = param_2 - *(long *)(puVar2 + 4);
        }
        if (local_16 == 0) {
          if (param_1 != (long *)0x0) {
            *param_1 = local_12;
          }
          return CONCAT22(puVar2[1],*local_e);
        }
        if (local_16 < 1) {
          local_6 = local_12 - 1;
        }
        else {
          local_a = local_12 + 1;
        }
        uVar3 = local_6;
        iVar4 = local_6._2_2_;
      } while (local_a <= (long)local_6);
    }
    if (0 < local_16) {
      local_12 = local_12 + 1;
    }
    if (param_1 != (long *)0x0) {
      *param_1 = local_12;
    }
  }
  return 0xffffffff;
}


