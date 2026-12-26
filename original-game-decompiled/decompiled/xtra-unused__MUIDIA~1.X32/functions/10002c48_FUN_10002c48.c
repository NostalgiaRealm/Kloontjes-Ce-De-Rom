
/* ==== FUN_10002c48 @ 10002c48 ==== 
 * signature: undefined FUN_10002c48(void)
 * body: 10002c48-10002c5f
 */

undefined4 FUN_10002c48(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = **(int **)(unaff_EBP + -0x24);
  (**(code **)(iVar1 + 0x14))();
  uVar2 = (**(code **)(iVar1 + 4))();
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  return 0x10002bf7;
}


