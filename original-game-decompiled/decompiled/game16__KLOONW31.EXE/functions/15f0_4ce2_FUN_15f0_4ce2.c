
/* ==== FUN_15f0_4ce2 @ 15f0:4ce2 ==== 
 * signature: uint __stdcall16far FUN_15f0_4ce2(long * param_1, long * param_2, int * param_3)
 * body: 15f0:4ce2-15f0:4d66;15f0:4d68-15f0:4d7a;15f0:4d7c-15f0:4d8e
 */

uint __stdcall16far FUN_15f0_4ce2(long *param_1,long *param_2,int *param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  undefined2 uVar5;
  int local_8;
  long local_6;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_3;
  uVar1 = *(ulong *)(iVar4 + 8);
  iVar4 = *(int *)(iVar4 + 10);
  local_6 = 0;
  uVar3 = uVar1;
  if ((-1 < iVar4) && ((0 < iVar4 || (uVar3 = uVar1 & 0xffff, (int)uVar1 != 0)))) {
    local_8 = 0;
    do {
      uVar2 = FUN_15f0_0000(*param_2,(undefined4 *)((long *)param_2)[1],
                            *(long *)(*param_3 + local_8 + 0x1c),
                            (undefined4 *)*(undefined4 *)(*param_3 + local_8 + 0x20));
      if (uVar2 == 0) {
        *param_1 = local_6;
        return (uint)CONCAT31((int3)((ulong)local_6 >> 8),1);
      }
      local_8 = local_8 + 0x10;
      local_6 = local_6 + 1;
      uVar3 = uVar1;
    } while (local_6 < (long)uVar1);
  }
  *param_1 = -1;
  return (uint)uVar3 & 0xff00;
}


