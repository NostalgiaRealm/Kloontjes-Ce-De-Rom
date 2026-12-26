
/* ==== filebuf::~filebuf @ 10032950 ==== 
 * signature: void __thiscall ~filebuf(filebuf * this)
 * body: 10032950-100329bf
 * note: Library Function - Single Match  public: virtual __thiscall filebuf::~filebuf(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall filebuf::~filebuf(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall filebuf::~filebuf(filebuf *this)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100329c0;
  *(undefined ***)this = &PTR__scalar_deleting_destructor__100407dc;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (*(int *)(this + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(this + 0x34));
  }
  if (*(int *)(this + 0x50) == 0) {
    FUN_10032c30((int)this);
  }
  else {
    close(this);
  }
  local_8 = 0xffffffff;
  FUN_100329ca();
  *unaff_FS_OFFSET = local_10;
  return;
}


