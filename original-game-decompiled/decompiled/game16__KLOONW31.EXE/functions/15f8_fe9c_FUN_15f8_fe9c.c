
/* ==== FUN_15f8_fe9c @ 15f8:fe9c ==== 
 * signature: uint * __stdcall16far FUN_15f8_fe9c(undefined4 * param_1, undefined2 param_2)
 * body: 15f8:fe9c-15f8:fedd
 */

uint * __stdcall16far FUN_15f8_fe9c(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = FUN_1078_039c(8);
  if (puVar3 != (uint *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    uVar2 = ((uint *)puVar3)[1];
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
  }
  return puVar3;
}


