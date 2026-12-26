
/* ==== FID_conflict:~CMapPtrToWord @ 1000a7d2 ==== 
 * signature: undefined __stdcall FID_conflict:~CMapPtrToWord(void)
 * body: 1000a7d2-1000a80c
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CMapPtrToPtr::~CMapPtrToPtr(void)  public: virtual __thiscall CMapPtrToWord::~CMapPtrToWord(void)  public: virtual __thiscall CMapWordToOb::~CMapWordToOb(void)  public: virtual __thiscall CMapWordToPtr::~CMapWordToPtr(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CMapPtrToPtr::~CMapPtrToPtr(void)
    public: virtual __thiscall CMapPtrToWord::~CMapPtrToWord(void)
    public: virtual __thiscall CMapWordToOb::~CMapWordToOb(void)
    public: virtual __thiscall CMapWordToPtr::~CMapWordToPtr(void)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CMapPtrToWord(void)

{
  CMapPtrToPtr *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)this = &PTR_FUN_1001575c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CMapPtrToPtr **)(unaff_EBP + -0x10) = this;
  CMapPtrToPtr::RemoveAll(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000a817();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


