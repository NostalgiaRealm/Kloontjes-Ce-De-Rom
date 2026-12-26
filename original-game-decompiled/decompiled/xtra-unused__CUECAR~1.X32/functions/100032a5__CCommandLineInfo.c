
/* ==== CCommandLineInfo::~CCommandLineInfo @ 100032a5 ==== 
 * signature: void __thiscall ~CCommandLineInfo(CCommandLineInfo * this)
 * body: 100032a5-100032fa
 * note: Library Function - Single Match  public: virtual __thiscall CCommandLineInfo::~CCommandLineInfo(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CCommandLineInfo::~CCommandLineInfo(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCommandLineInfo::~CCommandLineInfo(CCommandLineInfo *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014260;
  *(undefined4 *)(unaff_EBP + -4) = 3;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_100032fb();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10003309();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10003317();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10003322();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10003337();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


