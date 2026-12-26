
/* ==== FUN_1000b21c @ 1000b21c ==== 
 * signature: undefined4 __stdcall FUN_1000b21c(void)
 * body: 1000b21c-1000b23e
 */

undefined4 FUN_1000b21c(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  piVar1 = (int *)FUN_1000f49d();
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  FUN_1000ac6d(*(int **)(unaff_EBP + -0x1c));
  return 0x1000b1f2;
}


