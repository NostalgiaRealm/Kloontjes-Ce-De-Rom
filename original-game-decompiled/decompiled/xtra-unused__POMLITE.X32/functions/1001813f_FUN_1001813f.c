
/* ==== FUN_1001813f @ 1001813f ==== 
 * signature: undefined __thiscall FUN_1001813f(void * this, uint param_1)
 * body: 1001813f-100181d9
 */

void __thiscall FUN_1001813f(void *this,uint param_1)

{
  int *piVar1;
  void *_Src;
  int iVar2;
  size_t _Size;
  
  if (*(int *)((int)this + 8) == 0) {
    piVar1 = (int *)((int)this + 0x1c);
    _Src = (void *)*piVar1;
    if (*(void **)((int)this + 0x24) < _Src) {
      _Size = *(int *)((int)this + 0x20) - (int)_Src;
      if (0 < (int)_Size) {
        FID_conflict__memcpy(*(void **)((int)this + 0x24),_Src,_Size);
        *piVar1 = *(int *)((int)this + 0x24);
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) - _Size;
      }
      iVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x2c))
                        (*(int *)((int)this + 0x24) + _Size,*(int *)((int)this + 0x14) - _Size);
      *piVar1 = *(int *)((int)this + 0x24);
      *(size_t *)((int)this + 0x20) = *(int *)((int)this + 0x24) + _Size + iVar2;
    }
  }
  else {
    (**(code **)(**(int **)((int)this + 0x18) + 0x20))
              (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x20),1);
    (**(code **)(**(int **)((int)this + 0x18) + 0x48))
              (0,*(undefined4 *)((int)this + 0x14),(int *)((int)this + 0x24),
               (int *)((int)this + 0x20));
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x24);
  }
  if ((uint)(*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c)) < param_1) {
    FUN_1001841f(3);
  }
  return;
}


