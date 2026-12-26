
/* ==== FUN_15f0_246a @ 15f0:246a ==== 
 * signature: undefined __cdecl16far FUN_15f0_246a(void)
 * body: 15f0:246a-15f0:2493
 */

void __cdecl16far FUN_15f0_246a(void)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int in_DX;
  
  puVar2 = (undefined4 *)FUN_15f0_23be();
  if (in_DX != 0 || puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)*puVar2;
    *puVar1 = 0xb490;
    ((undefined2 *)puVar1)[1] = (uint *)&UINT_1628_1620;
  }
  return;
}


