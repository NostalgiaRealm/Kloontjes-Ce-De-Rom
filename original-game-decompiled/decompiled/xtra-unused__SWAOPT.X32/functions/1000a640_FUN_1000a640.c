
/* ==== FUN_1000a640 @ 1000a640 ==== 
 * signature: int __stdcall FUN_1000a640(int param_1, undefined4 * param_2, int param_3)
 * body: 1000a640-1000a722;1000a745-1000a75c
 */

int FUN_1000a640(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_44 [28];
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a733;
  *unaff_FS_OFFSET = &local_10;
  iVar2 = 0;
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == 0)) {
    local_14 = -0x7ffbffff;
  }
  else {
    local_14 = 0;
    local_1c = 0;
    local_18 = 0;
    FUN_10006b60(local_28,param_1 + 0x10,0);
    local_8 = 1;
    FUN_10007420(local_28,&local_1c);
    FUN_10007480(local_44,&local_1c,1);
    local_8._0_1_ = 2;
    iVar1 = local_14;
    if (0 < param_3) {
      do {
        local_14 = iVar1;
        local_14 = FUN_100074e0(local_44,*param_2);
        if (local_14 != 0) break;
        param_2 = param_2 + 1;
        iVar2 = iVar2 + 1;
        iVar1 = 0;
      } while (iVar2 < param_3);
    }
    if (local_14 == 0) {
      local_14 = FUN_10007430(local_28,&local_1c);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_1000a723();
      local_8 = 0xffffffff;
      FUN_1000a73d();
    }
    else {
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_1000a723();
      local_8 = 0xffffffff;
      FUN_1000a73d();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


