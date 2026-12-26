
/* ==== FUN_15e8_1e3a @ 15e8:1e3a ==== 
 * signature: undefined2 * __stdcall16far FUN_15e8_1e3a(int param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6)
 * body: 15e8:1e3a-15e8:1e90
 */

undefined2 * __stdcall16far
FUN_15e8_1e3a(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined1 param_5,undefined1 param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)(*(code *)*(undefined2 *)(param_1 + 0x1c))();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  if (puVar3 != (undefined2 *)0x0) {
    *puVar3 = 0;
    *(undefined1 *)(puVar1 + 5) = param_6;
    *(undefined1 *)((int)puVar1 + 0xb) = param_5;
    *(undefined4 *)(puVar1 + 6) = param_4;
    *(undefined4 *)(puVar1 + 8) = param_3;
  }
  return puVar3;
}


