
/* ==== FUN_0040ed84 @ 0040ed84 ==== 
 * signature: undefined __stdcall FUN_0040ed84(int * param_1)
 * body: 0040ed84-0040edaf
 */

void FUN_0040ed84(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*param_1 + 0x1e);
  if (iVar1 == 0) {
    uVar2 = FUN_0040ee7e(*(short *)(*param_1 + 0x3e));
    FUN_0040ed2a(param_1,uVar2);
  }
  else {
    FUN_0040eb5f(param_1,iVar1);
  }
  return;
}


