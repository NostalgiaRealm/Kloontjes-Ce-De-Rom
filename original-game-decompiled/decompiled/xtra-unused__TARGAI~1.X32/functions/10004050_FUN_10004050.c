
/* ==== FUN_10004050 @ 10004050 ==== 
 * signature: undefined4 __thiscall FUN_10004050(void * this, int param_1)
 * body: 10004050-100040ce
 */

undefined4 __thiscall FUN_10004050(void *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((-1 < param_1) && (param_1 < *(short *)((int)this + 6))) {
    cVar1 = *(char *)((int)this + 0x123);
    if (cVar1 == '\b') {
      iVar3 = (int)*(short *)((int)this + 4);
    }
    else if (cVar1 == '\x10') {
      iVar3 = *(short *)((int)this + 4) * 2;
    }
    else if (cVar1 == '\x18') {
      iVar3 = *(short *)((int)this + 4) * 3;
    }
    else {
      iVar3 = *(short *)((int)this + 4) * 4;
    }
    uVar2 = (**(code **)(**(int **)this + 0x24))
                      (*(int **)this,
                       ((int)(*(byte *)((int)this + 0x122) + 7) >> 3) * *(int *)((int)this + 0xc) +
                       ((*(short *)((int)this + 6) - param_1) + -1) * iVar3 + 0x12);
    return uVar2;
  }
  return 0x80040001;
}


