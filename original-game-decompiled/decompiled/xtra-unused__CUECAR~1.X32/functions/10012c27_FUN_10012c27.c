
/* ==== FUN_10012c27 @ 10012c27 ==== 
 * signature: undefined4 __stdcall FUN_10012c27(void)
 * body: 10012c27-10012cf5
 */

/* WARNING: Removing unreachable block (ram,0x10012c73) */

undefined4 FUN_10012c27(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  
  FUN_10004bd8();
  bVar4 = DAT_1001ce64 == (DWORD *)0x0;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  if (bVar4) {
    DVar1 = GetVersion();
    if (((DVar1 & 0x80000000) == 0) || (iVar2 = 1, 3 < (byte)DVar1)) {
      iVar2 = 0;
    }
    DAT_1001ce64 = FUN_10012640(&DAT_1001cea0,iVar2);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_1001ce64 + 8));
  if (*extraout_ECX == 0) {
    iVar2 = FUN_100126cf((int)DAT_1001ce64);
    *extraout_ECX = iVar2;
  }
  iVar2 = FUN_1001282a(DAT_1001ce64,*extraout_ECX);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 == 0) {
    uVar3 = (**(code **)(unaff_EBP + 8))();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    FUN_10012878();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_1001ce64 + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar3 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


