
/* ==== FUN_1001c98d @ 1001c98d ==== 
 * signature: undefined * __stdcall FUN_1001c98d(void)
 * body: 1001c98d-1001c9c2
 */

undefined * FUN_1001c98d(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_1001fbb2();
  *(undefined4 *)(unaff_EBP + -0x50) = uVar1;
  *(undefined4 *)(unaff_EBP + -0x54) = **(undefined4 **)(unaff_EBP + -0x50);
  uVar1 = (**(code **)(*(int *)(unaff_EBP + -0x54) + 0x44))
                    (*(undefined4 *)(unaff_EBP + -0x4c),*(int *)(unaff_EBP + -0x18) + 0x13c);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  FUN_1001f741(*(int **)(unaff_EBP + -0x4c));
  return FUN_1001c9c3;
}


