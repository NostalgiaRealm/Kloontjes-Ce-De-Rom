
/* ==== FUN_1000beb0 @ 1000beb0 ==== 
 * signature: int __thiscall FUN_1000beb0(void * this, undefined4 param_1, int param_2)
 * body: 1000beb0-1000bfff;1000c01a-1000c031
 */

int __thiscall FUN_1000beb0(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000c008;
  *unaff_FS_OFFSET = &local_10;
  local_24 = 0;
  local_20 = 0;
  if ((*(int *)((int)this + 0x14) != 0) && (*(int *)((int)this + 0x1c) != 0)) {
    piVar1 = *(int **)(*(int *)((int)this + 0x1c) + 4);
    local_28 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
    if (local_28 == 0) {
      FUN_10015150(local_1c,param_1,0);
      local_8 = 1;
      FUN_100140a0(local_1c,param_2 + 4);
      iVar2 = FUN_100089e0(*(int *)(param_2 + 0xc));
      FUN_100140e0(local_1c,iVar2);
      FUN_10014110(local_1c,param_2 + 0x10);
      piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
      (**(code **)(*piVar1 + 100))(piVar1,*(undefined4 *)(param_2 + 0x18),&local_24);
      FUN_10014140(local_1c,&local_24);
      piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
      (**(code **)(*piVar1 + 0x30))(piVar1,&local_24);
      piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
      (**(code **)(*piVar1 + 100))(piVar1,*(undefined4 *)(param_2 + 0x1c),&local_24);
      FUN_10014170(local_1c,&local_24);
      piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
      (**(code **)(*piVar1 + 0x30))(piVar1,&local_24);
      FUN_10014190(local_1c,(undefined4 *)(param_2 + 0x20));
      FUN_100141c0(local_1c,(undefined4 *)(param_2 + 0x24));
      FUN_100141f0(local_1c,(undefined4 *)(param_2 + 0x28));
      FUN_10014220(local_1c,(undefined4 *)(param_2 + 0x2c));
      local_2c = (uint)*(byte *)(param_2 + 0x30);
      FUN_10014250(local_1c,&local_2c);
      local_8 = 0xffffffff;
      FUN_1000c012();
      goto LAB_1000c01f;
    }
  }
  local_28 = -0x7ffbf82e;
LAB_1000c01f:
  *unaff_FS_OFFSET = local_10;
  return local_28;
}


