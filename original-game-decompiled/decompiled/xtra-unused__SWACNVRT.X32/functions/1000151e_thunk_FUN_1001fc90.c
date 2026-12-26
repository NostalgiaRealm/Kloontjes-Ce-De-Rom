
/* ==== thunk_FUN_1001fc90 @ 1000151e ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001fc90(int param_1, uint param_2, uint * param_3, uint param_4, uint * param_5, uint param_6, undefined4 * param_7)
 * body: 1000151e-10001522
 * thunk to: FUN_1001fc90
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
thunk_FUN_1001fc90(int param_1,uint param_2,uint *param_3,uint param_4,uint *param_5,uint param_6,
                  undefined4 *param_7)

{
  int iVar1;
  int iStack_8;
  int iStack_4;
  
  thunk_FUN_10021d60(param_3,0,0x7fffffff,DAT_1008c488,DAT_100353ec,500,param_2);
  iVar1 = FUN_1001f8f0(DAT_100353e4,(DAT_100353ec + param_2) % 16000,param_1 - param_2,&iStack_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_100353ec = (DAT_100353ec + param_1) % 16000;
  iVar1 = FUN_1001fae0(param_6,param_5,0,param_4,iStack_4,&iStack_8,&iStack_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (&DAT_100352dc)[iStack_4 * 4] - DAT_100352dc;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 16000;
  }
  _DAT_1008c494 = _DAT_1008c494 + iVar1;
  DAT_100352dc = (iVar1 + DAT_100352dc) % 16000;
  for (; iStack_8 != 0; iStack_8 = FUN_1001f9b0(iStack_8)) {
    thunk_FUN_1001e8c0(4,0x6105);
  }
  *param_7 = &DAT_1008c488;
  return 1;
}


