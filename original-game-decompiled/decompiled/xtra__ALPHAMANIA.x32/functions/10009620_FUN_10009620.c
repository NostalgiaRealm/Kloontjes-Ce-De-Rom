
/* ==== FUN_10009620 @ 10009620 ==== 
 * signature: undefined4 __stdcall FUN_10009620(int param_1, int * param_2)
 * body: 10009620-10009671
 */

undefined4 FUN_10009620(int param_1,int *param_2)

{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x20);
  this = *(void **)(*(int *)(param_1 + 4) + 0x1c);
  if (this == (void *)0x0) {
    if (5 < *(int *)(iVar1 + 0x50)) {
      FUN_1001f400(iVar1);
      this = *(void **)(*(int *)(param_1 + 4) + 0x1c);
    }
    if (this == (void *)0x0) {
      return 0x80040bbf;
    }
  }
  iVar1 = FUN_10002cd0(this,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  return 0x80040002;
}


