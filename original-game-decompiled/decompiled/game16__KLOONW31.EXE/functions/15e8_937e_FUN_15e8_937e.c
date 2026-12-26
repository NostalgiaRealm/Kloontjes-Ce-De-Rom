
/* ==== FUN_15e8_937e @ 15e8:937e ==== 
 * signature: uint __stdcall16far FUN_15e8_937e(undefined2 * param_1, int param_2, undefined2 param_3)
 * body: 15e8:937e-15e8:93e8;15e8:93ea-15e8:93f0
 */

uint __stdcall16far FUN_15e8_937e(undefined2 *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 local_6;
  
  uVar3 = 0;
  if (*(int *)(param_2 + 0x12) != 0 || *(int *)(param_2 + 0x10) != 0) {
    local_6 = (uint *)CONCAT22(param_3,(uint *)(param_2 + 0x18));
    uVar2 = FUN_10e8_03c2((uint *)CONCAT22(param_3,(uint *)(param_2 + 0x18)),
                          (byte *)CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(param_2 + 4)
                                                >> 0x10),
                                           (byte *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 4)
                                                   + *(int *)(param_2 + 8))));
    *param_1 = uVar2;
    uVar3 = *local_6;
    if ((long)(int)uVar3 <= *(long *)(param_2 + 0x10)) {
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) - (long)*(int *)(param_2 + 0x18);
      iVar1 = *(int *)(param_2 + 0x18);
      *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + (long)iVar1;
      return (uint)CONCAT31((int3)(char)((uint)iVar1 >> 8),1);
    }
  }
  return uVar3 & 0xff00;
}


