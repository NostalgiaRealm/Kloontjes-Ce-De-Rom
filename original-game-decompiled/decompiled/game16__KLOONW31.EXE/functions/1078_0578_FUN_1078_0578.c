
/* ==== FUN_1078_0578 @ 1078:0578 ==== 
 * signature: undefined __stdcall16far FUN_1078_0578(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1078:0578-1078:05b6;1078:05b8-1078:05d9
 */

void __stdcall16far FUN_1078_0578(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if (*(int *)(iVar2 + 0x11e) == 0 && (undefined4 *)*(int *)(iVar2 + 0x11c) == (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar2 + 0x118) + 0x1c);
    uVar4 = (*(code *)*puVar1)();
  }
  else {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar2 + 0x11c) + 0x28);
    uVar4 = (*(code *)*puVar1)();
  }
  FUN_1608_70c6((uint)uVar4,(int)((ulong)uVar4 >> 0x10));
  return;
}


