
/* ==== FUN_1398_02d8 @ 1398:02d8 ==== 
 * signature: undefined __stdcall16far FUN_1398_02d8(undefined4 param_1)
 * body: 1398:02d8-1398:030a;1398:030c-1398:0320
 */

void __stdcall16far FUN_1398_02d8(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)((int)param_1 + 0x118) + 0x24);
  (*(code *)*puVar1)();
  return;
}


