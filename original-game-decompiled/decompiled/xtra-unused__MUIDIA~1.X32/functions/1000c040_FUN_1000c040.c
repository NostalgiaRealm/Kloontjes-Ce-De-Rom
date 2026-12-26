
/* ==== FUN_1000c040 @ 1000c040 ==== 
 * signature: int __thiscall FUN_1000c040(void * this, int param_1)
 * body: 1000c040-1000c16d
 */

int __thiscall FUN_1000c040(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_30 [12];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000c16e;
  *unaff_FS_OFFSET = &uStack_10;
  iVar4 = 0x46;
  local_18 = (void *)FUN_100185d0();
  local_24 = FUN_10003c80(local_18,0x87);
  local_20 = 0;
  local_1c = 0;
  if ((*(int *)((int)this + 0x14) != 0) && (*(int *)((int)this + 0x1c) != 0)) {
    piVar1 = *(int **)(*(int *)((int)this + 0x1c) + 4);
    iVar3 = param_1 + 0xc;
    local_14 = (**(code **)(*piVar1 + 0xc))(piVar1,iVar3);
    if (local_14 == 0) {
      FUN_10015150(local_30,iVar3,0);
      local_8 = 0;
      do {
        iVar2 = FUN_10003c80(local_18,iVar4);
        if (iVar2 != local_24) {
          iVar2 = FUN_100039c0(local_18,iVar4,&local_20);
          if (iVar2 != 0) {
            local_8 = 0xffffffff;
            FUN_1000c178();
            iVar4 = FUN_1000c180();
            return iVar4;
          }
          piVar1 = *(int **)(*(int *)((int)this + 0x1c) + 4);
          iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,iVar3,&local_20);
          if (iVar2 != 0) {
            local_8 = 0xffffffff;
            FUN_1000c178();
            iVar4 = FUN_1000c180();
            return iVar4;
          }
          piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
          local_14 = (**(code **)(*piVar1 + 0x30))(piVar1,&local_20);
          if (local_14 != 0) {
            local_8 = 0xffffffff;
            FUN_1000c178();
            iVar4 = FUN_1000c180();
            return iVar4;
          }
        }
        iVar4 = iVar4 + 1;
      } while ((iVar4 < 0x88) && (local_14 == 0));
      if (local_14 != 0) {
        local_14 = -0x7ffbf82e;
      }
      local_8 = 0xffffffff;
      FUN_1000c178();
      goto LAB_1000c185;
    }
  }
  local_14 = -0x7ffbf82e;
LAB_1000c185:
  *unaff_FS_OFFSET = uStack_10;
  return local_14;
}


