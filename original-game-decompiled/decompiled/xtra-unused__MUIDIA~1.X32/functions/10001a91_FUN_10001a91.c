
/* ==== FUN_10001a91 @ 10001a91 ==== 
 * signature: undefined FUN_10001a91(void)
 * body: 10001a91-10001aa8
 */

undefined4 FUN_10001a91(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = **(int **)(unaff_EBP + -0x18);
  (**(code **)(iVar1 + 0x14))();
  uVar2 = (**(code **)(iVar1 + 4))();
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  return 0x10001a78;
}


