
/* ==== FUN_004a96d6 @ 004a96d6 ==== 
 * signature: undefined __stdcall FUN_004a96d6(int param_1)
 * body: 004a96d6-004a97b6
 */

void FUN_004a96d6(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined2 extraout_var;
  short sVar4;
  int iVar5;
  ushort uVar6;
  
  uVar1 = *(ushort *)(DAT_00529b34 + 0x84);
  uVar6 = (ushort)(DAT_005280e4 != 0);
  while (((short)uVar6 < (short)uVar1 &&
         (*(int *)(DAT_00529b34 + 0xb6 + (short)uVar6 * 4) != param_1))) {
    uVar6 = uVar6 + 1;
  }
  if ((uVar6 != uVar1) && (uVar1 != 0)) {
    iVar5 = (int)(short)uVar6;
    piVar2 = *(int **)(*(int *)*DAT_00537404 + 6 + iVar5 * 6);
    iVar3 = GetMenuItemCount(*(HMENU *)(DAT_00529b34 + 0xb6 + iVar5 * 4));
    sVar4 = (short)iVar3;
    while (sVar4 != 0) {
      sVar4 = sVar4 + -1;
      DeleteMenu(*(HMENU *)(DAT_00529b34 + 0xb6 + iVar5 * 4),(int)sVar4,0x400);
    }
    sVar4 = FUN_004a91a2((int)piVar2,*(short *)*piVar2,0);
    FUN_004a92da(piVar2,*(HMENU *)(DAT_00529b34 + 0xb6 + iVar5 * 4),
                 CONCAT22(extraout_var,sVar4 << 8),0);
    FUN_004628db(DAT_005371b4);
  }
  return;
}


