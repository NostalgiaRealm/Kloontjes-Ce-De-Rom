
/* ==== FUN_100181fa @ 100181fa ==== 
 * signature: undefined4 __stdcall FUN_100181fa(void)
 * body: 100181fa-1001821c
 */

undefined4 FUN_100181fa(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  piVar1 = (int *)FUN_10017235();
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  CException::Delete(*(CException **)(unaff_EBP + -0x1c));
  return 0x100181d0;
}


