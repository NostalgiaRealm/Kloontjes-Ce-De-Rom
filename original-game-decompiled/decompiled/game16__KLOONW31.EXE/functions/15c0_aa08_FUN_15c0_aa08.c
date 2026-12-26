
/* ==== FUN_15c0_aa08 @ 15c0:aa08 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_aa08(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:aa08-15c0:aa24;15c0:aa26-15c0:aa7e;15c0:aa80-15c0:aa86
 */

undefined2 __stdcall16far FUN_15c0_aa08(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int in_DX;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  if (*(int *)((int)*param_1 + 0x10) < 0) {
    return 1;
  }
  if (0 < *(long *)((int)*param_1 + 0xe)) {
    uVar1 = TIMEGETTIME();
    local_6 = CONCAT22(in_DX,uVar1);
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    iVar3 = *(int *)(iVar2 + 0x42);
    if ((iVar3 <= in_DX) && ((iVar3 < in_DX || (*(uint *)(iVar2 + 0x40) < uVar1)))) {
      uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar3 = (int)*param_1;
      *(long *)(iVar3 + 0x40) = (long)(1000000 / (sqword)*(long *)(iVar3 + 0xe)) + local_6;
      return 1;
    }
  }
  return 0;
}


