
/* ==== ofstream::ofstream @ 10025cf0 ==== 
 * signature: undefined __thiscall ofstream(ofstream * this, char * param_1, int param_2, int param_3)
 * body: 10025cf0-10025dca
 * note: Library Function - Single Match  public: __thiscall ofstream::ofstream(char const *,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall ofstream::ofstream(char const *,int,int)
   
   Library: Visual Studio 1998 Release */

ofstream * __thiscall ofstream::ofstream(ofstream *this,char *param_1,int param_2,int param_3)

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
  pcStack_c = FUN_10025dea;
  *unaff_FS_OFFSET = &local_10;
  if (in_stack_00000010 != 0) {
    *(undefined **)this = &DAT_10033d40;
    ios::ios((ios *)(this + 8));
    local_8 = 0;
  }
  pfVar1 = (filebuf *)FUN_100253c0(0x54);
  local_8 = 1;
  psVar2 = (streambuf *)0x0;
  if (pfVar1 != (filebuf *)0x0) {
    psVar2 = (streambuf *)filebuf::filebuf(pfVar1);
  }
  local_8 = local_8 & 0xffffff00;
  ostream::ostream((ostream *)this,psVar2);
  local_8 = 2;
  *(undefined ***)(this + *(int *)(*(int *)this + 4)) =
       &PTR_FID_conflict__scalar_deleting_destructor__10033d4c;
  *(undefined4 *)(this + *(int *)(*(int *)this + 4) + 0x1c) = 1;
  pfVar1 = filebuf::open(*(filebuf **)(this + *(int *)(*(int *)this + 4) + 4),param_1,param_2 | 2,
                         param_3);
  if (pfVar1 == (filebuf *)0x0) {
    *(uint *)(this + *(int *)(*(int *)this + 4) + 8) =
         *(uint *)(this + *(int *)(*(int *)this + 4) + 8) | 2;
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


