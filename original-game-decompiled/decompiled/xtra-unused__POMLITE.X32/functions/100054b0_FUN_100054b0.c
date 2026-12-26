
/* ==== FUN_100054b0 @ 100054b0 ==== 
 * signature: int __stdcall FUN_100054b0(int param_1, HGLOBAL param_2, int param_3)
 * body: 100054b0-10005504
 */

int FUN_100054b0(int param_1,HGLOBAL param_2,int param_3)

{
  void *this;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  this = (void *)FUN_1000b70f(0x24);
  if (this != (void *)0x0) {
    piVar2 = FUN_10003050(this,param_2);
  }
  iVar1 = FUN_10003d50(*(void **)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4),piVar2,param_3);
  if ((iVar1 == 0) && (piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))(1);
  }
  return iVar1;
}


