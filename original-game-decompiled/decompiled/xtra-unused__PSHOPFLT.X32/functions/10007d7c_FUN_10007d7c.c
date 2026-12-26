
/* ==== FUN_10007d7c @ 10007d7c ==== 
 * signature: undefined __cdecl FUN_10007d7c(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 10007d7c-10007ec9
 */

void __cdecl FUN_10007d7c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_11c [256];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d150;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffec0;
  local_8 = 0;
  FUN_1000342e(param_1,4,local_11c,0x100);
  uVar1 = FUN_10007199(param_2,param_3,local_11c);
  uVar1 = FUN_10007572(param_2,uVar1);
  if (uVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar2 = FUN_10007605(uVar1);
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *(undefined4 *)(param_4 + 4) = param_3;
  FUN_100031e1(iVar2,param_4);
  FUN_10007689(uVar1);
  FUN_10007294(uVar1);
  *unaff_FS_OFFSET = local_14;
  return;
}


