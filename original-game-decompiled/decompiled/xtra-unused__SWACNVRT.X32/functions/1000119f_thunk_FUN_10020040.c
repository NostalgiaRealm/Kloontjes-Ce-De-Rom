
/* ==== thunk_FUN_10020040 @ 1000119f ==== 
 * signature: bool __stdcall thunk_FUN_10020040(undefined4 * param_1, undefined4 * param_2, uint * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 1000119f-100011a3
 * thunk to: FUN_10020040
 */

bool thunk_FUN_10020040(undefined4 *param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4,
                       undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uStack_30;
  int iStack_2c;
  uint auStack_28 [10];
  
  iVar5 = param_1[0x26];
  iVar6 = 0;
  puVar2 = param_2;
  if (0 < iVar5) {
    do {
      iVar3 = param_1[0x23];
      puVar8 = puVar2;
      if (0 < (int)param_1[0x23]) {
        do {
          iVar6 = iVar6 + (int)*(short *)(puVar8[9] + 0x7c) + *(int *)(puVar8[10] + 0x3c);
          iVar3 = iVar3 + -1;
          puVar8 = puVar8 + 0xe;
        } while (iVar3 != 0);
      }
      iVar5 = iVar5 + -1;
      puVar2 = puVar2 + 0x1c;
    } while (iVar5 != 0);
  }
  iVar5 = thunk_FUN_100209c0(DAT_1003544c - iVar6,&iStack_2c);
  if (iVar5 == 0) {
    return false;
  }
  uVar1 = thunk_FUN_10021aa0((int)param_1,(int)param_2,iStack_2c);
  iStack_2c = iStack_2c - uVar1;
  uVar7 = iVar6 + iStack_2c;
  thunk_FUN_10020b70();
  iVar5 = thunk_FUN_100213d0(param_1,0x10035430,param_2,auStack_28,0);
  if (iVar5 == 0) {
    return false;
  }
  iVar5 = thunk_FUN_10021820((int)param_1,(uint)param_2,param_3,0,&uStack_30);
  if (iVar5 != 0) {
    if (uStack_30 != uVar7) {
      thunk_FUN_1001e8c0(1,0x6003);
      return false;
    }
    iVar5 = thunk_FUN_100218e0(param_4,param_1[0xe],uVar1,param_3,uVar7,&uStack_30);
    if (iVar5 != 0) {
      uVar4 = (int)uStack_30 >> 0x1f;
      if (((uStack_30 ^ uVar4) - uVar4 & 7 ^ uVar4) == uVar4) {
        iVar5 = thunk_FUN_1001fc90(DAT_10035430 << 3,DAT_10035448,auStack_28,
                                   uVar7 + param_1[0xe] + uVar1,param_3,DAT_1003543c << 3,param_5);
        return (bool)('\x01' - (iVar5 == 0));
      }
      thunk_FUN_1001e8c0(1,0x600e);
      return false;
    }
    return false;
  }
  return false;
}


