
/* ==== FUN_1001e9a0 @ 1001e9a0 ==== 
 * signature: undefined4 * __cdecl FUN_1001e9a0(SIZE_T param_1)
 * body: 1001e9a0-1001e9df
 */

undefined4 * __cdecl FUN_1001e9a0(SIZE_T param_1)

{
  undefined4 *puVar1;
  
  if (DAT_10022fb8 == 0) {
    DAT_10022fb8 = 1;
    puVar1 = (undefined4 *)&DAT_10022fc0;
  }
  else {
    puVar1 = LocalAlloc(0,param_1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1000be6c(puVar1,0,param_1);
  }
  return puVar1;
}


