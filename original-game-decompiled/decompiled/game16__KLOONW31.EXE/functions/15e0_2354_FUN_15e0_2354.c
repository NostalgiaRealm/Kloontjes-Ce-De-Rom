
/* ==== FUN_15e0_2354 @ 15e0:2354 ==== 
 * signature: undefined2 __cdecl16far FUN_15e0_2354(undefined4 param_1, undefined4 param_2)
 * body: 15e0:2354-15e0:2371
 */

undefined2 __cdecl16far FUN_15e0_2354(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  *(undefined4 *)((int)uVar1 + 0x18) = param_2;
  return 0;
}


