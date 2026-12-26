
/* ==== FUN_1490_0088 @ 1490:0088 ==== 
 * signature: undefined __stdcall16far FUN_1490_0088(char param_1, int * param_2, ulong * param_3, int param_4, undefined4 * param_5, undefined4 * param_6)
 * body: 1490:0088-1490:0136;1490:0138-1490:0183
 */

void __stdcall16far
FUN_1490_0088(char param_1,int *param_2,ulong *param_3,int param_4,undefined4 *param_5,
             undefined4 *param_6)

{
  int iVar1;
  int extraout_DX;
  int extraout_DX_00;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined2 uVar6;
  
  FUN_1120_0bea(0x7a,param_2);
  *param_2 = param_4;
  uVar6 = (undefined2)((ulong)param_5 >> 0x10);
  piVar3 = (int *)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (1 < param_4) {
    iVar2 = extraout_DX;
    if ((param_1 != '\0') &&
       (FUN_1608_44b0(param_6,(undefined4 *)param_5,uVar6,param_4), iVar2 = extraout_DX_00,
       *(int *)0x4656 != 0)) {
      return;
    }
    if ((1 < param_4) && (param_4 < 9)) {
      *(undefined4 *)((int)*(undefined4 *)((undefined4 *)param_6)[1] + 0x2a) = param_3;
    }
    iVar1 = FUN_1018_03bc();
    piVar3[3] = iVar1;
    piVar3[4] = iVar2;
    puVar5 = FUN_15e8_08a4(param_3,param_4);
    iVar2 = (int)((ulong)puVar5 >> 0x10);
    piVar3[0x3b] = (int)(uint *)puVar5;
    piVar3[0x3c] = iVar2;
    FUN_1018_0392(CONCAT22(iVar2,piVar3[0x3b]));
    FUN_1010_04d6((undefined4 *)CONCAT22(uVar4,piVar3 + 1));
    FUN_10f0_0cc4((undefined4 *)(piVar3 + 5),uVar4);
    return;
  }
  if ((param_1 != '\0') &&
     (FUN_1608_484c((undefined2 *)param_6,(undefined4 *)param_5,uVar6), *(int *)0x4656 != 0)) {
    return;
  }
  (piVar3 + 3)[0] = 0;
  (piVar3 + 3)[1] = 0;
  (piVar3 + 0x3b)[0] = 0;
  (piVar3 + 0x3b)[1] = 0;
  FUN_1010_04d6((undefined4 *)CONCAT22(uVar4,piVar3 + 1));
  FUN_1368_035a((undefined4 *)(piVar3 + 5),uVar4);
  return;
}


