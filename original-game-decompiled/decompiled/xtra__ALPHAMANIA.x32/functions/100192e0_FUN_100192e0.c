
/* ==== FUN_100192e0 @ 100192e0 ==== 
 * signature: int __thiscall FUN_100192e0(void * this, undefined4 param_1)
 * body: 100192e0-100193da
 */

int __thiscall FUN_100192e0(void *this,undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_1c;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  FUN_1001e080(this,local_18);
  if ((*(int *)((int)this + 0x38) != 0) &&
     (iVar2 = FUN_100208f0(*(void **)((int)this + 4),*(int *)((int)this + 0x38),local_10),
     iVar2 != 0)) {
    return iVar2;
  }
  local_1c = 0;
  iVar2 = FUN_10022300(*(void **)((int)this + 4),&local_1c,(int *)((int)this + 0x28));
  if ((iVar2 == 0) && (iVar2 = FUN_100208f0(*(void **)((int)this + 4),local_1c,local_8), iVar2 == 0)
     ) {
    piVar3 = (int *)FUN_100209f0(*(int *)((int)this + 4));
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      iVar4 = (**(code **)(iVar2 + 0xc))(piVar3,param_1);
      if (iVar4 != 0) {
        return iVar4;
      }
      pcVar1 = *(code **)(iVar2 + 0x10);
      iVar2 = (*pcVar1)(piVar3,param_1,local_10);
      if (iVar2 != 0) {
        return iVar2;
      }
      if ((*(int *)((int)this + 0x38) != 0) &&
         (iVar2 = (*pcVar1)(piVar3,param_1,&stack0xffffffdc), iVar2 != 0)) {
        return iVar2;
      }
      iVar4 = (*pcVar1)(piVar3,param_1,&stack0xffffffd4);
      iVar2 = 0;
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    FUN_10020a10(*(void **)((int)this + 4),local_18);
    if (*(int *)((int)this + 0x38) != 0) {
      FUN_10020a10(*(void **)((int)this + 4),local_10);
    }
    FUN_10020a10(*(void **)((int)this + 4),local_8);
  }
  return iVar2;
}


