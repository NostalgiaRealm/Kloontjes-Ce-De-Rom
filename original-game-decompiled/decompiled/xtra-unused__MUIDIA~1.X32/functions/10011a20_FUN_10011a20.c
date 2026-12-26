
/* ==== FUN_10011a20 @ 10011a20 ==== 
 * signature: int __stdcall FUN_10011a20(int param_1, int * param_2)
 * body: 10011a20-10011b61
 */

int FUN_10011a20(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1d8 [392];
  int local_50;
  undefined1 local_4c [28];
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10011b7a;
  *unaff_FS_OFFSET = &local_10;
  FUN_10015150(local_30,param_1 + 0x10,0);
  local_8 = 1;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_1000d0a0(local_30,&local_24);
  if (local_1c == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020b50;
    puVar2 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar2)(puVar2,&DAT_10020258,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1d8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1d8,&DAT_100220b8);
    }
    local_8._0_1_ = 2;
    local_50 = (**(code **)(*local_14 + 0x14))(local_14,&local_24);
    local_8._0_1_ = 1;
    FUN_10011b6a();
    if (local_50 < 1) {
      local_1c = -0x7ffbf828;
    }
    else {
      iVar4 = 0;
      FUN_10014350(local_4c,&local_24,0);
      local_8._0_1_ = 3;
      *param_2 = 0;
      if (0 < local_50) {
        do {
          iVar4 = iVar4 + 1;
          FUN_100143b0(local_4c,&local_14,iVar4);
          uVar3 = 0xffffffff;
          piVar5 = local_14;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            iVar1 = *piVar5;
            piVar5 = (int *)((int)piVar5 + 1);
          } while ((char)iVar1 != '\0');
          if (*param_2 < (int)(~uVar3 - 1)) {
            *param_2 = ~uVar3 - 1;
          }
        } while (iVar4 < local_50);
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_10011b62();
    }
  }
  local_8 = 0xffffffff;
  FUN_10011b84();
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


