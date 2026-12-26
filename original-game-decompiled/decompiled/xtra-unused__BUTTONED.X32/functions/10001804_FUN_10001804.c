
/* ==== FUN_10001804 @ 10001804 ==== 
 * signature: undefined4 __stdcall FUN_10001804(void)
 * body: 10001804-1000181f
 */

undefined4 FUN_10001804(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + 8) != 0) {
    GlobalFree(*(HGLOBAL *)(unaff_EBP + 8));
  }
  return 0x100017dc;
}


