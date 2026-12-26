
/* ==== FUN_100176c4 @ 100176c4 ==== 
 * signature: undefined4 __cdecl FUN_100176c4(undefined4 * param_1, undefined4 * param_2)
 * body: 100176c4-10017710
 */

undefined4 __cdecl FUN_100176c4(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (((param_2 != (undefined4 *)0x0) && (param_1 != (undefined4 *)0x0)) && (param_2[7] != 0)) {
    for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return 0xfffffffe;
}


