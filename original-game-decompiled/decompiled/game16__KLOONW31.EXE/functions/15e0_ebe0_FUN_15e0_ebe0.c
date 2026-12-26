
/* ==== FUN_15e0_ebe0 @ 15e0:ebe0 ==== 
 * signature: undefined __stdcall16far FUN_15e0_ebe0(long param_1, undefined4 param_2)
 * body: 15e0:ebe0-15e0:ec08;15e0:ec0a-15e0:ec6c
 */

void __stdcall16far FUN_15e0_ebe0(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    *(undefined4 *)((int)param_2 + 0x3c) = 0;
    *(undefined4 *)((int)param_2 + 0x44) = 0;
    *(undefined1 *)((int)param_2 + 0x36) = 0;
    return;
  }
  *(long *)((int)param_2 + 0x3c) = param_1;
  *(undefined1 *)((int)param_2 + 0x36) = 1;
  uVar3 = FUN_15d0_a4c6((int)*(undefined4 *)((int)param_2 + 0x3c),
                        (int)((ulong)*(undefined4 *)((int)param_2 + 0x3c) >> 0x10));
  *(undefined2 *)((int)param_2 + 0x44) = (int)uVar3;
  *(undefined2 *)((int)param_2 + 0x46) = (int)((ulong)uVar3 >> 0x10);
  *(bool *)0x4649 = *(int *)((int)*(undefined4 *)*(undefined4 *)((int)param_2 + 0x44) + 0x20) != 1;
  iVar1 = *(int *)((int)param_2 + 0x16);
  uVar2 = *(undefined2 *)((int)param_2 + 0x18);
  *(undefined4 *)((int)param_2 + 2) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)((int)param_2 + 6) = *(undefined4 *)(iVar1 + 0x14);
  return;
}


