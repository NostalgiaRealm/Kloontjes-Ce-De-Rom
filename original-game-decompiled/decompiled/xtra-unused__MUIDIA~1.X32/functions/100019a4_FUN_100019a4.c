
/* ==== FUN_100019a4 @ 100019a4 ==== 
 * signature: undefined FUN_100019a4(void)
 * body: 100019a4-100019ca
 */

undefined4 FUN_100019a4(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = **(int **)(unaff_EBP + -0x20);
  uVar2 = (**(code **)(iVar1 + 4))();
  **(undefined4 **)(unaff_EBP + 8) = uVar2;
  *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x14) + 4) + 0x18) = 0;
  (**(code **)(iVar1 + 0x14))();
  return 0x1000195e;
}


