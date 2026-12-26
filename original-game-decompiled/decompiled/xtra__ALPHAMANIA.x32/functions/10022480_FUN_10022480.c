
/* ==== FUN_10022480 @ 10022480 ==== 
 * signature: int __thiscall FUN_10022480(void * this, int * param_1, int * param_2)
 * body: 10022480-100224e9
 */

int __thiscall FUN_10022480(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  *param_2 = 0;
  if (*(void **)((int)this + 0x68) == (void *)0x0) {
    *param_2 = -0x46;
    return 0;
  }
  iVar1 = FUN_100197e0(*(void **)((int)this + 0x68),param_2);
  if (*param_2 == 0) {
    while( true ) {
      if (iVar1 == 0) {
        *param_2 = 0x411;
        return 0;
      }
      iVar2 = FUN_100229e0((int *)(iVar1 + 8),param_1);
      if (iVar2 != 0) break;
      iVar1 = *(int *)(iVar1 + 4);
    }
    return iVar1;
  }
  return 0;
}


