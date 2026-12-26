
/* ==== ostream::write @ 10025ec0 ==== 
 * signature: ostream * __thiscall write(ostream * this, char * param_1, int param_2)
 * body: 10025ec0-10025f00
 * note: Library Function - Single Match  public: class ostream & __thiscall ostream::write(char const *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class ostream & __thiscall ostream::write(char const *,int)
   
   Library: Visual Studio 1998 Release */

ostream * __thiscall ostream::write(ostream *this,char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = opfx(this);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + 4) + 4) + 0x14))(param_1,param_2)
    ;
    if (iVar1 != param_2) {
      *(uint *)(this + *(int *)(*(int *)this + 4) + 8) =
           *(uint *)(this + *(int *)(*(int *)this + 4) + 8) | 6;
    }
    osfx(this);
  }
  return this;
}


