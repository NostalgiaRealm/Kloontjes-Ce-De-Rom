
/* ==== FUN_1000aea0 @ 1000aea0 ==== 
 * signature: bool __cdecl FUN_1000aea0(undefined4 * param_1, ushort * param_2, undefined4 * param_3)
 * body: 1000aea0-1000aebd
 */

bool __cdecl FUN_1000aea0(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_1000a800(param_1,param_2,param_3);
  return (bool)('\x01' - (uVar1 == 0));
}


