
/* ==== FUN_10003830 @ 10003830 ==== 
 * signature: int __thiscall FUN_10003830(void * this, uint param_1, uint * param_2, int param_3)
 * body: 10003830-100039b2
 */

int __thiscall FUN_10003830(void *this,uint param_1,uint *param_2,int param_3)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  puVar2 = (uint *)FUN_10005380((int)*(short *)((int)this + 4) << 2);
  if (((int)param_1 < 0) || ((int)*(short *)((int)this + 6) <= (int)param_1)) {
    return 0;
  }
  iVar3 = *(int *)((int)this + 0x118);
  if (((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) {
    if (*(ushort *)((int)this + 0x126) != param_1) {
      FUN_10004f80(puVar2);
      return -0x7ffbffff;
    }
    *(ushort *)((int)this + 0x126) = *(ushort *)((int)this + 0x126) - 1;
    iVar3 = FUN_10004900(this,(undefined1 *)puVar2);
    if (iVar3 != 0) {
      FUN_10004f80(puVar2);
      return iVar3;
    }
LAB_1000397d:
    FUN_10004670(this,(int)*(short *)((int)this + 4),puVar2,param_3,param_2);
    FUN_10004f80(puVar2);
    return 0;
  }
  iVar3 = FUN_10004050(this,param_1);
  if (iVar3 != 0) {
    FUN_10004f80(puVar2);
    return iVar3;
  }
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
    iVar3 = (int)*(short *)((int)this + 4) << 2;
  }
  iVar3 = (**(code **)(**(int **)this + 0x14))(*(int **)this,puVar2,iVar3,&local_4);
  if (iVar3 == 0) {
    cVar1 = *(char *)((int)this + 0x123);
    if (cVar1 == '\b') {
      iVar4 = (int)*(short *)((int)this + 4);
    }
    else if (cVar1 == '\x10') {
      iVar4 = *(short *)((int)this + 4) * 2;
    }
    else if (cVar1 == '\x18') {
      iVar4 = *(short *)((int)this + 4) * 3;
    }
    else {
      iVar4 = (int)*(short *)((int)this + 4) << 2;
    }
    if (local_4 != iVar4) {
      iVar3 = -0x7ffbffff;
    }
    if (iVar3 == 0) goto LAB_1000397d;
  }
  FUN_10004f80(puVar2);
  return iVar3;
}


