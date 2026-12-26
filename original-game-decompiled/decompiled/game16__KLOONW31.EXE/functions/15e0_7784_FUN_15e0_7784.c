
/* ==== FUN_15e0_7784 @ 15e0:7784 ==== 
 * signature: ulong __stdcall16far FUN_15e0_7784(undefined2 param_1, char param_2, int param_3, undefined2 param_4, undefined2 * param_5, undefined2 * param_6)
 * body: 15e0:7784-15e0:78d5
 */

ulong __stdcall16far
FUN_15e0_7784(undefined2 param_1,char param_2,int param_3,undefined2 param_4,undefined2 *param_5,
             undefined2 *param_6)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  ulong uVar6;
  ulong uVar7;
  undefined4 local_c;
  undefined4 *local_8;
  uint uStack_6;
  uint local_4;
  
  local_8 = (undefined4 *)0x0;
  uStack_6 = 0;
  DAT_1628_267e = param_5;
  if (param_2 != '\0') {
    uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    local_8 = *(undefined4 **)((undefined4 *)DAT_1628_2592 + 4);
    uStack_6 = *(int *)((int)(undefined4 *)DAT_1628_2592 + 0x12);
  }
  uVar5 = (undefined2)((ulong)param_6 >> 0x10);
  if (uStack_6 == 0 && local_8 == (undefined4 *)0x0) {
    uStack_6 = (uint)*(undefined4 *)(param_3 + 2);
    local_4 = (uint)((ulong)*(undefined4 *)(param_3 + 2) >> 0x10);
    local_4 = local_4 + -1;
    puVar1 = (ulong *)FUN_1498_0656((undefined2 *)((int)&local_c + 2),CONCAT22(local_4,uStack_6));
    uVar7 = *puVar1;
    uVar2 = *(int *)((int)puVar1 + 2);
    uStack_6 = (uint)uVar7;
    local_4 = (uint)(uVar7 >> 0x10);
    while (uVar2 != 0) {
      uVar7 = (ulong)uStack_6;
      if (((int)*(uint *)(param_3 + 6) <= (int)uStack_6) &&
         ((*(uint *)(param_3 + 6) != uStack_6 ||
          (uVar7 = (ulong)local_4, *(int *)(param_3 + 8) < (int)local_4)))) break;
      if ((*(char *)(param_3 + 0x12) == '\0') ||
         ((*(char *)((int)*(undefined4 *)*DAT_1628_2592 + uStack_6 * 0x18 + 0x10) == '\0' ||
          (*(char *)(param_3 + 0x13) != '\0')))) {
        uVar7 = FUN_15e0_7604(param_1,CONCAT22(local_4,uStack_6),param_5,(undefined2 *)param_6,uVar5
                             );
        uVar2 = (uint)(uVar7 >> 0x10);
        uVar7 = uVar7 & 0xffff;
        if (*(int *)0x4656 != 0) break;
      }
      puVar1 = (ulong *)FUN_1498_0656((undefined2 *)((int)&local_c + 2),CONCAT22(local_4,uStack_6));
      uVar7 = *puVar1;
      uVar2 = *(int *)((int)puVar1 + 2);
      uStack_6 = (uint)uVar7;
      local_4 = (uint)(uVar7 >> 0x10);
    }
  }
  else {
    local_4 = *(uint *)((int)*local_8 + 8);
    iVar4 = 0;
    uVar7 = (ulong)local_4;
    uVar2 = uStack_6;
    if (0 < (int)local_4) {
      iVar3 = 0;
      while( true ) {
        local_c = *(undefined4 *)((int)*(undefined4 *)CONCAT22(uStack_6,local_8) + iVar3 + 0x14);
        uVar6 = FUN_15e0_7604(param_1,local_c,param_5,(undefined2 *)param_6,uVar5);
        uVar2 = (uint)(uVar6 >> 0x10);
        uVar7 = uVar6 & 0xffff;
        if (*(int *)0x4656 != 0) break;
        iVar3 = iVar3 + 4;
        iVar4 = iVar4 + 1;
        if ((int)local_4 <= iVar4) {
          return uVar6;
        }
      }
    }
  }
  return CONCAT22(uVar2,(int)uVar7);
}


