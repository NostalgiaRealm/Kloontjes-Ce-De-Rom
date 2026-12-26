
/* ==== FUN_10002352 @ 10002352 ==== 
 * signature: undefined FUN_10002352(void)
 * body: 10002352-10002369
 */

undefined4 FUN_10002352(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = **(int **)(unaff_EBP + -0x24);
  (**(code **)(iVar1 + 0x14))();
  uVar2 = (**(code **)(iVar1 + 4))();
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  return 0x10002301;
}


