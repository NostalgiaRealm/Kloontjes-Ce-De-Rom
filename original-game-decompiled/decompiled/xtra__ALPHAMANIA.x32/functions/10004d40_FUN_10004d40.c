
/* ==== FUN_10004d40 @ 10004d40 ==== 
 * signature: int __fastcall FUN_10004d40(int param_1)
 * body: 10004d40-10004e38
 */

int __fastcall FUN_10004d40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_4;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    return *(int *)(param_1 + 0x80);
  }
  local_4 = 0;
  iVar1 = FUN_1001fcf0(*(void **)(param_1 + 0x28),
                       *(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x14) * 2,&local_4);
  if (local_4 != 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x2c) * 4;
  iVar6 = *(int *)(param_1 + 0x38) * *(int *)(param_1 + 0x14);
  iVar2 = FUN_10005190(param_1);
  if (local_4 != 0) {
    return 0;
  }
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0x2c);
    if (iVar3 == 4) {
      iVar3 = FUN_10005d20(iVar2,iVar1,2,iVar6,4);
      iVar4 = FUN_10005d20(iVar2,iVar1,1,iVar6,*(int *)(param_1 + 0x2c));
      iVar5 = FUN_10005d20(iVar2,iVar1,0,iVar6,*(int *)(param_1 + 0x2c));
      iVar7 = iVar7 + iVar3 + iVar4 + iVar5;
      iVar3 = *(int *)(param_1 + 0x2c);
      iVar4 = 3;
    }
    else {
      iVar4 = 0;
    }
    iVar2 = FUN_10005d20(iVar2,iVar1,iVar4,iVar6,iVar3);
    iVar7 = iVar7 + iVar2;
  }
  FUN_1001fd20(*(void **)(param_1 + 0x28),iVar1);
  FUN_100051c0(param_1);
  return iVar7;
}


