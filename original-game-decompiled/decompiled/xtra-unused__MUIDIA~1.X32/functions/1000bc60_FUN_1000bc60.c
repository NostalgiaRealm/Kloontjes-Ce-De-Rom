
/* ==== FUN_1000bc60 @ 1000bc60 ==== 
 * signature: undefined4 __thiscall FUN_1000bc60(void * this, int param_1)
 * body: 1000bc60-1000be22;1000be3d-1000be54
 */

undefined4 __thiscall FUN_1000bc60(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000be2b;
  *unaff_FS_OFFSET = &local_10;
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  if ((*(int *)((int)this + 0x14) != 0) && (*(int *)((int)this + 0x1c) != 0)) {
    piVar1 = *(int **)(*(int *)((int)this + 0x1c) + 4);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1 + 0xc);
    if (iVar2 == 0) {
      piVar1 = *(int **)(*(int *)((int)this + 0x1c) + 4);
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&local_38);
      if (iVar2 == 0) {
        piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
        iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,0,&local_30);
        if (iVar2 == 0) {
          FUN_10015150(local_20,param_1 + 0xc,0);
          local_8 = 1;
          FUN_100140a0(local_20,&local_30);
          FUN_100140e0(local_20,0x4b);
          FUN_10014110(local_20,&local_38);
          piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
          (**(code **)(*piVar1 + 100))(piVar1,s_title_100288d4,&local_28);
          FUN_10014140(local_20,&local_28);
          piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
          (**(code **)(*piVar1 + 0x30))(piVar1,&local_28);
          piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
          (**(code **)(*piVar1 + 100))(piVar1,&DAT_100288d0,&local_28);
          FUN_10014170(local_20,&local_28);
          piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
          (**(code **)(*piVar1 + 0x30))(piVar1,&local_28);
          local_14 = 0x14;
          FUN_10014190(local_20,&local_14);
          local_14 = 0x18;
          FUN_100141c0(local_20,&local_14);
          local_14 = 200;
          FUN_100141f0(local_20,&local_14);
          local_14 = 0xd2;
          FUN_10014220(local_20,&local_14);
          local_14 = 1;
          FUN_10014250(local_20,&local_14);
          piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
          (**(code **)(*piVar1 + 0x30))(piVar1,&local_38);
          piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
          local_14 = (**(code **)(*piVar1 + 0x30))(piVar1,&local_30);
          local_8 = 0xffffffff;
          FUN_1000be35();
          goto LAB_1000be42;
        }
      }
    }
  }
  local_14 = 0x800407d2;
LAB_1000be42:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


