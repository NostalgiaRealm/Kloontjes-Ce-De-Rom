
/* ==== ifstream::ifstream @ 10032670 ==== 
 * signature: undefined __thiscall ifstream(ifstream * this, char * param_1, int param_2, int param_3)
 * body: 10032670-1003274a
 * note: Library Function - Single Match  public: __thiscall ifstream::ifstream(char const *,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall ifstream::ifstream(char const *,int,int)
   
   Library: Visual Studio 1998 Release */

ifstream * __thiscall ifstream::ifstream(ifstream *this,char *param_1,int param_2,int param_3)

{
  filebuf *pfVar1;
  streambuf *psVar2;
  undefined4 *unaff_FS_OFFSET;
  int in_stack_00000010;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1003276a;
  *unaff_FS_OFFSET = &local_10;
  if (in_stack_00000010 != 0) {
    *(undefined **)this = &DAT_100407b0;
    ios::ios((ios *)(this + 0xc));
    local_8 = 0;
  }
  pfVar1 = (filebuf *)FUN_100324a0(0x54);
  local_8 = 1;
  psVar2 = (streambuf *)0x0;
  if (pfVar1 != (filebuf *)0x0) {
    psVar2 = (streambuf *)filebuf::filebuf(pfVar1);
  }
  local_8 = local_8 & 0xffffff00;
  istream::istream((istream *)this,psVar2);
  local_8 = 2;
  *(undefined ***)(this + *(int *)(*(int *)this + 4)) =
       &PTR_FID_conflict__scalar_deleting_destructor__100407bc;
  *(undefined4 *)(this + *(int *)(*(int *)this + 4) + 0x1c) = 1;
  pfVar1 = filebuf::open(*(filebuf **)(this + *(int *)(*(int *)this + 4) + 4),param_1,param_2 | 1,
                         param_3);
  if (pfVar1 == (filebuf *)0x0) {
    *(uint *)(this + *(int *)(*(int *)this + 4) + 8) =
         *(uint *)(this + *(int *)(*(int *)this + 4) + 8) | 2;
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


