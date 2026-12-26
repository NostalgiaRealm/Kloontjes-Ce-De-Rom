
/* ==== FUN_10003024 @ 10003024 ==== 
 * signature: undefined4 __stdcall FUN_10003024(void)
 * body: 10003024-100031a0
 */

undefined4 FUN_10003024(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined ***)(unaff_EBP + -0x14) = &PTR_FUN_10014028;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  puVar4 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar4)(puVar4,&DAT_10014230,unaff_EBP + -0x10);
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    FUN_10004640((void *)(unaff_EBP + -0x1bc),s_Interface_Missing__10018030,(char *)0x0,0,0x80040014
                );
    __CxxThrowException_8(unaff_EBP + -0x1bc,&DAT_10016128);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = *(int *)(*(int *)(unaff_EBP + 8) + 0xc);
  if (iVar2 != 0) {
    *(int *)(unaff_EBP + -0x34) = iVar2 + 0x94;
    if (*(int *)(unaff_EBP + 0x14) == 0x20) {
      piVar1 = (int *)(iVar2 + 0x9c);
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x34))
                (*(int **)(unaff_EBP + -0x10),*(int *)(unaff_EBP + 0x10) + 0x684,piVar1);
      iVar2 = *piVar1;
      iVar3 = *(int *)(unaff_EBP + 8);
      *piVar1 = iVar2 << 4;
      piVar1 = *(int **)(iVar3 + 0xc);
      (**(code **)(*piVar1 + 0xf8))(piVar1,iVar2 << 4);
    }
    if (*(int *)(unaff_EBP + 0x14) == 0x21) {
      piVar1 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc);
      (**(code **)(*piVar1 + 0xd4))(piVar1);
      FUN_10008270((void *)(unaff_EBP + -0x30),*(int *)(unaff_EBP + 0x10) + 0x6b8,0);
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_10008cf0((void *)(unaff_EBP + -0x30),*(int *)(unaff_EBP + -0x34) + 0x10);
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_100031a1();
    }
    if (*(int *)(unaff_EBP + 0x14) == 0x22) {
      FUN_10008270((void *)(unaff_EBP + -0x30),*(int *)(unaff_EBP + 0x10) + 0x6ec,0);
      *(undefined1 *)(unaff_EBP + -4) = 2;
      FUN_10008cf0((void *)(unaff_EBP + -0x30),*(int *)(unaff_EBP + -0x34) + 0xc);
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_100031a9();
    }
    if (*(int *)(unaff_EBP + 0x14) == 0x18) {
      piVar1 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc);
      (**(code **)(*piVar1 + 0xd4))(piVar1);
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x44))
                (*(int **)(unaff_EBP + -0x10),*(int *)(unaff_EBP + 0x10) + 0x4e4,
                 *(int *)(*(int *)(unaff_EBP + 8) + 0xc) + 0xac,0xfff);
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100031bb();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}


