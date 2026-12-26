
/* ==== FUN_1618_1ab7 @ 1618:1ab7 ==== 
 * signature: uint * __stdcall16far FUN_1618_1ab7(uint param_1, int param_2, int * param_3)
 * body: 1618:1ab7-1618:1d4b
 */

uint * __stdcall16far FUN_1618_1ab7(uint param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined2 uVar12;
  uint *puVar13;
  undefined4 local_c;
  
  uVar12 = (undefined2)((ulong)param_3 >> 0x10);
  piVar10 = (int *)param_3;
  iVar9 = piVar10[1];
  puVar4 = (uint *)(*(int *)(*param_3 + 8) + *param_3);
  local_c = (uint *)CONCAT22(iVar9,puVar4);
  if ((param_2 < (int)puVar4[1]) || ((param_2 <= (int)puVar4[1] && (param_1 < *local_c)))) {
    iVar5 = FUN_1008_0f18();
    iVar1 = *(int *)(*param_3 + 8);
    iVar6 = FUN_1008_0f18();
    iVar6 = *(int *)((int)puVar4 + iVar6 + 0xc);
    iVar7 = FUN_1008_0f18();
    puVar8 = (uint *)((int)puVar4 + iVar7 + 0xc);
    uVar2 = *puVar8;
    uVar3 = puVar8[1];
    iVar7 = FUN_1008_0f18();
    puVar4 = (uint *)((int)puVar4 + iVar7 + 0xc);
    puVar13 = puVar4;
    iVar7 = uVar2 - *puVar13;
    iVar11 = (uVar3 - puVar4[1]) - (uint)(uVar2 < *puVar13);
    puVar13 = FUN_1068_05e8(3,CONCAT22(iVar11,iVar7));
    iVar9 = (int)((ulong)puVar13 >> 0x10);
    puVar4 = (uint *)puVar13;
    if ((puVar4 != (uint *)0x0) || (iVar9 != 0)) {
      FUN_1120_0a98(CONCAT22(iVar11,iVar7),(undefined2 *)CONCAT22(puVar4[1],(undefined2 *)*puVar13),
                    (undefined2 *)
                    CONCAT22(piVar10[1],(undefined2 *)(iVar1 + 0xc + iVar5 + iVar6 + *param_3)));
    }
  }
  else {
    puVar4 = (uint *)0x0;
    iVar9 = 0;
  }
  return (uint *)CONCAT22(iVar9,puVar4);
}


