
/* ==== thunk_FUN_10006420 @ 10001064 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006420(int param_1, int * param_2, undefined4 param_3, int * param_4, int param_5, int * param_6)
 * body: 10001064-10001068
 * thunk to: FUN_10006420
 */

undefined4
thunk_FUN_10006420(int param_1,int *param_2,undefined4 param_3,int *param_4,int param_5,int *param_6
                  )

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iStack_18;
  int iStack_14;
  uint auStack_10 [4];
  
  *param_4 = 0;
  iStack_14 = 8;
  *param_6 = -1;
  if (*param_2 == 0) {
    return 1;
  }
  if (DAT_100843b4 == 0) {
    auStack_10[2] = param_2[3];
    *param_6 = -1;
  }
  else if (DAT_100843b4 == 1) {
    if (DAT_1002e490 != 0) {
      if ((uint)param_2[3] <= (uint)(*(int *)(param_1 + 0xa0) + *(int *)(param_1 + 0x70)))
      goto LAB_100064b0;
      DAT_1002e490 = 0;
    }
    iVar1 = thunk_FUN_100063d0(param_1,*(int *)(param_1 + 0xc));
    auStack_10[2] = DAT_1002e48c + iVar1;
    *param_6 = param_2[3] - auStack_10[2];
  }
LAB_100064b0:
  auStack_10[0] = param_2[1] - param_2[2];
  if (auStack_10[2] <= auStack_10[0]) {
    auStack_10[0] = auStack_10[2];
  }
  auStack_10[1] = auStack_10[2] - auStack_10[0];
  auStack_10[2] = param_2[2];
  auStack_10[3] = 0;
  iStack_18 = 0;
  do {
    uVar5 = *(uint *)((int)auStack_10 + iStack_18) >> 3;
    puVar2 = (uint *)FUN_10024c00(uVar5 * 4);
    thunk_FUN_10021c60((uint *)*param_2,(uint)param_2[1] >> 2,
                       *(uint *)((int)auStack_10 + iStack_18 + 8),puVar2,&iStack_14,0,uVar5);
    uVar3 = param_2[2] + uVar5 * 8;
    param_2[3] = param_2[3] + uVar5 * -8;
    param_2[2] = uVar3;
    if ((uint)param_2[1] <= uVar3) {
      param_2[2] = uVar3 - param_2[1];
    }
    iVar1 = 0;
    if (uVar5 != 0) {
      do {
        iVar4 = iVar1 + 1;
        *(char *)(iVar1 + param_5) = (char)puVar2[iVar1];
        iVar1 = iVar4;
      } while (iVar4 < (int)uVar5);
    }
    param_5 = param_5 + uVar5;
    *param_4 = *param_4 + uVar5;
    FUN_10024d5b((int)puVar2);
    iStack_18 = iStack_18 + 4;
  } while (iStack_18 < 8);
  if (auStack_10[1] == 0) {
    DAT_1002e48c = auStack_10[0] & 7;
  }
  else {
    DAT_1002e48c = auStack_10[1] & 7;
    if ((auStack_10[0] & 7) != 0) {
      thunk_FUN_1001e8c0(1,0);
      return 0;
    }
  }
  return 1;
}


