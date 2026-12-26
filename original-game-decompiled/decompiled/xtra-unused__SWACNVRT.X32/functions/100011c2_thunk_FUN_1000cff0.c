
/* ==== thunk_FUN_1000cff0 @ 100011c2 ==== 
 * signature: undefined __stdcall thunk_FUN_1000cff0(undefined4 param_1, int param_2)
 * body: 100011c2-100011c6
 * thunk to: FUN_1000cff0
 */

void thunk_FUN_1000cff0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_1000ce70();
  if ((DAT_100851e4 == 0) || (DAT_100851e4 == 3)) {
    DAT_100851e4 = (uint)(iVar1 != 0);
  }
  else {
    DAT_100851e4 = (iVar1 == 0) + 2;
  }
  if (DAT_100851e0 != 0) {
    DAT_100851e4 = 2;
    DAT_100851e0 = DAT_100851e0 + -1;
  }
  if (DAT_100851e4 == 1) {
    DAT_100851e0 = param_2;
  }
  return;
}


