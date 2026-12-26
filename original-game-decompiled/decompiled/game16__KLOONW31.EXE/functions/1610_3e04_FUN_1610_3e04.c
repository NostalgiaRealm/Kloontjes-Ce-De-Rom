
/* ==== FUN_1610_3e04 @ 1610:3e04 ==== 
 * signature: undefined __stdcall16far FUN_1610_3e04(int param_1, undefined2 param_2, int param_3)
 * body: 1610:3e04-1610:3e87
 */

void __stdcall16far FUN_1610_3e04(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_DX;
  uint uVar4;
  
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x12) * param_3 + *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x10) * param_3 + *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0x1e) = *(int *)(param_1 + 0x16) * param_3 + *(int *)(param_1 + 0xe);
  *(int *)(param_1 + 0x1a) = *(int *)(param_1 + 0x14) * param_3 + *(int *)(param_1 + 10);
  FUN_1158_0590((int *)CONCAT22(param_2,(int *)(param_1 + 0x18)));
  uVar4 = extraout_DX;
  do {
    do {
      uVar2 = FUN_1010_03a0();
    } while (uVar4 < *(uint *)(param_1 + 0x22));
  } while ((uVar4 <= *(uint *)(param_1 + 0x22)) && (uVar2 < *(uint *)(param_1 + 0x20)));
  uVar3 = FUN_1010_03a0();
  uVar2 = *(uint *)(param_1 + 0x24);
  iVar1 = *(int *)(param_1 + 0x26);
  *(int *)(param_1 + 0x20) = uVar3 + *(uint *)(param_1 + 0x24);
  *(int *)(param_1 + 0x22) = uVar4 + iVar1 + (uint)CARRY2(uVar3,uVar2);
  return;
}


