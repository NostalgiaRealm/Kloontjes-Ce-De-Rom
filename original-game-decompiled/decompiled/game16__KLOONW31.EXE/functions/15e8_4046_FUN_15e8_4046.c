
/* ==== FUN_15e8_4046 @ 15e8:4046 ==== 
 * signature: undefined __stdcall16far FUN_15e8_4046(undefined2 * param_1, undefined2 * param_2, int param_3, undefined4 * param_4)
 * body: 15e8:4046-15e8:40f1
 */

void __stdcall16far
FUN_15e8_4046(undefined2 *param_1,undefined2 *param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 local_8;
  
  puVar5 = (undefined4 *)FUN_1090_053a((undefined4 *)param_4,(int)((ulong)param_4 >> 0x10));
  if (puVar5 == (undefined4 *)0x0) {
    *param_2 = 0;
    *param_1 = *(undefined2 *)((int)*param_4 + 0x3c);
    iVar2 = *(int *)((int)*param_4 + 0x4a);
  }
  else {
    if (*(int *)*puVar5 + -1 < param_3) {
      param_3 = *(int *)*puVar5 + -1;
    }
    iVar3 = param_3 * 4;
    *param_2 = *(undefined2 *)((int)*puVar5 + iVar3 + 0x14);
    *param_1 = *(undefined2 *)((int)*puVar5 + iVar3 + 0x18);
    uVar4 = (undefined2)((ulong)*puVar5 >> 0x10);
    iVar2 = (int)*puVar5;
    local_8 = *(int *)(iVar2 + iVar3 + 0x16);
    iVar2 = *(int *)(iVar2 + 2) + -1;
    if (iVar2 < local_8) {
      local_8 = iVar2;
    }
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar5 + 4);
    iVar2 = *(int *)(local_8 * 0x12 + (int)uVar1 + 6);
  }
  FUN_11e0_032c(iVar2);
  return;
}


