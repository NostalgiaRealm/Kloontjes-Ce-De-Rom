
/* ==== FUN_10032bc0 @ 10032bc0 ==== 
 * signature: int __thiscall FUN_10032bc0(void * this, void * param_1, int param_2)
 * body: 10032bc0-10032c2a
 */

int __thiscall FUN_10032bc0(void *this,void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint _MaxCharCount;
  
  if (param_2 == 0) {
    _MaxCharCount = 0;
  }
  else if (param_2 == 1) {
    _MaxCharCount = 1;
  }
  else {
    if (param_2 != 2) {
      return -1;
    }
    _MaxCharCount = 2;
  }
  iVar1 = FUN_10032c30((int)this);
  if (iVar1 == -1) {
    return -1;
  }
  iVar2 = __write(*(int *)((int)this + 0x4c),param_1,_MaxCharCount);
  iVar1 = -1;
  if (iVar2 != -1) {
    iVar1 = iVar2;
  }
  return iVar1;
}


