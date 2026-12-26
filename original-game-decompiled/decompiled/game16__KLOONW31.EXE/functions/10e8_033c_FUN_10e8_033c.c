
/* ==== FUN_10e8_033c @ 10e8:033c ==== 
 * signature: uint * __stdcall16far FUN_10e8_033c(undefined4 param_1, undefined4 param_2)
 * body: 10e8:033c-10e8:0376
 */

uint * __stdcall16far FUN_10e8_033c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = FUN_1068_05e8(1,8);
  if (puVar3 != (uint *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    uVar2 = ((uint *)puVar3)[1];
    *puVar1 = param_1;
    puVar1[1] = param_2;
  }
  return puVar3;
}


