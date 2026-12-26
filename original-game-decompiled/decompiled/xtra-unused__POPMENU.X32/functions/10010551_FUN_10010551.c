
/* ==== FUN_10010551 @ 10010551 ==== 
 * signature: undefined __thiscall FUN_10010551(void * this, int * param_1, short * param_2, short param_3, undefined4 * param_4)
 * body: 10010551-100106ee;100106f4-10010781
 */

void __thiscall
FUN_10010551(void *this,int *param_1,short *param_2,short param_3,undefined4 *param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined4 *local_24;
  ushort local_20 [2];
  short local_1c;
  ushort local_18 [2];
  undefined4 local_14;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  
  uVar2 = *(undefined4 *)(param_2 + 2);
  *param_4 = *(undefined4 *)param_2;
  param_4[1] = uVar2;
  *(short *)((int)param_4 + 2) = *(short *)((int)param_4 + 2) + 10;
  FUN_10010819(this,param_3,local_18,local_20);
  if (param_3 == 0) {
    *(short *)((int)param_4 + 6) = *(short *)((int)param_4 + 6) + -10;
  }
  else if (param_3 == 1) {
    local_1c = (short)((((int)param_2[2] - (int)*param_2) - (int)(short)local_18[0]) / 2);
    sVar1 = (param_2[3] + -5) - local_20[0];
    local_e = *param_2 + local_1c;
    local_14 = CONCAT22(local_e,sVar1);
    local_10 = param_2[3] + -6;
    local_c = sVar1 + local_18[0] + -1;
    local_a = local_e + local_18[0] + -1;
    local_8 = local_14;
    local_24 = &local_14;
    local_28 = 4;
    uVar2 = (**(code **)(*param_1 + 0xa4))(&local_28);
    *(undefined4 *)((int)this + 8) = uVar2;
    *(short *)((int)param_4 + 6) = (short)local_14 + -10;
  }
  else if (param_3 == 2) {
    local_c = param_2[3] + -2;
    local_e = param_2[2] + -2;
    local_14 = CONCAT22(local_e,local_c);
    local_10 = local_c - local_20[0];
    local_a = local_e - local_18[0];
    local_8 = local_14;
    local_24 = &local_14;
    local_28 = 4;
    *(short *)((int)param_4 + 6) = local_10 + -10;
    uVar2 = (**(code **)(*param_1 + 0xa4))(&local_28);
    *(undefined4 *)((int)this + 8) = uVar2;
  }
  uVar2 = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)param_2;
  *(undefined4 *)((int)this + 0x10) = uVar2;
  *(short *)((int)this + 0x18) = param_3;
  if (*(int *)((int)this + 8) != 0) {
    (**(code **)(*param_1 + 0xb4))((int)this + 8);
    (**(code **)(*param_1 + 0xa8))((int)this + 8);
    *(undefined4 *)((int)this + 8) = 0;
  }
  return;
}


