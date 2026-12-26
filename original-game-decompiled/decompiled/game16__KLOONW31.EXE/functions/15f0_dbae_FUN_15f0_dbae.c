
/* ==== FUN_15f0_dbae @ 15f0:dbae ==== 
 * signature: uint * __stdcall16far FUN_15f0_dbae(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 15f0:dbae-15f0:dbf4
 */

uint * __stdcall16far FUN_15f0_dbae(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint *puVar1;
  
  puVar1 = FUN_1068_05e8(3,0x2c);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  FUN_15f0_d824((undefined4 *)puVar1,param_1,param_2,param_3);
  FUN_15f0_d7d8(puVar1);
  return puVar1;
}


