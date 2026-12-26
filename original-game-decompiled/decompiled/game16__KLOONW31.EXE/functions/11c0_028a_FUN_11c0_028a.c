
/* ==== FUN_11c0_028a @ 11c0:028a ==== 
 * signature: uint __stdcall16far FUN_11c0_028a(undefined4 param_1)
 * body: 11c0:028a-11c0:02fd
 */

uint __stdcall16far FUN_11c0_028a(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (param_1 != 0) {
    puVar1 = (undefined4 *)*(int *)(iVar5 + 0x11c);
    iVar2 = *(int *)(iVar5 + 0x11e);
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 0x10);
      uVar7 = (*(code *)*puVar3)();
      puVar3 = (undefined2 *)((int)*puVar1 + 8);
      (*(code *)*puVar3)();
      *(undefined4 *)(iVar5 + 0x11c) = 0;
      uVar4 = FUN_1608_70c6((uint)uVar7,(int)((ulong)uVar7 >> 0x10));
      return uVar4;
    }
  }
  return 0x1f5;
}


