
/* ==== FID_conflict:~CPtrList @ 100162f9 ==== 
 * signature: undefined __stdcall FID_conflict:~CPtrList(void)
 * body: 100162f9-10016333
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CObList::~CObList(void)  public: virtual __thiscall CPtrList::~CPtrList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CObList::~CObList(void)
    public: virtual __thiscall CPtrList::~CPtrList(void)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CPtrList(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *extraout_ECX = &PTR_FUN_1001fde4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  RemoveAll((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001633e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


