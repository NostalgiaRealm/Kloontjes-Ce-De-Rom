
/* ==== FUN_1001d262 @ 1001d262 ==== 
 * signature: undefined4 __stdcall FUN_1001d262(void)
 * body: 1001d262-1001d330
 */

/* WARNING: Removing unreachable block (ram,0x1001d2ae) */

undefined4 FUN_1001d262(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  
  FUN_1000ecf8();
  bVar4 = DAT_10026b54 == (DWORD *)0x0;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  if (bVar4) {
    DVar1 = GetVersion();
    if (((DVar1 & 0x80000000) == 0) || (iVar2 = 1, 3 < (byte)DVar1)) {
      iVar2 = 0;
    }
    DAT_10026b54 = FUN_1001cc7b(&DAT_10026b90,iVar2);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_10026b54 + 8));
  if (*extraout_ECX == 0) {
    iVar2 = FUN_1001cd0a((int)DAT_10026b54);
    *extraout_ECX = iVar2;
  }
  iVar2 = FUN_1001ce65(DAT_10026b54,*extraout_ECX);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 == 0) {
    uVar3 = (**(code **)(unaff_EBP + 8))();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    FUN_1001ceb3();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_10026b54 + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar3 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


