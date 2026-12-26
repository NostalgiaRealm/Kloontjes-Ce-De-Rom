
/* ==== FUN_15f0_9af8 @ 15f0:9af8 ==== 
 * signature: undefined __stdcall16far FUN_15f0_9af8(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15f0:9af8-15f0:9b64
 */

void __stdcall16far FUN_15f0_9af8(int param_1,undefined4 *param_2,undefined2 param_3)

{
  byte *pbVar1;
  long *plVar2;
  int iVar3;
  undefined2 local_8;
  
  local_8 = *(int *)((int)*param_2 + 8);
  if (0 < local_8) {
    iVar3 = 0;
    do {
      plVar2 = (long *)*(undefined4 *)((int)*param_2 + iVar3 + 0x60);
      if ((plVar2 != (long *)0x0) && (*(int *)((int)*plVar2 + 0x16) == param_1)) {
        *(undefined2 *)((int)*plVar2 + 0x16) = 0xffff;
        pbVar1 = (byte *)((int)*plVar2 + 0x26);
        *pbVar1 = *pbVar1 | 0x80;
        FUN_1058_0880(plVar2);
      }
      iVar3 = iVar3 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


