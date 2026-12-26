
/* ==== filebuf::~filebuf @ 10025830 ==== 
 * signature: void __thiscall ~filebuf(filebuf * this)
 * body: 10025830-1002589f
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
  pcStack_c = FUN_100258a0;
  *(undefined ***)this = &PTR__scalar_deleting_destructor__10033d14;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (*(int *)(this + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(this + 0x34));
  }
  if (*(int *)(this + 0x50) == 0) {
    FUN_10025b10((int)this);
  }
  else {
    close(this);
  }
  local_8 = 0xffffffff;
  FUN_100258aa();
  *unaff_FS_OFFSET = local_10;
  return;
}


