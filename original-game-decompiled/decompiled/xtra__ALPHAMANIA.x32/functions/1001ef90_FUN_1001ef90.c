
/* ==== FUN_1001ef90 @ 1001ef90 ==== 
 * signature: int __thiscall FUN_1001ef90(void * this, undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 1001ef90-1001f070
 */

int __thiscall FUN_1001ef90(void *this,undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *piVar4;
  undefined4 *unaff_retaddr;
  undefined4 local_4;
  
  local_4 = 0;
  uVar1 = (**(code **)(*param_3 + 4))(&local_4);
  *(undefined4 *)((int)this + 0x6c) = uVar1;
  if (unaff_EBX != 0) {
    return unaff_EBX;
  }
  iVar2 = FUN_10006420((int)(param_3 + 1));
  iVar3 = FUN_10006420((int)unaff_retaddr);
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + (iVar2 - iVar3) * param_3[0xe];
  iVar2 = FUN_100063f0(unaff_retaddr);
  iVar3 = FUN_100063f0(param_3 + 1);
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + (iVar2 - iVar3) * param_3[0xb];
  *(int *)((int)this + 0x2c) = param_3[0xb];
  *(int *)((int)this + 0x38) = param_3[0xe];
  *(int *)((int)this + 0x3c) = param_3[0xf];
  iVar2 = FUN_10006430((int)unaff_retaddr);
  piVar4 = param_3 + 0x10;
  *(int *)((int)this + 0x30) = *(int *)((int)this + 0x38) - param_3[0xb] * iVar2;
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x3c) - param_3[0xb] * iVar2;
  FUN_100062b0((void *)((int)this + 0x40),piVar4);
  FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x28) + 100) + 0x30),piVar4);
  FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x28) + 100) + 0x34),piVar4);
  return 0;
}


