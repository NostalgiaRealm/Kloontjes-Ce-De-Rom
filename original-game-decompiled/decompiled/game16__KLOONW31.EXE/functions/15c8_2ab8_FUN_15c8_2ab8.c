
/* ==== FUN_15c8_2ab8 @ 15c8:2ab8 ==== 
 * signature: undefined __stdcall16far FUN_15c8_2ab8(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:2ab8-15c8:2b39
 */

/* WARNING: Removing unreachable block (ram,0x15c82b05) */

void __stdcall16far FUN_15c8_2ab8(undefined4 *param_1,undefined2 param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  long local_a;
  
  FUN_13e0_0d8e(param_1,param_2);
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  plVar1 = (long *)*(undefined2 *)((int)param_1 + 10);
  iVar2 = *(int *)(param_1 + 3);
  local_a = FUN_1018_03ac((long *)CONCAT22(iVar2,plVar1));
  if (0x11 < local_a) {
    local_a = 0x11;
  }
  FUN_1120_0a98(local_a,(undefined2 *)CONCAT22(uVar4,(undefined2 *)(iVar3 + 0x18)),
                (undefined2 *)*plVar1);
  FUN_1080_0d48(plVar1,iVar2);
  return;
}


