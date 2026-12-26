
/* ==== CArchive::Write @ 1001803e ==== 
 * signature: void __thiscall Write(CArchive * this, void * param_1, uint param_2)
 * body: 1001803e-100180c9
 * note: Library Function - Single Match  public: void __thiscall CArchive::Write(void const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CArchive::Write(void const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CArchive::Write(CArchive *this,void *param_1,uint param_2)

{
  uint _Size;
  int iVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    _Size = *(int *)(this + 0x20) - (int)*(void **)(this + 0x1c);
    if (param_2 <= _Size) {
      _Size = param_2;
    }
    FID_conflict__memcpy(*(void **)(this + 0x1c),param_1,_Size);
    *(uint *)(this + 0x1c) = *(int *)(this + 0x1c) + _Size;
    uVar2 = param_2 - _Size;
    if (uVar2 != 0) {
      FUN_100180ca((int)this);
      iVar1 = uVar2 - uVar2 % *(uint *)(this + 0x14);
      (**(code **)(**(int **)(this + 0x18) + 0x30))((int)param_1 + _Size,iVar1);
      if (*(int *)(this + 8) != 0) {
        (**(code **)(**(int **)(this + 0x18) + 0x48))
                  (1,*(undefined4 *)(this + 0x14),this + 0x24,this + 0x20);
        *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x24);
      }
      FID_conflict__memcpy
                (*(void **)(this + 0x1c),(void *)((int)param_1 + _Size + iVar1),uVar2 - iVar1);
      *(uint *)(this + 0x1c) = *(int *)(this + 0x1c) + (uVar2 - iVar1);
    }
  }
  return;
}


