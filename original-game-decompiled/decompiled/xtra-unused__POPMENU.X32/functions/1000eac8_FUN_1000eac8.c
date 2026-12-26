
/* ==== FUN_1000eac8 @ 1000eac8 ==== 
 * signature: undefined __stdcall FUN_1000eac8(void)
 * body: 1000eac8-1000ebd5
 */

void FUN_1000eac8(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x40) == 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x38) + 0x18))
              (*(undefined4 *)(*(int *)(unaff_EBP + -0x58) + 4),0);
    (**(code **)(**(int **)(unaff_EBP + -0x38) + 0x28))();
    uVar1 = FUN_1000ec91(*(void **)(unaff_EBP + -0x38),*(BITMAPINFO **)(unaff_EBP + -0x14),
                         *(void **)(unaff_EBP + -0x3c));
    *(undefined4 *)(unaff_EBP + -0x40) = uVar1;
    if (*(int *)(unaff_EBP + -0x40) == 0) {
      (**(code **)(**(int **)(unaff_EBP + -0x38) + 0x14))(unaff_EBP + -0x34);
      (**(code **)(**(int **)(unaff_EBP + -0x58) + 0x14))(unaff_EBP + -0x20);
      (**(code **)(**(int **)(unaff_EBP + -0x38) + 0x3c))
                (*(undefined4 *)(unaff_EBP + -0x58),unaff_EBP + -0x34,unaff_EBP + -0x20,0);
    }
  }
  iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x38) + 0x30))();
  if (iVar2 != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x38) + 0x2c))();
  }
  if (*(int *)(unaff_EBP + -0x2c) == 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x58) + 0x2c))();
  }
  GlobalUnlock(*(HGLOBAL *)(unaff_EBP + -0x24));
  if (*(int *)(unaff_EBP + -0x38) != 0) {
    *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(unaff_EBP + -0x54);
    if (*(int *)(unaff_EBP + -0x50) != 0) {
      (**(code **)**(undefined4 **)(unaff_EBP + -0x50))(1);
    }
  }
  FUN_1000ebed();
  return;
}


