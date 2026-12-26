
/* ==== FUN_1001b49b @ 1001b49b ==== 
 * signature: undefined __thiscall FUN_1001b49b(void * this, int param_1, int param_2)
 * body: 1001b49b-1001b5c6
 */

void __thiscall FUN_1001b49b(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *_Dst;
  
  if (param_2 != -1) {
    *(int *)((int)this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    FUN_10013ac6(*(int *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 8) = 0;
  }
  else if (*(int *)((int)this + 4) == 0) {
    puVar1 = (undefined4 *)FUN_10013a4b(param_1 * 4);
    *(undefined4 **)((int)this + 4) = puVar1;
    FUN_100142cc(puVar1,0,param_1 * 4);
    *(int *)((int)this + 0xc) = param_1;
    *(int *)((int)this + 8) = param_1;
  }
  else if (*(int *)((int)this + 0xc) < param_1) {
    iVar2 = *(int *)((int)this + 0x10);
    if (iVar2 == 0) {
      iVar2 = (int)(*(int *)((int)this + 8) + (*(int *)((int)this + 8) >> 0x1f & 7U)) >> 3;
      if (iVar2 < 5) {
        iVar2 = 4;
      }
      if (0x3ff < iVar2) {
        iVar2 = 0x400;
      }
    }
    iVar2 = *(int *)((int)this + 0xc) + iVar2;
    if (iVar2 <= param_1) {
      iVar2 = param_1;
    }
    _Dst = (void *)FUN_10013a4b(iVar2 * 4);
    FID_conflict__memcpy(_Dst,*(void **)((int)this + 4),*(int *)((int)this + 8) << 2);
    FUN_100142cc((undefined4 *)((int)_Dst + *(int *)((int)this + 8) * 4),0,
                 (param_1 - *(int *)((int)this + 8)) * 4);
    FUN_10013ac6(*(int *)((int)this + 4));
    *(void **)((int)this + 4) = _Dst;
    *(int *)((int)this + 8) = param_1;
    *(int *)((int)this + 0xc) = iVar2;
  }
  else {
    iVar2 = *(int *)((int)this + 8);
    if (iVar2 < param_1) {
      FUN_100142cc((undefined4 *)(*(int *)((int)this + 4) + iVar2 * 4),0,(param_1 - iVar2) * 4);
    }
    *(int *)((int)this + 8) = param_1;
  }
  return;
}


