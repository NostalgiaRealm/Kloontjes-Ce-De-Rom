
/* ==== FUN_100027b9 @ 100027b9 ==== 
 * signature: undefined FUN_100027b9(void)
 * body: 100027b9-100027d0
 */

undefined4 FUN_100027b9(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = **(int **)(unaff_EBP + -0x1c);
  (**(code **)(iVar1 + 0x14))();
  uVar2 = (**(code **)(iVar1 + 4))();
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  return 0x10002787;
}


