
/* ==== FUN_1618_1824 @ 1618:1824 ==== 
 * signature: undefined4 __stdcall16far FUN_1618_1824(uint param_1, int param_2, undefined2 * param_3, undefined2 param_4, uint param_5, int param_6, int * param_7)
 * body: 1618:1824-1618:1ab6
 */

undefined4 __stdcall16far
FUN_1618_1824(uint param_1,int param_2,undefined2 *param_3,undefined2 param_4,uint param_5,
             int param_6,int *param_7)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined2 uVar13;
  undefined4 local_c;
  
  uVar13 = (undefined2)((ulong)param_7 >> 0x10);
  piVar11 = (int *)param_7;
  iVar12 = piVar11[1];
  puVar5 = (uint *)(*(int *)(*param_7 + 8) + *param_7);
  local_c = (uint *)CONCAT22(iVar12,puVar5);
  if ((param_6 < (int)puVar5[1]) || ((param_6 <= (int)puVar5[1] && (param_5 < *local_c)))) {
    iVar6 = FUN_1008_0f18();
    iVar2 = *(int *)(*param_7 + 8);
    iVar7 = FUN_1008_0f18();
    iVar7 = *(int *)((int)puVar5 + iVar7 + 0xc);
    iVar8 = FUN_1008_0f18();
    puVar9 = (uint *)((int)puVar5 + iVar8 + 0xc);
    uVar3 = *puVar9;
    uVar4 = puVar9[1];
    iVar8 = FUN_1008_0f18();
    puVar5 = (uint *)((int)puVar5 + iVar8 + 0xc);
    puVar1 = puVar5;
    uVar10 = uVar3 - *puVar1;
    iVar12 = (uVar4 - puVar5[1]) - (uint)(uVar3 < *puVar1);
    if ((iVar12 <= param_2) && ((iVar12 < param_2 || (uVar10 < param_1)))) {
      param_1 = uVar10;
      param_2 = iVar12;
    }
    FUN_1120_0a98(CONCAT22(param_2,param_1),(undefined2 *)CONCAT22(param_4,param_3),
                  (undefined2 *)
                  CONCAT22(piVar11[1],(undefined2 *)(iVar2 + 0xc + iVar6 + iVar7 + *param_7)));
  }
  else {
    param_1 = 0;
    param_2 = 0;
  }
  return CONCAT22(param_2,param_1);
}


