
/* ==== FUN_10012246 @ 10012246 ==== 
 * signature: undefined __thiscall FUN_10012246(void * this, int param_1, int param_2)
 * body: 10012246-10012371
 */

void __thiscall FUN_10012246(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *_Dst;
  
  if (param_2 != -1) {
    *(int *)((int)this + 0x10) = param_2;
  }
  if (param_1 == 0) {
    FUN_1000b78a(*(int *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 8) = 0;
  }
  else if (*(int *)((int)this + 4) == 0) {
    puVar1 = (undefined4 *)FUN_1000b70f(param_1 * 4);
    *(undefined4 **)((int)this + 4) = puVar1;
    FUN_1000be6c(puVar1,0,param_1 * 4);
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
    _Dst = (void *)FUN_1000b70f(iVar2 * 4);
    FID_conflict__memcpy(_Dst,*(void **)((int)this + 4),*(int *)((int)this + 8) << 2);
    FUN_1000be6c((undefined4 *)((int)_Dst + *(int *)((int)this + 8) * 4),0,
                 (param_1 - *(int *)((int)this + 8)) * 4);
    FUN_1000b78a(*(int *)((int)this + 4));
    *(void **)((int)this + 4) = _Dst;
    *(int *)((int)this + 8) = param_1;
    *(int *)((int)this + 0xc) = iVar2;
  }
  else {
    iVar2 = *(int *)((int)this + 8);
    if (iVar2 < param_1) {
      FUN_1000be6c((undefined4 *)(*(int *)((int)this + 4) + iVar2 * 4),0,(param_1 - iVar2) * 4);
    }
    *(int *)((int)this + 8) = param_1;
  }
  return;
}


