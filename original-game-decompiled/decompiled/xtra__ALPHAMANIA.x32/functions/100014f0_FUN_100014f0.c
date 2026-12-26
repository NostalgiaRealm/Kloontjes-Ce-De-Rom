
/* ==== FUN_100014f0 @ 100014f0 ==== 
 * signature: undefined4 * __thiscall FUN_100014f0(void * this, int * param_1, int * param_2)
 * body: 100014f0-100015b5
 */

undefined4 * __thiscall FUN_100014f0(void *this,int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  FUN_10006180((void *)((int)this + 4),param_2);
  FUN_100061e0((undefined4 *)((int)this + 0x40));
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_10033000;
  uVar1 = (**(code **)(*param_1 + 4))(&local_4);
  *(undefined4 *)((int)this + 0x6c) = uVar1;
  iVar2 = FUN_10006420((int)(param_1 + 1));
  iVar3 = FUN_10006420((int)param_2);
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + (iVar2 - iVar3) * param_1[0xe];
  iVar2 = FUN_100063f0(param_2);
  iVar3 = FUN_100063f0(param_1 + 1);
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + (iVar2 - iVar3) * param_1[0xb];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x68) = param_1[0x1a];
  iVar2 = param_1[0xe];
  *(int *)((int)this + 0x38) = iVar2;
  *(int *)((int)this + 0x3c) = param_1[0xf];
  iVar3 = FUN_10006430((int)param_2);
  *(int *)((int)this + 0x30) = iVar2 - iVar3 * param_1[0xb];
  iVar2 = *(int *)((int)this + 0x3c);
  iVar3 = FUN_10006430((int)param_2);
  *(int *)((int)this + 0x34) = iVar2 - iVar3 * param_1[0xb];
  FUN_100062b0((void *)((int)this + 0x40),param_1 + 0x10);
  return this;
}


