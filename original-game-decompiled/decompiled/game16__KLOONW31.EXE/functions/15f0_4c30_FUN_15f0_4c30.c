
/* ==== FUN_15f0_4c30 @ 15f0:4c30 ==== 
 * signature: uint __stdcall16far FUN_15f0_4c30(uint * param_1, long * param_2, int * param_3)
 * body: 15f0:4c30-15f0:4cce;15f0:4cd0-15f0:4ce1
 */

uint __stdcall16far FUN_15f0_4c30(uint *param_1,long *param_2,int *param_3)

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
  uVar2 = *(uint *)(iVar4 + 10);
  local_6 = 0;
  uVar3 = uVar1;
  if ((-1 < (int)uVar2) && ((0 < (int)uVar2 || (uVar3 = uVar1 & 0xffff, (int)uVar1 != 0)))) {
    local_8 = 0;
    do {
      uVar2 = FUN_15f0_0000(*param_2,(undefined4 *)((long *)param_2)[1],
                            *(long *)(*param_3 + local_8 + 0x14),
                            (undefined4 *)*(undefined4 *)(*param_3 + local_8 + 0x18));
      if (uVar2 == 0) {
        *(long *)param_1 = local_6;
        return (uint)CONCAT31((int3)((ulong)local_6 >> 8),1);
      }
      local_8 = local_8 + 0x10;
      local_6 = local_6 + 1;
      uVar2 = (uint)(uVar1 >> 0x10);
      uVar3 = uVar1;
    } while (local_6 < (long)uVar1);
  }
  *param_1 = (uint)uVar3;
  ((uint *)param_1)[1] = uVar2;
  return (uint)uVar3 & 0xff00;
}


