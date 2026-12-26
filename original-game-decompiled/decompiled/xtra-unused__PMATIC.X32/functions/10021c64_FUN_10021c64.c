
/* ==== FUN_10021c64 @ 10021c64 ==== 
 * signature: int __thiscall FUN_10021c64(void * this, void * param_1, uint param_2)
 * body: 10021c64-10021d2c
 */

int __thiscall FUN_10021c64(void *this,void *param_1,uint param_2)

{
  int iVar1;
  uint _Size;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    _Size = *(int *)((int)this + 0x20) - (int)*(void **)((int)this + 0x1c);
    if (param_2 <= _Size) {
      _Size = param_2;
    }
    FID_conflict__memcpy(param_1,*(void **)((int)this + 0x1c),_Size);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + _Size;
    uVar4 = param_2 - _Size;
    if (uVar4 != 0) {
      iVar2 = uVar4 - uVar4 % *(uint *)((int)this + 0x14);
      iVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0x2c))((int)param_1 + _Size,iVar2);
      uVar4 = uVar4 - iVar1;
      if (iVar1 == iVar2) {
        if (*(int *)((int)this + 8) == 0) {
          uVar3 = *(uint *)((int)this + 0x14);
          if (*(uint *)((int)this + 0x14) <= uVar4) {
            uVar3 = uVar4;
          }
          iVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x2c))
                            (*(undefined4 *)((int)this + 0x24),uVar3);
          *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x24);
          *(int *)((int)this + 0x20) = iVar2 + *(int *)((int)this + 0x24);
        }
        else {
          (**(code **)(**(int **)((int)this + 0x18) + 0x48))
                    (0,*(undefined4 *)((int)this + 0x14),(undefined4 *)((int)this + 0x24),
                     (int)this + 0x20);
          *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x24);
        }
        uVar3 = *(int *)((int)this + 0x20) - (int)*(void **)((int)this + 0x1c);
        if (uVar4 <= uVar3) {
          uVar3 = uVar4;
        }
        uVar4 = uVar4 - uVar3;
        FID_conflict__memcpy
                  ((void *)((int)param_1 + _Size + iVar1),*(void **)((int)this + 0x1c),uVar3);
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + uVar3;
      }
    }
    iVar1 = param_2 - uVar4;
  }
  return iVar1;
}


