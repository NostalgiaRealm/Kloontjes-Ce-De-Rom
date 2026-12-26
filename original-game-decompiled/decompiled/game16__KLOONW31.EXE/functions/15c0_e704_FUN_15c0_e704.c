
/* ==== FUN_15c0_e704 @ 15c0:e704 ==== 
 * signature: int __stdcall16far FUN_15c0_e704(undefined4 * param_1, int param_2, undefined2 param_3, int * param_4, int * param_5)
 * body: 15c0:e704-15c0:e824
 */

int __stdcall16far
FUN_15c0_e704(undefined4 *param_1,int param_2,undefined2 param_3,int *param_4,int *param_5)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int extraout_var;
  int iVar8;
  undefined2 unaff_SS;
  uint local_e;
  int iStack_c;
  undefined4 local_6;
  ulong uVar7;
  
  iVar8 = 6;
  pcVar3 = (char *)(param_2 + 0x90);
  do {
    local_6 = (char *)CONCAT22(param_3,pcVar3);
    uVar1 = *(undefined4 *)(pcVar3 + 4);
    if (*pcVar3 == '\x10') {
      local_e = (uint)uVar1;
      iVar4 = FUN_10a0_07b0(CONCAT22(local_e | *(int *)(pcVar3 + 6) >> 0xf,*(int *)(pcVar3 + 6)),
                            (undefined4 *)(int *)param_5,(int)((ulong)param_5 >> 0x10));
      if (iVar4 == 0) {
        cVar2 = FUN_15c0_e680((long)local_6,uVar1,param_4,param_5);
        if (cVar2 == '\0') {
          return extraout_var << 8;
        }
      }
    }
    pcVar3 = pcVar3 + 0x18;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x7e);
  puVar5 = (undefined4 *)FUN_1018_0674((undefined2 *)&local_6,param_1);
  uVar6 = (uint)*puVar5;
  if ((uVar6 != 0xffff) || (0 < *(int *)((int)puVar5 + 2))) {
    iStack_c = (int)((ulong)*puVar5 >> 0x10);
    FUN_11e0_02c0(CONCAT22(uVar6 | iStack_c >> 0xf,iStack_c),param_5);
  }
  local_6 = (char *)CONCAT22(param_3,(char *)local_6);
  iVar8 = *(int *)(param_2 + 0x62);
  if (iVar8 != 0) {
    local_e = (uint)*(undefined4 *)(param_2 + 0x60);
    FUN_11e0_02c0(CONCAT22(local_e | iVar8 >> 0xf,iVar8),param_5);
  }
  local_6 = (char *)CONCAT22(param_3,(char *)local_6);
  uVar7 = *(ulong *)(param_2 + 0x48);
  iVar8 = *(int *)(param_2 + 0x4a);
  if (iVar8 != 0) {
    local_e = (uint)uVar7;
    uVar6 = FUN_11e0_02c0(CONCAT22(local_e | iVar8 >> 0xf,iVar8),param_5);
    uVar7 = (ulong)uVar6;
  }
  return (int)CONCAT31((int3)(uVar7 >> 8),1);
}


