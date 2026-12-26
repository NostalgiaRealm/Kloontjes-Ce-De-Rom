
/* ==== istream::read @ 10032840 ==== 
 * signature: istream * __thiscall read(istream * this, char * param_1, int param_2)
 * body: 10032840-100328b2
 * note: Library Function - Single Match  public: class istream & __thiscall istream::read(char *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class istream & __thiscall istream::read(char *,int)
   
   Library: Visual Studio 1998 Release */

istream * __thiscall istream::read(istream *this,char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = ipfx(this,1);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + 4) + 4) + 0x18))(param_1,param_2)
    ;
    *(uint *)(this + 8) = uVar2;
    if (uVar2 < (uint)param_2) {
      *(uint *)(this + *(int *)(*(int *)this + 4) + 8) =
           *(uint *)(this + *(int *)(*(int *)this + 4) + 8) | 3;
    }
    if (*(int *)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x30) < 0) {
      __mtlock((LPCRITICAL_SECTION)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x34));
    }
    if (*(int *)(this + *(int *)(*(int *)this + 4) + 0x34) < 0) {
      __mtlock((LPCRITICAL_SECTION)(this + *(int *)(*(int *)this + 4) + 0x38));
    }
  }
  return this;
}


