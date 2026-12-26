
/* ==== FUN_100050c7 @ 100050c7 ==== 
 * signature: undefined4 __stdcall FUN_100050c7(int * param_1, void * param_2, uint param_3, int * param_4)
 * body: 100050c7-10005175
 */

undefined4 FUN_100050c7(int *param_1,void *param_2,uint param_3,int *param_4)

{
  uint uVar1;
  void *_Dst;
  undefined4 uVar2;
  uint uVar3;
  size_t local_c;
  size_t local_8;
  
  uVar2 = 0;
  uVar3 = 0;
  uVar1 = *(uint *)(param_1[1] + 0x2c);
  if (uVar1 != 0) {
    uVar3 = uVar1;
    if (param_3 <= uVar1) {
      uVar3 = param_3;
    }
    param_3 = param_3 - uVar3;
    param_2 = (void *)((int)param_2 + uVar3);
    *(uint *)(param_1[1] + 0x2c) = uVar1 - uVar3;
  }
  _Dst = (void *)param_1[3];
  local_c = 0;
  local_8 = 0;
  if (_Dst == (void *)0x0) {
    uVar2 = 0x80040053;
  }
  else {
    if (*(double *)(param_1[1] + 0x48) == 1.0) {
      local_c = param_1[4];
      if (param_3 <= (uint)param_1[4]) {
        local_c = param_3;
      }
      local_8 = local_c;
      FID_conflict__memcpy(_Dst,param_2,local_c);
    }
    else {
      (**(code **)(*param_1 + 0x34))(param_1,param_2,_Dst,param_3,param_1[4],&local_c,&local_8);
    }
    param_1[4] = param_1[4] - local_8;
    param_1[3] = param_1[3] + local_8;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = local_c + uVar3;
  }
  return uVar2;
}


