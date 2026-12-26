
/* ==== FUN_1398_020a @ 1398:020a ==== 
 * signature: undefined __stdcall16far FUN_1398_020a(undefined4 param_1)
 * body: 1398:020a-1398:0235
 */

void __stdcall16far FUN_1398_020a(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)((int)param_1 + 0x118) + 0x50);
  uVar3 = (*(code *)*puVar1)();
  FUN_1608_70c6((uint)uVar3,(int)((ulong)uVar3 >> 0x10));
  return;
}


