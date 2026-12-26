
/* ==== FUN_100088de @ 100088de ==== 
 * signature: int __thiscall FUN_100088de(void * this, uint param_1)
 * body: 100088de-1000893e;10008944-10008968;1000896e-100089df
 */

int __thiscall FUN_100088de(void *this,uint param_1)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  local_8 = 1;
  if (((uint)*(ushort *)((int)this + 0x112) != (param_1 & 0xffff)) ||
     (*(short *)((int)this + 0x112) == 0)) {
    local_8 = FUN_10007262(this,(ushort)param_1);
    if (local_8 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_1000976e(this,(int)this + 0x12,param_1);
      if ((local_8 != 0) && (iVar1 = FUN_10006f2b((int)this), iVar1 != 0)) {
        FUN_10006d90();
        local_c = 1;
        (**(code **)(**(int **)((int)this + 4) + 0x48))(*(undefined4 *)((int)this + 300),&local_c);
      }
    }
  }
  return local_8;
}


