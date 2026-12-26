
/* ==== FUN_1588_077c @ 1588:077c ==== 
 * signature: undefined2 __cdecl16far FUN_1588_077c(undefined2 * param_1)
 * body: 1588:077c-1588:07ae;1588:07b0-1588:07ef
 */

undefined2 __cdecl16far FUN_1588_077c(undefined2 *param_1)

{
  undefined4 *puVar1;
  int in_DX;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar1 = FUN_1618_9878(0x1000,0,0x100,0,(undefined4 *)0x0,0,0,0);
  if (in_DX != 0 || puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*puVar1 + 0xc);
    puVar3 = (undefined2 *)(*(code *)*puVar3)((uint *)&UINT_1628_1618,puVar1,in_DX,0x128,0);
    uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = puVar1;
      ((undefined2 *)puVar3)[1] = in_DX;
      *param_1 = (undefined2 *)puVar3;
      ((undefined2 *)param_1)[1] = uVar2;
      return 0;
    }
  }
  return 2;
}


