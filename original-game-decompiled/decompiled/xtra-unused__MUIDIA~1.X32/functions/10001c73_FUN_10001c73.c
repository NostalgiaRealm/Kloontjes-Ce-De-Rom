
/* ==== FUN_10001c73 @ 10001c73 ==== 
 * signature: undefined FUN_10001c73(void)
 * body: 10001c73-10001c8a
 */

undefined4 FUN_10001c73(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = **(int **)(unaff_EBP + -0x18);
  (**(code **)(iVar1 + 0x14))();
  uVar2 = (**(code **)(iVar1 + 4))();
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  return 0x10001c5a;
}


