
/* ==== FUN_15f0_ddb8 @ 15f0:ddb8 ==== 
 * signature: undefined __stdcall16far FUN_15f0_ddb8(long * param_1)
 * body: 15f0:ddb8-15f0:de14
 */

void __stdcall16far FUN_15f0_ddb8(long *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_8;
  
  local_8 = *(int *)((int)*param_1 + 0xc);
  if (-1 < local_8 + -1) {
    iVar2 = 0;
    do {
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar1 = (int)*param_1 + iVar2;
      if ((*(int *)(iVar1 + 0x14) != -1) && (*(long *)(iVar1 + 0x18) == -6)) {
        FUN_15f0_dd10((undefined4 *)*(undefined4 *)(iVar1 + 0x1c));
      }
      iVar2 = iVar2 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  FUN_15e8_b3bc(param_1);
  return;
}


