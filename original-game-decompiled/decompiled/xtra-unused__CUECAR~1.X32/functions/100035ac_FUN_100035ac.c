
/* ==== FUN_100035ac @ 100035ac ==== 
 * signature: undefined4 __stdcall FUN_100035ac(void)
 * body: 100035ac-10003643
 */

undefined4 FUN_100035ac(void)

{
  undefined4 uVar1;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x20));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (*(LPCSTR *)(unaff_EBP + 8) != (LPCSTR)0x0) {
    FUN_10001d42((void *)(extraout_ECX + 0x3c),*(LPCSTR *)(unaff_EBP + 8));
  }
  if (*(LPCSTR *)(unaff_EBP + 0xc) != (LPCSTR)0x0) {
    FUN_10001d42((void *)(extraout_ECX + 100),*(LPCSTR *)(unaff_EBP + 0xc));
  }
  if (*(LPCSTR *)(unaff_EBP + 0x10) != (LPCSTR)0x0) {
    FUN_10001d42((void *)(extraout_ECX + 0x8c),*(LPCSTR *)(unaff_EBP + 0x10));
  }
  if (*(LPCSTR *)(unaff_EBP + 0x14) != (LPCSTR)0x0) {
    FUN_10001d42((void *)(extraout_ECX + 0xb4),*(LPCSTR *)(unaff_EBP + 0x14));
  }
  *(undefined4 *)(unaff_EBP + -0x14) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000365a();
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


