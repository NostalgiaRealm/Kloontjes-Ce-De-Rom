
/* ==== FUN_10009870 @ 10009870 ==== 
 * signature: undefined4 __stdcall FUN_10009870(int param_1, int * param_2)
 * body: 10009870-100098e7
 */

undefined4 FUN_10009870(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x1c) != 0) {
    iVar1 = FUN_10002cc0(*(int *)(iVar1 + 0x1c));
    *param_2 = iVar1;
    return 0;
  }
  uVar4 = *(int *)(iVar1 + 0x80) - *(int *)(iVar1 + 0x78);
  uVar5 = (int)uVar4 >> 0x1f;
  uVar2 = *(int *)(iVar1 + 0x7c) - *(int *)(iVar1 + 0x74);
  uVar6 = (int)uVar2 >> 0x1f;
  iVar1 = ((uVar4 ^ uVar5) - uVar5) * ((uVar2 ^ uVar6) - uVar6);
  if (iVar1 == 0) {
    iVar1 = 0x12c00;
  }
  iVar3 = iVar1 / 2 + *param_2 + iVar1;
  *param_2 = *param_2 + iVar1;
  *param_2 = iVar3;
  iVar3 = iVar3 + iVar1 * 4;
  *param_2 = iVar3;
  iVar3 = iVar3 + 0x3c;
  *param_2 = iVar3;
  *param_2 = iVar3 + iVar1;
  return 0;
}


