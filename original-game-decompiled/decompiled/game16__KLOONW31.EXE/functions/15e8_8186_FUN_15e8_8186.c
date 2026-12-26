
/* ==== FUN_15e8_8186 @ 15e8:8186 ==== 
 * signature: undefined __cdecl16far FUN_15e8_8186(void)
 * body: 15e8:8186-15e8:81d4
 */

void __cdecl16far FUN_15e8_8186(void)

{
  uint *puVar1;
  
  puVar1 = FUN_15e8_b068((uint *)0x0,'\x01',0x3d,(int *)*(undefined4 *)0xbc44);
  if (puVar1 != (uint *)0x0) {
    puVar1[0] = 4;
    puVar1[1] = 0;
    ((uint *)puVar1 + 2)[0] = 1;
    ((uint *)puVar1 + 2)[1] = 0;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xbc30 + 0x3c) = 1;
  }
  return;
}


