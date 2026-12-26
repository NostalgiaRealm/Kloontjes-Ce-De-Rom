
/* ==== FUN_1001acf0 @ 1001acf0 ==== 
 * signature: undefined __stdcall FUN_1001acf0(int param_1, int param_2, int param_3)
 * body: 1001acf0-1001ad50
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001acf0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = DAT_100873ac;
  if (param_2 != 2) {
    iVar1 = *(int *)(&DAT_10035030 + param_3 * 4) - _DAT_100873b4;
  }
  if (iVar1 < DAT_100873b0) {
    iVar1 = DAT_100873b0;
  }
  if (iVar1 < DAT_100873ac) {
    thunk_FUN_100146c0((undefined4 *)&DAT_100873b8,(undefined4 *)(param_1 + iVar1 * 4),
                       DAT_100873ac - iVar1,0,4);
  }
  *(int *)(&DAT_10035030 + param_3 * 4) = iVar1;
  return;
}


