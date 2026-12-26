
/* ==== FUN_15f0_8680 @ 15f0:8680 ==== 
 * signature: undefined __stdcall16far FUN_15f0_8680(undefined4 * param_1, undefined2 param_2)
 * body: 15f0:8680-15f0:86e3
 */

void __stdcall16far FUN_15f0_8680(undefined4 *param_1,undefined2 param_2)

{
  long *plVar1;
  int iVar2;
  undefined2 local_8;
  
  local_8 = *(int *)((int)*param_1 + 8);
  if (0 < local_8) {
    iVar2 = 0;
    do {
      plVar1 = (long *)*(undefined4 *)((int)*param_1 + iVar2 + 0x60);
      if (plVar1 != (long *)0x0) {
        if ((*(byte *)((int)*plVar1 + 0x26) & 1) != 0) {
          FUN_1058_0774((long *)*(undefined4 *)((int)*plVar1 + 0x1a));
        }
        FUN_1058_0774(plVar1);
      }
      iVar2 = iVar2 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


