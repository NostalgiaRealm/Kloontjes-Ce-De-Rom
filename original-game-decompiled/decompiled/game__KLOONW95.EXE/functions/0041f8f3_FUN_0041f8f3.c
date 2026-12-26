
/* ==== FUN_0041f8f3 @ 0041f8f3 ==== 
 * signature: undefined __stdcall FUN_0041f8f3(undefined4 param_1)
 * body: 0041f8f3-0041f908
 */

void FUN_0041f8f3(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(param_1);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) & 0xfeef;
  }
  return;
}


