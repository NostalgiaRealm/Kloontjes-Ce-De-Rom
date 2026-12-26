
/* ==== FUN_1490_0abe @ 1490:0abe ==== 
 * signature: undefined __stdcall16far FUN_1490_0abe(ulong * param_1, undefined4 param_2, ulong * param_3, ulong * param_4, ulong * param_5, long * param_6)
 * body: 1490:0abe-1490:0c0f
 */

void __stdcall16far
FUN_1490_0abe(ulong *param_1,undefined4 param_2,ulong *param_3,ulong *param_4,ulong *param_5,
             long *param_6)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  uint uVar13;
  
  if ((*(byte *)((int)(long *)param_6 + 5) & 0xc0) == 0xc0) {
    param_6 = *(long **)*param_6;
  }
  if ((*(byte *)((int)(ulong *)param_5 + 5) & 0xc0) == 0xc0) {
    param_5 = *(ulong **)*param_5;
  }
  uVar11 = (undefined2)((ulong)param_6 >> 0x10);
  plVar9 = (long *)param_6;
  uVar13 = (uint)((ulong)param_2 >> 0x10);
  if ((((int)plVar9[1] < 0) &&
      (uVar12 = (undefined2)((ulong)param_5 >> 0x10), (int)((ulong *)param_5)[1] < 0)) &&
     ((int)((ulong *)param_5)[8] == (int)plVar9[8])) {
    if ((1 < (int)plVar9[8]) && ((int)plVar9[8] < 9)) {
      piVar1 = (int *)*(undefined2 *)((int)plVar9 + 0x2a);
      uVar11 = (undefined2)plVar9[0xb];
      uVar12 = uVar11;
      puVar6 = (undefined4 *)FUN_1018_03bc();
      uVar3 = *(undefined4 *)*(undefined4 *)((int)*puVar6 + 0x16);
      uVar12 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar10 = (int)uVar3;
      piVar2 = (int *)*(undefined2 *)(iVar10 + 0x2a);
      uVar12 = *(undefined2 *)(iVar10 + 0x2c);
      uVar3 = **(undefined4 **)piVar1;
      uVar7 = FUN_13d8_0012(piVar2,uVar12,piVar1,uVar11);
      if ((char)uVar7 == '\0') {
        puVar5 = *(uint **)piVar2;
        iVar10 = *puVar5 + 1;
        iVar8 = ((uint *)puVar5)[1] + (uint)(0xfffe < *puVar5);
      }
      else {
        piVar4 = *(int **)piVar2;
        iVar10 = *piVar4;
        iVar8 = ((int *)piVar4)[1];
      }
      piVar4 = *(int **)piVar1;
      *piVar4 = iVar10;
      ((int *)piVar4)[1] = iVar8;
      FUN_1128_094e(param_1,(int)param_2,uVar13,param_3,param_4,param_5,param_6);
      **(undefined4 **)piVar1 = uVar3;
      return;
    }
  }
  FUN_1128_094e(param_1,(int)param_2,uVar13,param_3,param_4,param_5,param_6);
  return;
}


