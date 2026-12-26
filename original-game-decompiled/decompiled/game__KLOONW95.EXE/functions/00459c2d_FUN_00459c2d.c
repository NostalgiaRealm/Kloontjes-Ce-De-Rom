
/* ==== FUN_00459c2d @ 00459c2d ==== 
 * signature: undefined4 __stdcall FUN_00459c2d(undefined * param_1)
 * body: 00459c2d-00459c44
 */

undefined4 FUN_00459c2d(undefined *param_1)

{
  undefined4 *puVar1;
  
  while( true ) {
    puVar1 = FUN_00459da3(param_1);
    if (puVar1 != (undefined4 *)0x0) break;
    param_1 = (undefined *)0x0;
  }
  return puVar1[5];
}


