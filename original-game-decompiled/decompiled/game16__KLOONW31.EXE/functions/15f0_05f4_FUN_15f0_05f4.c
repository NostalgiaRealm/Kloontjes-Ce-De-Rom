
/* ==== FUN_15f0_05f4 @ 15f0:05f4 ==== 
 * signature: uint __stdcall16far FUN_15f0_05f4(long * param_1, long * param_2, int * param_3)
 * body: 15f0:05f4-15f0:0678;15f0:067a-15f0:068c;15f0:068e-15f0:06a0
 */

uint __stdcall16far FUN_15f0_05f4(long *param_1,long *param_2,int *param_3)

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
                            *(long *)(*param_3 + local_8 + 0x14),
                            (undefined4 *)*(undefined4 *)(*param_3 + local_8 + 0x18));
      if (uVar2 == 0) {
        *param_1 = local_6;
        return (uint)CONCAT31((int3)((ulong)local_6 >> 8),1);
      }
      local_8 = local_8 + 8;
      local_6 = local_6 + 1;
      uVar3 = uVar1;
    } while (local_6 < (long)uVar1);
  }
  *param_1 = -1;
  return (uint)uVar3 & 0xff00;
}


