
/* ==== filebuf::filebuf @ 100257a0 ==== 
 * signature: undefined __thiscall filebuf(filebuf * this)
 * body: 100257a0-100257ef
 * note: Library Function - Single Match  public: __thiscall filebuf::filebuf(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall filebuf::filebuf(void)
   
   Library: Visual Studio 1998 Release */

filebuf * __thiscall filebuf::filebuf(filebuf *this)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100257f0;
  *unaff_FS_OFFSET = &local_10;
  streambuf::streambuf((streambuf *)this);
  *(undefined ***)this = &PTR__scalar_deleting_destructor__10033d14;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return this;
}


