
/* ==== istream::istream @ 100350e0 ==== 
 * signature: undefined __thiscall istream(istream * this, streambuf * param_1)
 * body: 100350e0-1003516e
 * note: Library Function - Single Match  public: __thiscall istream::istream(class streambuf *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall istream::istream(class streambuf *)
   
   Library: Visual Studio 1998 Release */

istream * __thiscall istream::istream(istream *this,streambuf *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  int in_stack_00000008;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1003516f;
  *unaff_FS_OFFSET = &local_10;
  if (in_stack_00000008 != 0) {
    *(undefined **)this = &DAT_10040968;
    ios::ios((ios *)(this + 0xc));
    local_8 = 0;
  }
  *(undefined ***)(this + *(int *)(*(int *)this + 4)) = &PTR__scalar_deleting_destructor__10040974;
  ios::init((ios *)(this + *(int *)(*(int *)this + 4)),param_1);
  *(uint *)(this + *(int *)(*(int *)this + 4) + 0x24) =
       *(uint *)(this + *(int *)(*(int *)this + 4) + 0x24) | 1;
  *unaff_FS_OFFSET = local_10;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  return this;
}


