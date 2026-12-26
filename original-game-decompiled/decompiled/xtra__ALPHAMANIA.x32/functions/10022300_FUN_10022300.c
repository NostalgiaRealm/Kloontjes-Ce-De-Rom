
/* ==== FUN_10022300 @ 10022300 ==== 
 * signature: int __thiscall FUN_10022300(void * this, undefined4 * param_1, int * param_2)
 * body: 10022300-1002237e
 */

int __thiscall FUN_10022300(void *this,undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0;
  if (*(void **)((int)this + 0x68) == (void *)0x0) {
    return -0x46;
  }
  iVar1 = FUN_100197e0(*(void **)((int)this + 0x68),&local_4);
  if (local_4 != 0) {
    return local_4;
  }
  local_4 = 0;
  while( true ) {
    if (iVar1 == 0) {
      return 0x411;
    }
    iVar2 = FUN_100229e0((int *)(iVar1 + 8),param_2);
    if (iVar2 != 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  *param_1 = *(undefined4 *)(iVar1 + 0x50);
  return local_4;
}


