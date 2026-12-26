
/* ==== FUN_10025aa0 @ 10025aa0 ==== 
 * signature: int __thiscall FUN_10025aa0(void * this, void * param_1, int param_2)
 * body: 10025aa0-10025b0a
 */

int __thiscall FUN_10025aa0(void *this,void *param_1,int param_2)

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
  iVar1 = FUN_10025b10((int)this);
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


