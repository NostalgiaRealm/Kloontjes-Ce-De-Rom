
/* ==== FUN_15f0_96b4 @ 15f0:96b4 ==== 
 * signature: uint * __stdcall16far FUN_15f0_96b4(undefined4 * param_1, undefined2 param_2)
 * body: 15f0:96b4-15f0:96de;15f0:96e0-15f0:96f3
 */

uint * __stdcall16far FUN_15f0_96b4(undefined4 *param_1,undefined2 param_2)

{
  uint *puVar1;
  
  puVar1 = FUN_15f0_97a6((undefined4 *)CONCAT22(param_2,param_1));
  if (puVar1 == (uint *)0x0) {
    FUN_14f0_013c();
    return (uint *)0x0;
  }
  FUN_11d0_0000((undefined4 *)CONCAT22(param_2,param_1));
  return puVar1;
}


