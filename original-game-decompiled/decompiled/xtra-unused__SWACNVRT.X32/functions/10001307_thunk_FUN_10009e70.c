
/* ==== thunk_FUN_10009e70 @ 10001307 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009e70(int param_1, short param_2)
 * body: 10001307-1000130b
 * thunk to: FUN_10009e70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_10009e70(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  
  thunk_FUN_10005f10(param_1);
  if (((0 < param_2) && (iVar3 = (int)param_2, *DAT_100754d8 * iVar3 * 3 < 0x49)) &&
     (iVar1 = *DAT_100754d4 * iVar3, iVar1 - (0x2e - iVar3) == 0 || iVar1 < 0x2e - iVar3)) {
    _DAT_10068300 = param_2 * *DAT_100754d4;
    psVar4 = &DAT_10068304;
    _DAT_10068302 = DAT_100754d4[1];
    iVar3 = 0;
    if (0 < *DAT_100754d4) {
      iVar1 = 0;
      do {
        psVar5 = psVar4;
        sVar2 = param_2;
        if (0 < param_2) {
          do {
            psVar4 = psVar5 + 1;
            sVar2 = sVar2 + -1;
            *psVar5 = *(short *)((int)DAT_100754d4 + iVar1 + 4) / param_2;
            psVar5 = psVar4;
          } while (sVar2 != 0);
        }
        iVar1 = iVar1 + 2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *DAT_100754d4);
    }
    psVar4 = &DAT_100683c4;
    _DAT_100683c0 = *DAT_100754d8 * param_2;
    iVar1 = 0;
    _DAT_100683c2 = DAT_100754d8[1];
    iVar3 = 0;
    if (0 < *DAT_100754d8) {
      do {
        psVar5 = psVar4;
        sVar2 = param_2;
        if (0 < param_2) {
          do {
            psVar4 = psVar5 + 1;
            sVar2 = sVar2 + -1;
            *psVar5 = *(short *)((int)DAT_100754d8 + iVar3 + 4) / param_2;
            psVar5 = psVar4;
          } while (sVar2 != 0);
        }
        iVar3 = iVar3 + 2;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *DAT_100754d8);
    }
    _DAT_100682fc = (short *)&DAT_10068300;
    _DAT_100682f8 = (short *)&DAT_100683c0;
    return 1;
  }
  _DAT_100682fc = DAT_100754d4;
  _DAT_100682f8 = DAT_100754d8;
  return 0;
}


