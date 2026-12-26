
/* ==== FUN_15f8_d9d4 @ 15f8:d9d4 ==== 
 * signature: uint * __stdcall16far FUN_15f8_d9d4(undefined2 param_1, undefined4 param_2)
 * body: 15f8:d9d4-15f8:da14
 */

uint * __stdcall16far FUN_15f8_d9d4(undefined2 param_1,undefined4 param_2)

{
  uint *puVar1;
  
  puVar1 = FUN_1120_066a(0,0,0,10);
  if ((int)((ulong)puVar1 >> 0x10) != 0 || (uint *)puVar1 != (uint *)0x0) {
    *(undefined4 *)((int)*(undefined4 *)puVar1 + 4) = param_2;
    *(undefined2 *)((int)*(undefined4 *)puVar1 + 8) = param_1;
  }
  return puVar1;
}


