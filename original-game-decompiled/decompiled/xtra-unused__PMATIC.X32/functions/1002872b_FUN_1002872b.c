
/* ==== FUN_1002872b @ 1002872b ==== 
 * signature: undefined4 * __cdecl FUN_1002872b(SIZE_T param_1)
 * body: 1002872b-1002876a
 */

undefined4 * __cdecl FUN_1002872b(SIZE_T param_1)

{
  undefined4 *puVar1;
  
  if (DAT_1002bfb8 == 0) {
    DAT_1002bfb8 = 1;
    puVar1 = (undefined4 *)&DAT_1002bfc0;
  }
  else {
    puVar1 = LocalAlloc(0,param_1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100142cc(puVar1,0,param_1);
  }
  return puVar1;
}


