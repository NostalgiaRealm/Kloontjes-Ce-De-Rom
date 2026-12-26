
/* ==== FUN_10004150 @ 10004150 ==== 
 * signature: undefined __thiscall FUN_10004150(void * this, int * param_1, int * param_2, int param_3)
 * body: 10004150-100042a6
 */

void __thiscall FUN_10004150(void *this,int *param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28 [10];
  
  FUN_10006120(local_28,0,0,0,0,*(int *)((int)this + 0x28));
  if (param_3 == 0) {
    param_3 = 8;
  }
  if (param_1 == (int *)0x0) {
    local_40 = 0xff;
    local_4c = 0xaa;
    local_48 = 0xaa;
    local_44 = 0xaa;
  }
  else {
    local_4c = *param_1;
    local_48 = param_1[1];
    local_44 = param_1[2];
    local_40 = param_1[3];
  }
  if (param_2 == (int *)0x0) {
    local_30 = 0xff;
    local_3c = 0xff;
    local_38 = 0xff;
    local_34 = 0xff;
  }
  else {
    local_3c = *param_2;
    local_38 = param_2[1];
    local_34 = param_2[2];
    local_30 = param_2[3];
  }
  puVar2 = (undefined4 *)((int)this + 4);
  if (this == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  FUN_10003f90(this,puVar2,&local_4c);
  iVar5 = *(int *)((int)this + 4);
  bVar1 = true;
  local_2c = param_3 * 2;
  iVar4 = *(int *)((int)this + 8);
  do {
    iVar3 = param_3 + iVar4;
    do {
      FUN_10006270(local_28,iVar5);
      FUN_10006280(local_28,iVar4);
      FUN_10006290(local_28,param_3 + iVar5);
      FUN_100062a0(local_28,iVar3);
      FUN_10003f90(this,local_28,&local_3c);
      iVar5 = iVar5 + local_2c;
    } while (iVar5 < *(int *)((int)this + 0xc));
    iVar5 = *(int *)((int)this + 4);
    if (bVar1) {
      iVar5 = iVar5 + param_3;
    }
    bVar1 = !bVar1;
    iVar4 = iVar3;
  } while (iVar3 < *(int *)((int)this + 0x10));
  FUN_10006210();
  return;
}


