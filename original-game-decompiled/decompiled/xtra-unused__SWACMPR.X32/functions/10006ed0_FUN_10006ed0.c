
/* ==== FUN_10006ed0 @ 10006ed0 ==== 
 * signature: undefined4 __stdcall FUN_10006ed0(int * param_1, int * param_2)
 * body: 10006ed0-10006f38
 */

undefined4 FUN_10006ed0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EAX;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_100212e8;
  pcStack_10 = FUN_100192d4;
  *unaff_FS_OFFSET = &uStack_14;
  __control87(0,0);
  __control87(0x9001f,0xfffff);
  __clearfp();
  local_8 = 0;
  uVar2 = FUN_10006fc0(param_1,param_2);
  *(undefined4 *)(uVar2 - 0x1c) = extraout_EAX;
  *(undefined4 *)(uVar2 - 4) = 0xffffffff;
  if (DAT_10037470 != 0) {
    DAT_10037470 = 0;
  }
  __control87(*(uint *)(uVar2 - 0x20),0x8001f);
  __clearfp();
  uVar1 = *(undefined4 *)(uVar2 - 0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(uVar2 - 0x10);
  return uVar1;
}


