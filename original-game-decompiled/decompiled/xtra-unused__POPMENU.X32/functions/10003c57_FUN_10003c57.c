
/* ==== FUN_10003c57 @ 10003c57 ==== 
 * signature: int __stdcall FUN_10003c57(int * param_1, undefined4 param_2, int param_3, int * param_4, undefined4 * param_5)
 * body: 10003c57-10003f47;10003f90-10003ff8
 */

int FUN_10003c57(int *param_1,undefined4 param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int *this;
  bool bVar1;
  bool bVar2;
  int local_1c;
  int local_8;
  
  local_1c = 0;
  this = (int *)*param_5;
  bVar2 = true;
  bVar1 = false;
  switch(param_2) {
  case 3:
    local_1c = FUN_10005f91(param_1,param_5,(int)param_4,param_3);
    break;
  case 4:
    local_1c = FUN_100273d6(this,*param_4);
    break;
  case 5:
    if (param_3 == 0) {
      FUN_1001741e(param_1,*param_4,&local_8);
      local_1c = (**(code **)(*this + 0x4c))(&local_8);
    }
    else {
      local_8 = *param_4;
      local_1c = (**(code **)(*this + 0x4c))(&local_8);
    }
    bVar1 = true;
    break;
  case 6:
    if (param_3 == 0) {
      FUN_1001741e(param_1,*param_4,&local_8);
      local_1c = (**(code **)(*this + 0x50))(&local_8);
    }
    else {
      local_8 = *param_4;
      local_1c = (**(code **)(*this + 0x50))(&local_8);
    }
    bVar1 = true;
    break;
  case 7:
    local_1c = FUN_10026f81(this,(int)param_4);
    bVar1 = true;
    break;
  case 8:
    local_1c = FUN_100275fb(this,*param_4);
    break;
  case 9:
    local_1c = FUN_10005b9b((int)param_1,param_5,param_4,param_3);
    break;
  case 10:
    local_1c = FUN_10005c36((int)param_1,param_5,param_4,param_3);
    break;
  case 0xb:
    local_1c = FUN_10006055((int)param_1,param_5,param_4,param_3);
    break;
  case 0xc:
    local_1c = FUN_10005c9c((int)param_1,param_5,param_4,param_3);
    break;
  case 0xd:
    local_1c = FUN_100060bb((int)param_1,param_5,param_4,param_3);
    break;
  case 0xe:
    local_1c = FUN_10005d3b((int)param_1,param_5,param_4,param_3);
    break;
  default:
    bVar2 = false;
    FUN_10006d90();
    break;
  case 0x11:
    local_1c = FUN_10005b08((int)param_1,param_5,param_4,param_3);
    break;
  case 0x12:
    local_1c = FUN_10005a0b((int)param_1,param_5,param_4,param_3);
    break;
  case 0x13:
    local_1c = FUN_10005a56((int)param_1,param_5,param_4,param_3);
    break;
  case 0x14:
    local_1c = FUN_10005ddd(param_1,param_5,param_4,param_3);
  }
  if (param_3 != 1) {
    if (bVar1) {
      FUN_100206e0((int)param_1,60000,0);
      FUN_10020724((int)param_1);
    }
    if (bVar2) {
      FUN_10020753((int)param_1);
    }
  }
  if (local_1c != 0) {
    local_1c = 0;
  }
  return local_1c;
}


