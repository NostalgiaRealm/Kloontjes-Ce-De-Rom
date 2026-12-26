
/* ==== FUN_100102f0 @ 100102f0 ==== 
 * signature: undefined4 __cdecl FUN_100102f0(int param_1, byte * param_2, int param_3)
 * body: 100102f0-100103c9
 */

undefined4 __cdecl FUN_100102f0(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = *(byte **)(param_1 + 0x184);
  do {
    if (param_3 < 1) {
      return 1;
    }
    if ((*pbVar1 & 2) == 0) {
      FUN_1000fb20(param_1);
    }
    if ((pbVar1[0x18] & 1) == 0) {
      iVar2 = FUN_1000ff40(param_1,(int)param_2,*(uint *)(pbVar1 + 8));
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      if (*(int *)(pbVar1 + 0x38) == 0) {
        iVar2 = FUN_1000ff40(param_1,(int)param_2,*(uint *)(pbVar1 + 8));
        if (iVar2 == 0) {
          return 0;
        }
        pbVar1[0x38] = 1;
        pbVar1[0x39] = 0;
        pbVar1[0x3a] = 0;
        pbVar1[0x3b] = 0;
      }
      else {
        iVar2 = FUN_10010060(param_1,param_2,*(byte **)(pbVar1 + 0x3c),*(uint *)(pbVar1 + 8));
        if (iVar2 == 0) {
          return 0;
        }
        *(int *)(pbVar1 + 0x40) = *(int *)(pbVar1 + 0x40) + -1;
      }
      if (*(int *)(pbVar1 + 0x40) == 0) {
        pbVar1[0x38] = 0;
        pbVar1[0x39] = 0;
        pbVar1[0x3a] = 0;
        pbVar1[0x3b] = 0;
        *(int *)(pbVar1 + 0x40) = *(int *)(pbVar1 + 0x44) + -1;
      }
      else {
        FUN_10009850(*(undefined4 **)(pbVar1 + 0x3c),(undefined4 *)param_2,*(uint *)(pbVar1 + 4));
      }
    }
    param_2 = param_2 + *(int *)(pbVar1 + 4);
    param_3 = param_3 - *(int *)(pbVar1 + 4);
    if (param_3 != 0) {
      *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
    }
  } while( true );
}


