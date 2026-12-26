
/* ==== FUN_100030a0 @ 100030a0 ==== 
 * signature: int __thiscall FUN_100030a0(void * this, int param_1, int * param_2)
 * body: 100030a0-10003349
 */

int __thiscall FUN_100030a0(void *this,int param_1,int *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar4 = 0;
  local_4 = 0;
  if ((*(int *)((int)this + 0x30) != 0) && (*(int *)(*(int *)((int)this + 0x30) + 0x8c) == param_1))
  goto LAB_1000333b;
  if (*(int *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x6c) == 0) {
    iVar4 = FUN_10002750((int)this);
    *(int *)((int)this + 0x44) = iVar4;
    if (iVar4 == 0) {
      local_4 = -0x7ffbfffe;
      FUN_100027a0((int)this);
      return local_4;
    }
  }
  iVar4 = 1;
  if (param_1 == 0) {
    if (*(int *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x6c) == 0) {
      FUN_10003440((int)this);
      pvVar1 = (void *)FUN_1001e260(0x98,*(void **)((int)this + 0x24));
      if (pvVar1 == (void *)0x0) {
        *(undefined4 *)((int)this + 0x30) = 0;
      }
      else {
        puVar2 = FUN_1001e1f0(pvVar1,*(int *)((int)this + 0x44),this,&local_4);
        *(undefined4 **)((int)this + 0x30) = puVar2;
      }
    }
    else {
      local_4 = -0x7ffbf828;
    }
  }
  else if (param_1 == 1) {
    FUN_10003440((int)this);
    if (*(int *)((int)this + 0x44) == 0) {
      if (*(int *)((int)this + 0x34) == 0) {
LAB_1000325d:
        local_4 = -0x7ffbfffe;
      }
      else {
        pvVar1 = (void *)FUN_100236f0(0xb8,*(void **)((int)this + 0x24));
        if (pvVar1 != (void *)0x0) {
          puVar2 = FUN_10023640(pvVar1,*(int *)((int)this + 0x34),this);
          goto LAB_1000324f;
        }
LAB_10003254:
        *(undefined4 *)((int)this + 0x30) = 0;
      }
    }
    else {
      pvVar1 = (void *)FUN_100236f0(0xb8,*(void **)((int)this + 0x24));
      if (pvVar1 == (void *)0x0) {
        *(undefined4 *)((int)this + 0x30) = 0;
      }
      else {
        puVar2 = FUN_10023640(pvVar1,*(int *)((int)this + 0x44),this);
        *(undefined4 **)((int)this + 0x30) = puVar2;
      }
    }
  }
  else if (param_1 == 2) {
    FUN_10003440((int)this);
    if (*(int *)((int)this + 0x44) == 0) {
      if (*(int *)((int)this + 0x34) == 0) goto LAB_1000325d;
      pvVar1 = (void *)FUN_1001ef50(0x98,*(void **)((int)this + 0x24));
      if (pvVar1 == (void *)0x0) goto LAB_10003254;
      puVar2 = FUN_1001ef10(pvVar1,*(int *)((int)this + 0x34),this);
LAB_1000324f:
      *(undefined4 **)((int)this + 0x30) = puVar2;
    }
    else {
      pvVar1 = (void *)FUN_1001ef50(0x98,*(void **)((int)this + 0x24));
      if (pvVar1 == (void *)0x0) {
        *(undefined4 *)((int)this + 0x30) = 0;
      }
      else {
        puVar2 = FUN_1001ef10(pvVar1,*(int *)((int)this + 0x44),this);
        *(undefined4 **)((int)this + 0x30) = puVar2;
      }
    }
  }
  else {
    local_4 = -0x7ffbf828;
  }
  if (*(int *)((int)this + 0x30) == 0) {
    if (local_4 == 0) {
      local_4 = -0x7ffbfffe;
      goto LAB_1000327f;
    }
  }
  else {
LAB_1000327f:
    if (local_4 == 0) {
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x48) =
           *(undefined4 *)(*(int *)((int)this + 0x30) + 0x8c);
      iVar3 = *(int *)(*(int *)((int)this + 0x40) + 4);
      (**(code **)(**(int **)((int)this + 0x30) + 0x28))
                (*(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50),iVar3 + 0x88);
      iVar3 = *(int *)(*(int *)((int)this + 0x40) + 4);
      (**(code **)(**(int **)((int)this + 0x30) + 0x30))
                (*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x5c));
      (**(code **)(**(int **)((int)this + 0x30) + 0x2c))
                (*(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x84));
      if ((*param_2 != 0) &&
         (iVar3 = FUN_1001f540(*(void **)((int)this + 0x24),&local_4), local_4 == 0)) {
        local_4 = FUN_10003350(this,iVar3);
      }
    }
  }
  if ((*(int *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x6c) == 0) &&
     (FUN_100027a0((int)this), local_4 != 0)) {
    return local_4;
  }
LAB_1000333b:
  *param_2 = iVar4;
  return local_4;
}


