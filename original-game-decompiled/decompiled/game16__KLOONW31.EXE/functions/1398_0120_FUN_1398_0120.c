
/* ==== FUN_1398_0120 @ 1398:0120 ==== 
 * signature: uint __stdcall16far FUN_1398_0120(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1398:0120-1398:0140;1398:0142-1398:0167
 */

uint __stdcall16far FUN_1398_0120(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (undefined4 *)*(int *)((int)param_3 + 0x11c);
  iVar2 = *(int *)((int)param_3 + 0x11e);
  if (iVar2 == 0 && puVar1 == (undefined4 *)0x0) {
    uVar4 = 0x1f5;
  }
  else {
    puVar3 = (undefined2 *)((int)*puVar1 + 0x38);
    uVar6 = (*(code *)*puVar3)();
    uVar4 = FUN_1608_70c6((uint)uVar6,(int)((ulong)uVar6 >> 0x10));
  }
  return uVar4;
}


