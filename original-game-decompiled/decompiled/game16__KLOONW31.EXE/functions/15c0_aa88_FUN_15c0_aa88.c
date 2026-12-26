
/* ==== FUN_15c0_aa88 @ 15c0:aa88 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_aa88(undefined4 * param_1)
 * body: 15c0:aa88-15c0:aad5
 */

undefined2 __stdcall16far FUN_15c0_aa88(undefined4 *param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_15c0_aad6();
  if (in_DX == 0 && iVar1 == 0) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}


