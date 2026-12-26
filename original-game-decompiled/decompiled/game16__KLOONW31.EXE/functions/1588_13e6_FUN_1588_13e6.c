
/* ==== FUN_1588_13e6 @ 1588:13e6 ==== 
 * signature: undefined4 * __cdecl16far FUN_1588_13e6(undefined4 * param_1, undefined2 param_2)
 * body: 1588:13e6-1588:144c
 */

undefined4 * __cdecl16far FUN_1588_13e6(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  puVar4 = (undefined4 *)(*(code *)*puVar1)();
  uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined4 *)puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined2 *)puVar4 = 0x2e1e;
    *(undefined2 *)((int)puVar2 + 2) = (uint *)&UINT_1628_1620;
    *(undefined4 **)(puVar2 + 1) = param_1;
    *(undefined2 *)((int)puVar2 + 6) = param_2;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined2 *)((int)puVar2 + 0xe) = 0;
    *(undefined2 *)(puVar2 + 3) = 0;
    puVar1 = (undefined2 *)((int)*puVar4 + 4);
    (*(code *)*puVar1)();
  }
  return puVar2;
}


