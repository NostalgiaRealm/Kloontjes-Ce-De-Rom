
/* ==== switchD_10006592::caseD_0 @ 100065cc ==== 
 * signature: undefined __stdcall caseD_0(void)
 * body: 100065cc-100065fc;10006605-1000676a;100067a5-100067b7
 */

void switchD_10006592::caseD_0(void)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  void *this;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int unaff_EBP;
  char *pcVar11;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10006800(*(void **)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x3c),(int *)(unaff_EBP + -0x40),
               (int *)(unaff_EBP + -0x44),(int *)(unaff_EBP + -0x18),(int *)(unaff_EBP + -0x48),
               (int *)(unaff_EBP + -0x4c),1);
  *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x10) + 4) + 0xc) = 1;
  FUN_10013710((int *)(unaff_EBP + -100));
  uVar4 = DAT_1002b19c;
  puVar3 = PTR_s_CMuiCore_10028868;
  iVar2 = *(int *)(*(int *)(unaff_EBP + -0x10) + 4);
  if ((*(int *)(unaff_EBP + -0x58) < *(int *)(iVar2 + 0x1c)) ||
     (*(int *)(unaff_EBP + -0x5c) < *(int *)(iVar2 + 0x20))) {
    *(undefined4 *)(unaff_EBP + -0x98) = 0;
    *(undefined ***)(unaff_EBP + -0x9c) = &PTR_FUN_10020868;
    FUN_10003150((void *)(unaff_EBP + -0x328),uVar4);
    pcVar5 = (char *)(**(code **)(*(int *)(unaff_EBP + -0x328) + 4))(puVar3,1);
    uVar7 = 0xffffffff;
    pcVar11 = pcVar5;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 + 1;
    puVar6 = (undefined4 *)FUN_10013c20(uVar7);
    *(undefined4 **)(unaff_EBP + -0x98) = puVar6;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    uVar8 = 0xffffffff;
    do {
      pcVar11 = pcVar5;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar5 = pcVar11 + -uVar8;
    pcVar11 = (char *)(*(int *)(unaff_EBP + -0x98) + 1);
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if (uVar7 < 0x100) {
      **(char **)(unaff_EBP + -0x98) = (char)uVar7 + -2;
    }
    else {
      **(undefined1 **)(unaff_EBP + -0x98) = 0xff;
    }
    *(undefined4 *)(unaff_EBP + -4) = 8;
    FUN_10017b20((void *)(unaff_EBP + -0x538),(char *)(*(int *)(unaff_EBP + -0x98) + 1),(char *)0x0,
                 0,0x800407d8);
    __CxxThrowException_8(unaff_EBP + -0x538,&DAT_10021fd0);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_1000677b();
  }
  this = (void *)FUN_10013c20(0x44);
  *(void **)(unaff_EBP + -0x98) = this;
  piVar10 = (int *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 9;
  if (this != (void *)0x0) {
    piVar10 = FUN_1000ebf0(this,*(int *)(*(int *)(unaff_EBP + -0x10) + 4),
                           *(int *)(unaff_EBP + -0x10));
  }
  iVar2 = *(int *)(unaff_EBP + -0x10);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(int **)(iVar2 + 0x10) = piVar10;
  (**(code **)(*piVar10 + 0x20))(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x1c));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


