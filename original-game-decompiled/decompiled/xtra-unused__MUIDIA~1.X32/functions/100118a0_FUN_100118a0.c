
/* ==== FUN_100118a0 @ 100118a0 ==== 
 * signature: undefined __stdcall FUN_100118a0(int param_1, int * param_2, int * param_3)
 * body: 100118a0-100119a1
 */

void FUN_100118a0(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  BYTE *local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100119a2;
  *unaff_FS_OFFSET = &local_10;
  FUN_100158c0(local_38,param_1 + 4,0);
  local_8 = 0;
  uVar1 = FUN_1000f1e0(param_1);
  iVar2 = *(int *)(param_1 + 0xc);
  local_14 = 0;
  *param_2 = 0x1c;
  *param_3 = 8;
  local_18 = 1;
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 0xfff0) == 0x30) {
      iVar2 = FUN_10011a20(param_1,&local_14);
      if (iVar2 != 0) goto LAB_10011984;
    }
    else if (iVar2 != 5) {
      iVar2 = FUN_10015e10(local_38,&local_1c);
      if (iVar2 != 0) goto LAB_10011984;
      FUN_100119c0(local_1c,&local_14,&local_18);
    }
  }
  else {
    local_14 = FUN_1000ef60(*(char **)(param_1 + 0x18));
  }
  iVar2 = local_14 * 4;
  *param_2 = iVar2;
  if ((iVar2 == 0) || (iVar2 < 0x1c)) {
    *param_2 = 0x1c;
  }
  iVar2 = local_18 * 10 + -2;
  *param_3 = iVar2;
  if (iVar2 < 8) {
    *param_3 = 8;
  }
LAB_10011984:
  local_8 = 0xffffffff;
  FUN_100119ac();
  *unaff_FS_OFFSET = local_10;
  return;
}


