
/* ==== FUN_15f0_9a8e @ 15f0:9a8e ==== 
 * signature: undefined __stdcall16far FUN_15f0_9a8e(undefined4 * param_1, undefined2 param_2)
 * body: 15f0:9a8e-15f0:9af6
 */

void __stdcall16far FUN_15f0_9a8e(undefined4 *param_1,undefined2 param_2)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined2 local_8;
  
  pbVar1 = (byte *)((int)*param_1 + 0x26);
  *pbVar1 = *pbVar1 & 0xf7;
  local_8 = *(int *)((int)*param_1 + 8);
  if (0 < local_8) {
    iVar4 = 0;
    do {
      piVar3 = (int *)*(long *)((int)*param_1 + iVar4 + 0x60);
      if (((piVar3 != (int *)0x0) &&
          (uVar2 = *(uint *)((int)*(undefined4 *)piVar3 + 0x26), (uVar2 & 2) != 0)) &&
         ((uVar2 & 0x1000) == 0)) {
        FUN_11e0_0262((int *)piVar3,(int)((ulong)piVar3 >> 0x10));
      }
      iVar4 = iVar4 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


