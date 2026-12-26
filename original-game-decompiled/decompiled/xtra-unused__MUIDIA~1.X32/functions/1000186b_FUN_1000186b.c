
/* ==== FUN_1000186b @ 1000186b ==== 
 * signature: undefined4 __stdcall FUN_1000186b(void)
 * body: 1000186b-1000187b
 */

undefined4 FUN_1000186b(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 4))();
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  return 0x1000184e;
}


