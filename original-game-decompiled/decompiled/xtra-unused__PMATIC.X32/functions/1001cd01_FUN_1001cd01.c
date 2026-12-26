
/* ==== FUN_1001cd01 @ 1001cd01 ==== 
 * signature: undefined * __stdcall FUN_1001cd01(void)
 * body: 1001cd01-1001cd36
 */

undefined * FUN_1001cd01(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_1001fbb2();
  *(undefined4 *)(unaff_EBP + -0x5c) = uVar1;
  *(undefined4 *)(unaff_EBP + -0x60) = **(undefined4 **)(unaff_EBP + -0x5c);
  uVar1 = (**(code **)(*(int *)(unaff_EBP + -0x60) + 0x44))
                    (*(undefined4 *)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -0x18) + 0x13c);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  FUN_1001f741(*(int **)(unaff_EBP + -0x58));
  return FUN_1001cd37;
}


