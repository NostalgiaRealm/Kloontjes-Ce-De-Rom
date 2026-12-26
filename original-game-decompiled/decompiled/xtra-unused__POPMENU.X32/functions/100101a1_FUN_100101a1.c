
/* ==== FUN_100101a1 @ 100101a1 ==== 
 * signature: undefined __thiscall FUN_100101a1(void * this, undefined4 * param_1, int * param_2, int * param_3)
 * body: 100101a1-1001038e
 */

void __thiscall FUN_100101a1(void *this,undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  HRGN pHVar2;
  uint uVar3;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  int local_1c;
  undefined4 local_18;
  short local_14;
  short sStack_12;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_18 = *param_1;
  local_14 = (short)param_1[1];
  sStack_12 = (short)((uint)param_1[1] >> 0x10);
  _local_14 = CONCAT22(sStack_12 - *(short *)((int)this + 0x16),
                       local_14 - *(short *)((int)this + 0x16));
  local_10 = (**(code **)(*param_2 + 0x20))();
  local_8 = (**(code **)(*param_2 + 0x18))();
  local_1c = 1;
  local_c = 0;
  (**(code **)(*param_2 + 0x14))(&local_10);
  (**(code **)(*param_2 + 0x74))(&local_18);
  (**(code **)(*param_2 + 0x14))(&local_8);
  (**(code **)(*param_2 + 0x70))(&local_18);
  FUN_1001046d(this,param_2,(short *)&local_18);
  FUN_10010551(this,param_2,(short *)&local_18,(short)param_3[1],(undefined4 *)&local_24);
  if (*param_3 != 0) {
    iVar1 = FUN_10010782(this,param_2,*param_3,&local_24);
    if (iVar1 == 0) {
      pHVar2 = CreateRectRgn((int)local_22,(int)local_24,(int)local_1e,(int)local_20);
      if (pHVar2 != (HRGN)0x0) {
        (**(code **)(*param_2 + 0x60))(pHVar2);
        FUN_10006d90();
      }
      local_c = (**(code **)(*param_2 + 0x5c))(*param_3,(int)local_1e - (int)local_22);
      if (local_c == 0) {
        local_1c = 0;
      }
    }
    iVar1 = FUN_10026008(&local_24);
    uVar3 = (**(code **)(*param_2 + 0x58))(iVar1);
    (**(code **)(*param_2 + 0x94))((int)local_22,(int)local_20 - (uVar3 & 0xffff));
    if (local_1c != 0) {
      (**(code **)(*param_2 + 0x4c))(*param_3,local_c);
    }
    (**(code **)(*param_2 + 0x60))(0);
  }
  return;
}


