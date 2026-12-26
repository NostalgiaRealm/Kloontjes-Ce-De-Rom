
/* ==== FUN_10022160 @ 10022160 ==== 
 * signature: int __thiscall FUN_10022160(void * this, undefined4 * param_1, int * param_2)
 * body: 10022160-100221e0
 */

int __thiscall FUN_10022160(void *this,undefined4 *param_1,int *param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  if (*(void **)((int)this + 0x68) == (void *)0x0) {
    return -0x46;
  }
  iVar1 = FUN_100197e0(*(void **)((int)this + 0x68),&local_4);
  if (local_4 != 0) {
    return local_4;
  }
  if (iVar1 != 0) {
    do {
      if (*(int *)(iVar1 + 0x50) == *param_2) {
        *param_1 = *(undefined4 *)(iVar1 + 8);
        param_1[1] = *(undefined4 *)(iVar1 + 0xc);
        param_1[2] = *(undefined4 *)(iVar1 + 0x10);
        param_1[3] = *(undefined4 *)(iVar1 + 0x14);
        return 0;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  return 0x411;
}


