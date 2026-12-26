
/* ==== FUN_12b8_04c8 @ 12b8:04c8 ==== 
 * signature: undefined2 __stdcall16far FUN_12b8_04c8(undefined4 * param_1, undefined2 param_2, int * param_3, undefined2 * param_4)
 * body: 12b8:04c8-12b8:0572;12b8:0574-12b8:05d4
 */

undefined2 __stdcall16far
FUN_12b8_04c8(undefined4 *param_1,undefined2 param_2,int *param_3,undefined2 *param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  int iVar7;
  undefined2 uVar8;
  long *plVar9;
  uint local_10;
  ulong local_a;
  
  plVar6 = *(long **)param_1;
  uVar1 = *(uint *)((int)(undefined4 *)param_1 + 2);
  plVar9 = (long *)CONCAT22(uVar1,plVar6);
  iVar7 = *(int *)((int)plVar6 + 0x5e);
  if (iVar7 != 0) {
    uVar3 = iVar7 * 0x14 + 0x60;
    local_a = (ulong)uVar3;
    plVar9 = (long *)FUN_1138_03fc((ulong)CONCAT12(0xffeb < uVar3,iVar7 * 0x14 + 0x74));
    uVar3 = (uint)((ulong)plVar9 >> 0x10);
    plVar4 = (long *)plVar9;
    if (plVar9 == (long *)0x0) {
      plVar9 = (long *)CONCAT22(uVar1,plVar6);
      iVar7 = iVar7 + -1;
    }
    else {
      FUN_1088_050a(local_a,(undefined2 *)plVar4,uVar3,(undefined2 *)plVar6,uVar1);
      if (plVar4[1] != 0) {
        puVar2 = (undefined2 *)plVar4[1];
        *puVar2 = plVar4;
        ((undefined2 *)puVar2)[1] = uVar3;
      }
      if (*plVar9 != 0) {
        uVar8 = (undefined2)((ulong)*plVar9 >> 0x10);
        iVar5 = (int)*plVar9;
        *(undefined2 *)(iVar5 + 4) = plVar4;
        *(uint *)(iVar5 + 6) = uVar3;
      }
      FUN_1138_005a((int)plVar6,uVar1);
    }
  }
  local_10 = (uint)((ulong)plVar9 >> 0x10);
  plVar6 = (long *)plVar9;
  FUN_1088_050a(0x12,(undefined2 *)(plVar6 + iVar7 * 5 + 0x18),local_10,(undefined2 *)param_4,
                (uint)((ulong)param_4 >> 0x10));
  *(int *)((int)plVar6 + iVar7 * 0x14 + 0x72) = *param_3 - ((int *)param_3)[3];
  *(int *)((int)plVar6 + 0x5e) = iVar7 + 1;
  *param_1 = plVar9;
  return 1;
}


