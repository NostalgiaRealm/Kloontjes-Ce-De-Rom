
/* ==== FUN_10003700 @ 10003700 ==== 
 * signature: int __thiscall FUN_10003700(void * this, uint param_1, uint * param_2, int param_3)
 * body: 10003700-1000382e
 */

int __thiscall FUN_10003700(void *this,uint param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint local_8;
  uint local_4;
  
  puVar1 = (uint *)FUN_10005380((int)*(short *)((int)this + 4) << 2);
  if (((int)param_1 < 0) || ((int)*(short *)((int)this + 6) <= (int)param_1)) {
    return -0x7ffbffff;
  }
  FUN_100041b0(this,(int)*(short *)((int)this + 4),param_2,param_3,param_1,puVar1,&local_8);
  iVar2 = *(int *)((int)this + 0x118);
  if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
    iVar2 = FUN_10004050(this,param_1);
    if (iVar2 != 0) {
      FUN_10004f80(puVar1);
      return iVar2;
    }
    iVar2 = (**(code **)(**(int **)this + 0x1c))(*(int **)this,puVar1,local_8,&local_4);
    if ((iVar2 != 0) || (local_4 != local_8)) {
      FUN_10004f80(puVar1);
      return iVar2;
    }
  }
  else {
    if (*(ushort *)((int)this + 0x126) != param_1) {
      FUN_10004f80(puVar1);
      return -0x7ffbffff;
    }
    *(ushort *)((int)this + 0x126) = *(ushort *)((int)this + 0x126) - 1;
    iVar2 = FUN_10004c50(this,(byte *)puVar1);
    if (iVar2 != 0) {
      FUN_10004f80(puVar1);
      return iVar2;
    }
  }
  FUN_10004f80(puVar1);
  return 0;
}


