
/* ==== ostream::ostream @ 10036670 ==== 
 * signature: undefined __thiscall ostream(ostream * this, streambuf * param_1)
 * body: 10036670-100366f3
 * note: Library Function - Single Match  public: __thiscall ostream::ostream(class streambuf *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall ostream::ostream(class streambuf *)
   
   Library: Visual Studio 1998 Release */

ostream * __thiscall ostream::ostream(ostream *this,streambuf *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  int in_stack_00000008;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100366f4;
  *unaff_FS_OFFSET = &local_10;
  if (in_stack_00000008 != 0) {
    *(undefined **)this = &DAT_100409a8;
    ios::ios((ios *)(this + 8));
    local_8 = 0;
  }
  *(undefined ***)(this + *(int *)(*(int *)this + 4)) = &PTR__scalar_deleting_destructor__100409b4;
  ios::init((ios *)(this + *(int *)(*(int *)this + 4)),param_1);
  *(undefined4 *)(this + 4) = 0;
  *unaff_FS_OFFSET = local_10;
  return this;
}


