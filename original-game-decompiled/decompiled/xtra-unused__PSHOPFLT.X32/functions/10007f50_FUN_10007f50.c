
/* ==== FUN_10007f50 @ 10007f50 ==== 
 * signature: undefined __cdecl FUN_10007f50(int * param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 10007f50-1000817a
 */

void __cdecl FUN_10007f50(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  uint local_12c [64];
  int local_2c;
  size_t local_28;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d160;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffeb4;
  local_20 = 0;
  local_8 = 0;
  FUN_1000342e(param_1,5,(LPSTR)local_12c,0x100);
  uVar2 = FUN_10007199(param_2,param_3,local_12c);
  local_20 = FUN_10007572(param_2,uVar2);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar3 = FUN_10007605(local_20);
  if (iVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar4 = FUN_1000746c(local_20);
  puVar1 = (uint *)(iVar3 + 2);
  local_2c = iVar4;
  iVar3 = FUN_10014c20(puVar1);
  local_24 = (iVar4 - iVar3) - 3;
  if (0 < (int)local_24) {
    iVar3 = FUN_10014c20(puVar1);
    if (0x10 < local_24) {
      local_28 = 0x10;
    }
    FID_conflict__memcpy((void *)(param_4 + 8),(void *)((int)puVar1 + iVar3 + 1),local_28);
  }
  FUN_10007689(local_20);
  FUN_10007294(local_20);
  local_20 = 0;
  FUN_1000342e(param_1,7,(LPSTR)local_12c,0x100);
  uVar2 = 10;
  iVar3 = FUN_10014c20(local_12c);
  FUN_1001a4be(param_3,(char *)((int)local_12c + iVar3),uVar2);
  local_28 = FUN_10014c20(local_12c);
  if (0xff < local_28) {
    local_28 = 0xff;
  }
  FUN_10014c70((char *)(param_4 + 0x14c),(char *)local_12c,local_28);
  *(undefined1 *)(local_28 + 0x14c + param_4) = 0;
  *unaff_FS_OFFSET = local_14;
  return;
}


