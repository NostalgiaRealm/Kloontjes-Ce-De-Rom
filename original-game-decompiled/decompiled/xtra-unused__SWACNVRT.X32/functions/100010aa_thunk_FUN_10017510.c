
/* ==== thunk_FUN_10017510 @ 100010aa ==== 
 * signature: undefined4 __stdcall thunk_FUN_10017510(int param_1, int param_2, int param_3, int param_4, int param_5, int * param_6)
 * body: 100010aa-100010ae
 * thunk to: FUN_10017510
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
thunk_FUN_10017510(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  undefined3 extraout_var;
  int iVar2;
  bool bVar3;
  
  iVar1 = thunk_FUN_1001ebd0(param_1,param_2,param_3,param_4,param_5,&DAT_10034df8,&DAT_10034e00,
                             &DAT_1008a860,&DAT_1007fef4,0x10086f08);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_100873e4 = 4;
  DAT_10087214 = 0x3f000000;
  DAT_100873e8 = 9;
  DAT_10085944 = 0x10;
  bVar3 = param_5 == 1;
  if (bVar3) {
    DAT_10085944 = 100;
  }
  DAT_10085978 = (uint)bVar3;
  DAT_10085940 = (uint)bVar3;
  FUN_1002506d(8,1);
  DAT_10086fa0 = 1;
  if (27999 < DAT_10086f38) {
    DAT_10086fa0 = 2;
  }
  DAT_10085948 = 1;
  _DAT_10085958 = 1;
  DAT_1008593c = 0;
  DAT_10056ad4 = 0;
  DAT_10056ad0 = 1;
  DAT_1003e0f4 = 1;
  DAT_10085910 = 2;
  bVar3 = thunk_FUN_1000d650((undefined4 *)&DAT_10086f08,&DAT_1003de70);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    return 0;
  }
  iVar2 = thunk_FUN_10006380(0x10086f08);
  iVar1 = DAT_10086f38;
  if (iVar2 == 0) {
    return 0;
  }
  DAT_1003ddb0 = 0;
  DAT_1003dda4 = 0;
  DAT_10034e04 = 0xffffffff;
  if (param_6 != (int *)0x0) {
    param_6[1] = 0x360;
    *param_6 = iVar1;
    DAT_10034dfc = 0x360;
    if (DAT_10086f38 < param_2) {
      param_6[1] = param_6[1] +
                   (*(int *)(PTR_PTR_10082b10 + 4) + -1) / ((param_2 * 2) / DAT_10086f38);
    }
  }
  return 1;
}


