
/* ==== FUN_100139bd @ 100139bd ==== 
 * signature: undefined * __stdcall FUN_100139bd(void)
 * body: 100139bd-100139f2
 */

undefined * FUN_100139bd(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_1001648c();
  *(undefined4 *)(unaff_EBP + -0x50) = uVar1;
  *(undefined4 *)(unaff_EBP + -0x54) = **(undefined4 **)(unaff_EBP + -0x50);
  uVar1 = (**(code **)(*(int *)(unaff_EBP + -0x54) + 0x44))
                    (*(undefined4 *)(unaff_EBP + -0x4c),*(int *)(unaff_EBP + -0x18) + 0x13c);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  FUN_100162a1(*(int **)(unaff_EBP + -0x4c));
  return FUN_100139f3;
}


