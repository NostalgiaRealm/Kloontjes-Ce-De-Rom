
/* ==== FUN_1000ba50 @ 1000ba50 ==== 
 * signature: undefined4 __thiscall FUN_1000ba50(void * this, int param_1)
 * body: 1000ba50-1000bbd0;1000bbeb-1000bc02
 */

undefined4 __thiscall FUN_1000ba50(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000bbd9;
  *unaff_FS_OFFSET = &local_10;
  local_28 = 0;
  local_24 = 0;
  if ((*(int *)((int)this + 0x14) != 0) && (*(int *)((int)this + 0x1c) != 0)) {
    piVar1 = *(int **)(*(int *)((int)this + 0x1c) + 4);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1 + 0xc);
    if (iVar2 == 0) {
      FUN_10015150(local_20,param_1 + 0xc,0);
      local_8 = 1;
      FUN_10013e50(local_20,8);
      piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
      (**(code **)(*piVar1 + 100))(piVar1,s_window_1002a548,&local_28);
      FUN_10013e80(local_20,&local_28);
      piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
      (**(code **)(*piVar1 + 0x30))(piVar1,&local_28);
      piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
      (**(code **)(*piVar1 + 100))(piVar1,s_nothing_1002a478,&local_28);
      FUN_10013eb0(local_20,&local_28);
      piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
      (**(code **)(*piVar1 + 0x30))(piVar1,&local_28);
      FUN_10013ef0(local_20,0x29);
      local_14 = 100;
      FUN_10013f10(local_20,&local_14);
      local_14 = 0x78;
      FUN_10013f40(local_20,&local_14);
      local_14 = 200;
      FUN_10013f70(local_20,&local_14);
      local_14 = 0xd2;
      FUN_10013fa0(local_20,&local_14);
      local_14 = 1;
      FUN_10013fd0(local_20,&local_14);
      local_14 = 0;
      FUN_10014000(local_20,&local_14);
      local_14 = 1;
      FUN_10014030(local_20,&local_14);
      local_14 = 0;
      FUN_10014060(local_20,&local_14);
      local_8 = 0xffffffff;
      FUN_1000bbe3();
      uVar3 = 0;
      goto LAB_1000bbf0;
    }
  }
  uVar3 = 0x800407d2;
LAB_1000bbf0:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}


