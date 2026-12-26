
/* ==== FUN_10009180 @ 10009180 ==== 
 * signature: int __stdcall FUN_10009180(int param_1, HGLOBAL param_2, int param_3)
 * body: 10009180-100091d4
 */

int FUN_10009180(int param_1,HGLOBAL param_2,int param_3)

{
  void *this;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  this = (void *)FUN_10013a4b(0x24);
  if (this != (void *)0x0) {
    piVar2 = FUN_10003190(this,param_2);
  }
  iVar1 = FUN_10005d90(*(void **)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4),piVar2,param_3);
  if ((iVar1 == 0) && (piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))(1);
  }
  return iVar1;
}


