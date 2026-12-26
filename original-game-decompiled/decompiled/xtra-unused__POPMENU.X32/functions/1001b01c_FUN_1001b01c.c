
/* ==== FUN_1001b01c @ 1001b01c ==== 
 * signature: undefined * __stdcall FUN_1001b01c(void)
 * body: 1001b01c-1001b084
 */

undefined * FUN_1001b01c(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_1000eda0(*(undefined4 **)(unaff_EBP + -0x128));
  **(undefined4 **)(unaff_EBP + 0xc) = uVar1;
  if (*(int *)(unaff_EBP + -0x11c) != 0) {
    *(undefined4 *)(unaff_EBP + -0x140) = *(undefined4 *)(unaff_EBP + -0x11c);
    *(undefined4 *)(unaff_EBP + -0x13c) = *(undefined4 *)(unaff_EBP + -0x140);
    if (*(int *)(unaff_EBP + -0x13c) != 0) {
      (**(code **)**(undefined4 **)(unaff_EBP + -0x13c))(1);
    }
    *(undefined4 *)(unaff_EBP + -0x11c) = 0;
  }
  return FUN_1001b085;
}


