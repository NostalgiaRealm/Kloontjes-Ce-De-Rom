
/* ==== FUN_15c8_7206 @ 15c8:7206 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_7206(undefined4 param_1)
 * body: 15c8:7206-15c8:722e
 */

undefined2 __stdcall16far FUN_15c8_7206(undefined4 param_1)

{
  int iVar1;
  int in_DX;
  undefined2 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_1010_01b6(param_1);
  if (in_DX != 0 || iVar1 != 0) {
    uVar2 = *(undefined2 *)(iVar1 + 0x26);
  }
  return uVar2;
}


