
/* ==== FUN_1220_07d0 @ 1220:07d0 ==== 
 * signature: undefined __stdcall16far FUN_1220_07d0(undefined4 param_1)
 * body: 1220:07d0-1220:07f4
 */

void __stdcall16far FUN_1220_07d0(undefined4 param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(param_1);
  if (in_DX != 0 || iVar1 != 0) {
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfeef;
  }
  return;
}


