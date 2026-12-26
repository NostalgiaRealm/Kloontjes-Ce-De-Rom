
/* ==== FUN_1138_04ca @ 1138:04ca ==== 
 * signature: undefined __stdcall16far FUN_1138_04ca(ulong * param_1, undefined4 * param_2)
 * body: 1138:04ca-1138:051e;1138:0520-1138:0592;1138:0594-1138:05d4
 */

void __stdcall16far FUN_1138_04ca(ulong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  ulong *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined2 uVar12;
  char *pcVar13;
  undefined2 unaff_SS;
  undefined2 uStack_4;
  
  puVar4 = (undefined4 *)*param_2;
  uVar12 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
  iVar11 = (int)((ulong)param_1 >> 0x10);
  puVar9 = (ulong *)param_1;
  puVar5 = (undefined2 *)*param_1;
  uVar3 = *(undefined2 *)((int)puVar9 + 2);
  puVar6 = (undefined4 *)puVar4;
  puVar8 = (undefined2 *)puVar5;
  *(undefined4 *)(puVar8 + 1) = *(undefined4 *)((int)puVar6 + 2);
  *(undefined4 *)(puVar8 + 3) = *(undefined4 *)((int)puVar6 + 6);
  uVar12 = (undefined2)((ulong)puVar4 >> 0x10);
  if (*(int *)((int)puVar6 + 10) == *(int *)&DAT_1628_0f98) {
    FUN_1010_0522(param_1);
  }
  else {
    uStack_4 = (undefined2)((ulong)puVar5 >> 0x10);
    if (*(int *)((int)puVar6 + 10) == *(int *)&DAT_1628_0f9a) {
      FUN_1010_0522(param_1);
      *puVar5 = 0xe;
      uVar7 = FUN_10c0_00f4(0x10,puVar9,iVar11);
      if ((char)uVar7 != '\0') {
        puVar4 = (undefined4 *)*param_1;
        uVar3 = *(undefined2 *)((int)puVar9 + 2);
        puVar10 = (undefined4 *)puVar4;
        for (iVar11 = 4; iVar11 != 0; iVar11 = iVar11 + -1) {
          puVar2 = puVar10;
          puVar10 = puVar10 + 1;
          puVar1 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar2 = *puVar1;
        }
        if (*(long *)((int)*param_1 + 0xc) != 0) {
          FUN_1088_0b5a((undefined4 *)puVar4 + 3,uVar3);
        }
      }
    }
    else {
      pcVar13 = (char *)s_iTime_1628_100d + 3;
      FUN_1010_0522(param_1);
      if (puVar8[5] == *(int *)&DAT_1628_0f98) {
        pcVar13 = (char *)0x10f0;
        FUN_10f0_0236(param_1);
      }
      COMBINERGN(pcVar13,5,*(undefined2 *)((int)puVar6 + 10),*(undefined2 *)((int)puVar6 + 10));
    }
  }
  return;
}


