
/* ==== FUN_1001222d @ 1001222d ==== 
 * signature: undefined __stdcall FUN_1001222d(void)
 * body: 1001222d-10012330
 */

void FUN_1001222d(void)

{
  ATOM AVar1;
  int *piVar2;
  HGLOBAL pvVar3;
  int iVar4;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_100151a4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((int *)extraout_ECX[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0x1e] + 4))(1);
  }
  piVar2 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0xa0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(1);
  }
  iVar4 = FUN_10011bf8();
  if (*(char *)(iVar4 + 0x14) == '\0') {
    if (DAT_10019730 != (int *)0x0) {
      (**(code **)(*DAT_10019730 + 4))(1);
      DAT_10019730 = (int *)0x0;
    }
    if (DAT_1001972c != (int *)0x0) {
      (**(code **)(*DAT_1001972c + 4))(1);
      DAT_1001972c = (int *)0x0;
    }
  }
  pvVar3 = *(HGLOBAL *)(*(int *)(unaff_EBP + -0x10) + 0x8c);
  if (pvVar3 != (HGLOBAL)0x0) {
    FUN_10010cca(pvVar3);
  }
  pvVar3 = *(HGLOBAL *)(*(int *)(unaff_EBP + -0x10) + 0x90);
  if (pvVar3 != (HGLOBAL)0x0) {
    FUN_10010cca(pvVar3);
  }
  AVar1 = *(ATOM *)(*(int *)(unaff_EBP + -0x10) + 0xa8);
  if (AVar1 != 0) {
    GlobalDeleteAtom(AVar1);
  }
  AVar1 = *(ATOM *)(*(int *)(unaff_EBP + -0x10) + 0xaa);
  if (AVar1 != 0) {
    GlobalDeleteAtom(AVar1);
  }
  piVar2 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0xa4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(1);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001233b();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


