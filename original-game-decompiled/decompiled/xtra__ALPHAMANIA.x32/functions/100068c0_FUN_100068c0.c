
/* ==== FUN_100068c0 @ 100068c0 ==== 
 * signature: int * __thiscall FUN_100068c0(void * this, int * param_1, undefined4 * param_2, int * param_3)
 * body: 100068c0-1000699b
 */

int * __thiscall FUN_100068c0(void *this,int *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  undefined *puVar4;
  
  *(undefined4 *)this = 0;
  puVar4 = &DAT_100336c8;
  *(undefined4 *)((int)this + 4) = 0;
  uVar2 = (**(code **)(*param_3 + 0xc))(param_3,param_1,&DAT_100336c8,(undefined4 *)((int)this + 8))
  ;
  *param_2 = uVar2;
  if ((param_1 != (int *)0x0) && (param_1 != this)) {
    if ((void *)param_1[1] == (void *)0x0) {
      param_1[1] = (int)this;
      *(int **)this = param_1;
    }
    else {
      FUN_100069a0((void *)param_1[1],this);
    }
  }
  piVar1 = *(int **)((int)this + 8);
  (**(code **)(*piVar1 + 0x34))(piVar1,(int *)((int)this + 0x24),0);
  *(undefined4 *)((int)this + 0x30) = unaff_EDI;
  *(int *)((int)this + 0xc) = *param_1;
  *(int *)((int)this + 0x10) = param_1[1];
  *(int *)((int)this + 0x14) = param_1[2];
  *(int *)((int)this + 0x18) = param_1[3];
  *(undefined **)((int)this + 0x1c) = puVar4;
  *(undefined4 *)((int)this + 0x20) = unaff_retaddr;
  iVar3 = FUN_100229e0(param_1,&DAT_100336d8);
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 0x28) = 0;
    FUN_10006a40((int)this);
  }
  else {
    *(undefined4 *)((int)this + 0x28) = 1;
    *(undefined4 *)((int)this + 0x2c) = 1;
    *(undefined4 *)((int)this + 0x34) = 1;
  }
  if ((*(int *)((int)this + 0x30) != 0) &&
     (piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x30) + 4) + 0x3c), *piVar1 = *piVar1 + 1,
     *(int *)((int)this + 0x24) != 0)) {
    piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x30) + 4) + 0x38);
    *piVar1 = *piVar1 + 1;
  }
  return this;
}


