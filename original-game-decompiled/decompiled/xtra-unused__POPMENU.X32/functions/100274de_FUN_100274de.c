
/* ==== FUN_100274de @ 100274de ==== 
 * signature: undefined4 __fastcall FUN_100274de(int * param_1)
 * body: 100274de-100275fa
 */

undefined4 __fastcall FUN_100274de(int *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint local_10;
  
  iVar3 = FUN_1000de35(param_1[0x255]);
  local_10 = 0;
  while( true ) {
    uVar4 = FUN_1000dea4((undefined4 *)param_1[0x255]);
    if (uVar4 <= local_10) break;
    sVar2 = (**(code **)(*param_1 + 0x74))(*(undefined4 *)(local_10 * 0x14 + iVar3));
    for (sVar1 = 1; sVar1 <= sVar2; sVar1 = sVar1 + 1) {
      iVar5 = (**(code **)(*param_1 + 0x78))(*(undefined4 *)(local_10 * 0x14 + iVar3),sVar1);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(*param_1 + 0x7c))(local_10 * 0x14 + iVar3,sVar1);
        if (iVar5 == 0) {
          (**(code **)(*param_1 + 0x6c))(*(undefined4 *)(local_10 * 0x14 + iVar3),sVar1,0,0,0);
        }
      }
    }
    local_10 = local_10 + 1;
  }
  FUN_1000de5c(param_1[0x255]);
  return 0;
}


