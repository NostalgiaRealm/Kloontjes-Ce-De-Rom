
/* ==== FUN_100030d0 @ 100030d0 ==== 
 * signature: undefined __stdcall FUN_100030d0(int param_1, int param_2, int param_3)
 * body: 100030d0-10003130
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100030d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = DAT_100222cc;
  if (param_2 != 2) {
    iVar1 = *(int *)(&DAT_10034ae8 + param_3 * 4) - _DAT_100222d4;
  }
  if (iVar1 < DAT_100222d0) {
    iVar1 = DAT_100222d0;
  }
  if (iVar1 < DAT_100222cc) {
    FUN_10008a70((undefined4 *)&DAT_100222d8,(undefined4 *)(param_1 + iVar1 * 4),
                 DAT_100222cc - iVar1,0,4);
  }
  *(int *)(&DAT_10034ae8 + param_3 * 4) = iVar1;
  return;
}


