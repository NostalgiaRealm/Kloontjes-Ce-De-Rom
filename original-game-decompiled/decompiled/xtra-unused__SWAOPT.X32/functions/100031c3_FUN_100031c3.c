
/* ==== FUN_100031c3 @ 100031c3 ==== 
 * signature: uint __stdcall FUN_100031c3(void)
 * body: 100031c3-10003437;10003448-100034d5;100034eb-10003510
 */

uint FUN_100031c3(void)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  if ((*(int *)(unaff_EBP + 0x14) == 0x28) || (*(int *)(unaff_EBP + 0x14) == 0x2a)) {
    piVar3 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc);
    (**(code **)(*piVar3 + 0xd4))(piVar3);
    (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x14))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x14));
  }
  piVar3 = (int *)(*(int *)(unaff_EBP + 8) + 0xc);
  *(int **)(unaff_EBP + -0x10) = piVar3;
  if (*piVar3 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0x29) {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(undefined ***)(unaff_EBP + -0x18) = &PTR_FUN_10014028;
      puVar4 = (undefined4 *)FUN_10005730();
      (**(code **)*puVar4)(puVar4,&DAT_10014230,unaff_EBP + -0x14);
      if (*(int *)(unaff_EBP + -0x14) == 0) {
        FUN_10004640((void *)(unaff_EBP + -0x328),s_Interface_Missing__10018030,(char *)0x0,0,
                     0x80040014);
        __CxxThrowException_8(unaff_EBP + -0x328,&DAT_10016128);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(int *)(unaff_EBP + -0x1a0) = *(int *)(unaff_EBP + 0x10) + 0x4e4;
      (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x44))
                (*(int **)(unaff_EBP + -0x14),*(undefined4 *)(unaff_EBP + -0x1a0),
                 **(int **)(unaff_EBP + -0x10) + 0xac,0xfff);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_10003440();
      (**(code **)(**(int **)(unaff_EBP + 8) + 0x1c))
                (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                 **(int **)(unaff_EBP + -0x10) + 0xac);
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(undefined ***)(unaff_EBP + -0x18) = &PTR_FUN_10014028;
      puVar4 = (undefined4 *)FUN_10005730();
      (**(code **)*puVar4)(puVar4,&DAT_10014230,unaff_EBP + -0x14);
      if (*(int *)(unaff_EBP + -0x14) == 0) {
        FUN_10004640((void *)(unaff_EBP + -0x4b4),s_Interface_Missing__10018030,(char *)0x0,0,
                     0x80040014);
        __CxxThrowException_8(unaff_EBP + -0x4b4,&DAT_10016128);
      }
      *(undefined4 *)(unaff_EBP + -4) = 1;
      (**(code **)(**(int **)(unaff_EBP + -0x14) + 100))
                (*(int **)(unaff_EBP + -0x14),**(int **)(unaff_EBP + -0x10) + 0xac,
                 *(undefined4 *)(unaff_EBP + -0x1a0));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_10003438();
      (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                (*(undefined4 *)(unaff_EBP + 0xc),0x18,*(int *)(unaff_EBP + 0x10) + 0x4e0);
    }
    if (*(int *)(unaff_EBP + 0x14) == 3) {
      piVar3 = (int *)**(int **)(unaff_EBP + -0x10);
      if (piVar3[0x2a] == 3) {
        (**(code **)(*piVar3 + 0xd4))(piVar3);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x1a0) = 0;
        *(undefined ***)(unaff_EBP + -0x1a4) = &PTR_FUN_10014028;
        puVar4 = (undefined4 *)FUN_10005730();
        (**(code **)*puVar4)(puVar4,&DAT_10014230,unaff_EBP + -0x1a0);
        if (*(int *)(unaff_EBP + -0x1a0) == 0) {
          FUN_10004640((void *)(unaff_EBP + -0x19c),s_Interface_Missing__10018030,(char *)0x0,0,
                       0x80040014);
          __CxxThrowException_8(unaff_EBP + -0x19c,&DAT_10016128);
        }
        *(undefined4 *)(unaff_EBP + -4) = 2;
        (**(code **)(**(int **)(unaff_EBP + -0x1a0) + 0x44))
                  (*(int **)(unaff_EBP + -0x1a0),*(int *)(unaff_EBP + 0x10) + 0x4e4,
                   **(int **)(unaff_EBP + -0x10) + 0xac,0xfff);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_100034e0();
        (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + -0x10) + 0xd8))
                  ((int *)**(undefined4 **)(unaff_EBP + -0x10));
        if (*(int *)(**(int **)(unaff_EBP + -0x10) + 0xa8) == 3) {
          piVar3 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *(undefined **)(*(int *)(unaff_EBP + 0x10) + 0xb4) = &DAT_1001a850;
          *(undefined4 *)(*piVar3 + 0x1c) = 1;
        }
        else {
          piVar3 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *(undefined **)(*(int *)(unaff_EBP + 0x10) + 0xb4) = &DAT_1001a830;
          *(undefined4 *)(*piVar3 + 0x1c) = 0;
        }
        pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x20);
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),3,*(int *)(unaff_EBP + 0x10) + 0x9c);
        (**(code **)(*(int *)*piVar3 + 0x1c))((int *)*piVar3,*(undefined4 *)(unaff_EBP + 0x10));
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),0xd,*(int *)(unaff_EBP + 0x10) + 0x2a4);
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),0xe,*(int *)(unaff_EBP + 0x10) + 0x2d8);
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),0x10,*(int *)(unaff_EBP + 0x10) + 0x340);
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),0x11,*(int *)(unaff_EBP + 0x10) + 0x374);
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),0xf,*(int *)(unaff_EBP + 0x10) + 0x30c);
      }
    }
  }
  iVar2 = *(int *)(unaff_EBP + 0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return -(uint)(iVar2 == 0) & 0x80040001;
}


