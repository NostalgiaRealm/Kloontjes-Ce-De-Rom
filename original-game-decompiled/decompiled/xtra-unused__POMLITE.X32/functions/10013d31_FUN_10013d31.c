
/* ==== FUN_10013d31 @ 10013d31 ==== 
 * signature: undefined * __stdcall FUN_10013d31(void)
 * body: 10013d31-10013d66
 */

undefined * FUN_10013d31(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_1001648c();
  *(undefined4 *)(unaff_EBP + -0x5c) = uVar1;
  *(undefined4 *)(unaff_EBP + -0x60) = **(undefined4 **)(unaff_EBP + -0x5c);
  uVar1 = (**(code **)(*(int *)(unaff_EBP + -0x60) + 0x44))
                    (*(undefined4 *)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -0x18) + 0x13c);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  FUN_100162a1(*(int **)(unaff_EBP + -0x58));
  return FUN_10013d67;
}


