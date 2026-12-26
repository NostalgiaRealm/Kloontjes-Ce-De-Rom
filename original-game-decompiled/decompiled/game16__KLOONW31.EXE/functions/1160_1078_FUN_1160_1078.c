
/* ==== FUN_1160_1078 @ 1160:1078 ==== 
 * signature: undefined __stdcall16far FUN_1160_1078(undefined4 * param_1, undefined2 param_2, int * param_3, int * param_4, undefined2 * param_5, int param_6)
 * body: 1160:1078-1160:10b2;1160:10b4-1160:114a;1160:114c-1160:1242
 */

void __stdcall16far
FUN_1160_1078(undefined4 *param_1,undefined2 param_2,int *param_3,int *param_4,undefined2 *param_5,
             int param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_SS;
  undefined4 *puVar7;
  undefined4 local_c;
  int iStack_a;
  undefined4 *local_8;
  undefined2 local_6;
  int local_4;
  
  if (*(int *)((int)*param_1 + 0x50) == -1) {
    puVar7 = (undefined4 *)FUN_1090_053a(param_1,param_2);
    local_6 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar3 = (undefined4 *)puVar7;
    if (puVar7 != (undefined4 *)0x0) {
      local_4 = FUN_10a0_054a((long)param_6,puVar7);
      if (*(int *)*puVar3 < 1) {
        uVar2 = *(undefined4 *)*(undefined4 *)((int)*puVar3 + 0x10);
        piVar1 = (int *)*(undefined4 *)((int)uVar2 + 4);
        iVar5 = *piVar1;
        iVar4 = ((int *)piVar1)[1];
        if (*(int *)((int)*param_1 + 0x18) != -1) {
          *(undefined2 *)(iVar5 + 6) = *(undefined2 *)((int)*param_1 + 0x18);
        }
        local_8 = puVar3;
        FUN_1378_28f6(iVar5 + 2,iVar4,(undefined2 *)param_5,param_5._2_2_);
        *param_4 = *(int *)(iVar5 + 6);
        iVar5 = *(int *)(iVar5 + 8);
      }
      else {
        if (*(int *)*puVar3 == local_4) {
          local_4 = local_4 + -1;
        }
        uVar6 = (undefined2)((ulong)*puVar3 >> 0x10);
        iVar5 = (int)*puVar3;
        piVar1 = (int *)*(undefined4 *)(iVar5 + 4);
        iStack_a = ((int *)piVar1)[1];
        iVar5 = *(int *)(local_4 * 4 + iVar5 + 0x16) * 0x12 + *piVar1;
        FUN_11e0_036c(iVar5,iStack_a,(undefined2 *)param_5,param_5._2_2_);
        if (*(int *)((int)*param_1 + 0x18) == -1) {
          iVar4 = *(int *)(iVar5 + 2);
        }
        else {
          iVar4 = *(int *)((int)*param_1 + 0x18);
        }
        *param_4 = iVar4;
        iVar5 = *(int *)(iVar5 + 4);
      }
      *param_3 = iVar5;
      return;
    }
    FUN_1098_0630(&iStack_a,unaff_SS);
    *param_3 = local_4 + iStack_a;
    iVar5 = (int)local_8 + local_4 + iStack_a + 1;
    param_3 = param_4;
  }
  else {
    *param_4 = *(int *)((int)*param_1 + 0x18);
    iVar5 = *(int *)((int)*param_1 + 0x1a);
  }
  *param_3 = iVar5;
  *param_5 = *(undefined2 *)((int)*param_1 + 0x4a);
  *(undefined1 *)((undefined2 *)param_5 + 1) = *(undefined1 *)((int)*param_1 + 0x4c);
  ((undefined2 *)param_5)[2] = *(undefined2 *)((int)*param_1 + 0x50);
  ((undefined2 *)param_5)[3] = 0;
  ((undefined2 *)param_5)[4] = 0;
  ((undefined2 *)param_5)[5] = 0;
  return;
}


