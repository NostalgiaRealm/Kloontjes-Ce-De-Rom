
/* ==== FUN_10002a14 @ 10002a14 ==== 
 * signature: undefined4 __stdcall FUN_10002a14(void)
 * body: 10002a14-10002abc
 */

undefined4 FUN_10002a14(void)

{
  void *this;
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  char cVar2;
  
  FUN_1000b840();
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x34))(*(undefined4 *)(unaff_EBP + 0x10));
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x3c))(*(undefined4 *)(unaff_EBP + 0x14));
  cVar2 = '\x01';
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  this = FUN_10008170((void *)(unaff_EBP + -0x30),unaff_EBP + -0x14,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_100081d0(this,cVar2);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002ad7();
  uVar1 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x80))();
  FUN_10006b60((void *)(unaff_EBP + -0x20),uVar1,0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -4) = 2;
  FUN_10007450((void *)(unaff_EBP + -0x20),unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002ac5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}


