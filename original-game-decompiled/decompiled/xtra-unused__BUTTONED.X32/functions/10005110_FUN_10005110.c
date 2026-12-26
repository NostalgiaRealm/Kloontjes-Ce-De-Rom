
/* ==== FUN_10005110 @ 10005110 ==== 
 * signature: uint __fastcall FUN_10005110(int param_1)
 * body: 10005110-1000518c
 */

uint __fastcall FUN_10005110(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x40))();
  if (iVar1 < 2) {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x4c))();
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x54))();
    iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))();
    uVar6 = iVar1 + iVar2 + iVar3 + 0x21;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x4c))();
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x54))();
    iVar3 = FUN_100028f0(*(int *)(param_1 + 4));
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))();
    iVar4 = iVar1 + 0x2a + iVar2 + iVar3 + iVar4;
    uVar6 = iVar4 + 0x16;
    uVar5 = (int)uVar6 >> 0x1f;
    if (((uVar6 ^ uVar5) - uVar5 & 1 ^ uVar5) != uVar5) {
      return iVar4 + 0x17;
    }
  }
  return uVar6;
}


