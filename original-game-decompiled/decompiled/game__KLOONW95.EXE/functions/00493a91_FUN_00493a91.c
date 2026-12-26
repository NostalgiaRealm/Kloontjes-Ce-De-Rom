
/* ==== FUN_00493a91 @ 00493a91 ==== 
 * signature: undefined __stdcall FUN_00493a91(uint * param_1, undefined1 param_2)
 * body: 00493a91-00493ab4
 */

void FUN_00493a91(uint *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x1a) = param_2;
    FUN_00491607(*param_1,8);
  }
  return;
}


