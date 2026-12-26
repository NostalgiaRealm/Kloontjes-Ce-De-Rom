
/* ==== FUN_1528_0884 @ 1528:0884 ==== 
 * signature: undefined2 __stdcall16far FUN_1528_0884(undefined4 * param_1)
 * body: 1528:0884-1528:08b0
 */

undefined2 __stdcall16far FUN_1528_0884(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_15f8_a600((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
  if (puVar1 != (undefined4 *)0x0) {
    return *(undefined2 *)((int)*puVar1 + 0x3a);
  }
  return 0;
}


