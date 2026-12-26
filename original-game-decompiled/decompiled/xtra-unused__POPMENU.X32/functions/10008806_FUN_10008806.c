
/* ==== FUN_10008806 @ 10008806 ==== 
 * signature: undefined __thiscall FUN_10008806(void * this, byte * param_1)
 * body: 10008806-10008862;10008868-100088dd
 */

void __thiscall FUN_10008806(void *this,byte *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_10016b00(param_1,(byte *)((int)this + 0x12),0);
  if ((iVar1 == 0) || (*(int *)((int)this + 300) == 0)) {
    iVar1 = FUN_1000976e(this,(int)param_1,
                         CONCAT22((short)((uint)this >> 0x10),*(undefined2 *)((int)this + 0x112)));
    if (iVar1 == 0) {
      return;
    }
    FUN_10007202(this,(int)param_1);
  }
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    FUN_10006d90();
    local_8 = 1;
    (**(code **)(**(int **)((int)this + 4) + 0x48))(*(undefined4 *)((int)this + 300),&local_8);
  }
  return;
}


