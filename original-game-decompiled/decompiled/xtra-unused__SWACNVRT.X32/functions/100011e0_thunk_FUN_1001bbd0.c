
/* ==== thunk_FUN_1001bbd0 @ 100011e0 ==== 
 * signature: undefined __stdcall thunk_FUN_1001bbd0(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 100011e0-100011e4
 * thunk to: FUN_1001bbd0
 */

void thunk_FUN_1001bbd0(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  if (param_1 != 2) {
    iVar2 = *param_2;
    puVar3 = param_3 + iVar2;
    iVar4 = param_4 + iVar2 * 0x1c;
    sVar6 = *DAT_100754d4 - (short)iVar2;
    while (sVar6 = sVar6 + -1, -1 < sVar6) {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
      iVar4 = iVar4 + 0x1c;
    }
    return;
  }
  sVar6 = 0;
  do {
    iVar4 = param_2[sVar6];
    param_3 = param_3 + iVar4;
    param_4 = param_4 + iVar4 * 0x1c;
    sVar5 = *DAT_100754d8 - (short)iVar4;
    while (sVar5 = sVar5 + -1, -1 < sVar5) {
      uVar1 = *param_3;
      param_3 = param_3 + 1;
      *(undefined4 *)(param_4 + 0xc) = uVar1;
      param_4 = param_4 + 0x1c;
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 3);
  return;
}


