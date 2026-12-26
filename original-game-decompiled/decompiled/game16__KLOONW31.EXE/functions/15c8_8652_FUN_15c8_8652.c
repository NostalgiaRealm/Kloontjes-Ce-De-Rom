
/* ==== FUN_15c8_8652 @ 15c8:8652 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_8652(undefined4 param_1)
 * body: 15c8:8652-15c8:867b
 */

undefined2 __stdcall16far FUN_15c8_8652(undefined4 param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(param_1);
  if (in_DX == 0 && iVar1 == 0) {
    return 0;
  }
  return *(undefined2 *)(iVar1 + 0x2e);
}


