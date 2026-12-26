
/* ==== FUN_10001441 @ 10001441 ==== 
 * signature: undefined FUN_10001441(void)
 * body: 10001441-10001463
 */

undefined4 FUN_10001441(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = **(int **)(unaff_EBP + -0x24);
  uVar2 = (**(code **)(iVar1 + 4))();
  **(undefined4 **)(unaff_EBP + 8) = uVar2;
  **(undefined4 **)(unaff_EBP + -0x18) = 0;
  (**(code **)(iVar1 + 0x14))();
  return 0x100013ff;
}


