
/* ==== FUN_1001c8bd @ 1001c8bd ==== 
 * signature: undefined4 __stdcall FUN_1001c8bd(int * param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 1001c8bd-1001c98c
 */

undefined4
FUN_1001c8bd(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  tagRECT local_4c;
  uint local_3c;
  undefined4 local_38 [7];
  LPVOID local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001c9e5;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffff9c;
  local_1c = FUN_1002885f();
  puVar3 = (undefined4 *)((int)local_1c + 0x13c);
  puVar4 = local_38;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)((int)local_1c + 0x13c) = param_2;
  *(int *)((int)local_1c + 0x140) = param_3;
  *(undefined4 *)((int)local_1c + 0x144) = param_4;
  *(undefined4 *)((int)local_1c + 0x148) = param_5;
  local_8 = 0;
  if (param_3 == 0x110) {
    FUN_1001c6e2((int)param_1,&local_4c,(LONG *)&local_3c);
  }
  local_18 = (**(code **)(*param_1 + 0x5c))(param_3,param_4,param_5);
  if (param_3 == 0x110) {
    FUN_1001c709(param_1,&local_4c.left,local_3c);
  }
  uVar1 = FUN_1001c9c3();
  return uVar1;
}


