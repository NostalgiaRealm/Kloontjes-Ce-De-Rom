
/* ==== FUN_15d0_d49e @ 15d0:d49e ==== 
 * signature: undefined __stdcall16far FUN_15d0_d49e(undefined2 param_1, undefined2 param_2)
 * body: 15d0:d49e-15d0:d4bf
 */

void __stdcall16far FUN_15d0_d49e(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_15d0_d2ac('\x01',uVar1,CONCAT22(param_2,param_1));
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x7e);
  return;
}


