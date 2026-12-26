
/* ==== thunk_FUN_10021a50 @ 100015c8 ==== 
 * signature: undefined __stdcall thunk_FUN_10021a50(int param_1, int * param_2, int param_3)
 * body: 100015c8-100015cc
 * thunk to: FUN_10021a50
 */

void thunk_FUN_10021a50(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  int iVar3;
  
  uVar2 = thunk_FUN_1001cbc0(param_3);
  iVar1 = *param_2;
  iVar3 = 0xfff - param_1;
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  if (iVar1 <= iVar3) {
    iVar3 = iVar1;
  }
  *param_2 = iVar1 - (iVar3 / CONCAT31(extraout_var,uVar2)) * CONCAT31(extraout_var,uVar2);
  return;
}


