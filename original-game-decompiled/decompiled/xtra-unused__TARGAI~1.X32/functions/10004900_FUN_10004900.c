
/* ==== FUN_10004900 @ 10004900 ==== 
 * signature: undefined __thiscall FUN_10004900(void * this, undefined1 * param_1)
 * body: 10004900-10004963
 */

void __thiscall FUN_10004900(void *this,undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 == '\b') {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
    if (cVar1 != '\x10') {
      iVar2 = 4 - (uint)(cVar1 == '\x18');
    }
  }
  if (cVar1 == '\b') {
    iVar3 = 1;
  }
  else if (cVar1 == '\x10') {
    iVar3 = 2;
  }
  else {
    iVar3 = 4 - (uint)(cVar1 == '\x18');
  }
  FUN_10004970(this,param_1,*(short *)((int)this + 4) * iVar3,iVar2,*(int **)this);
  return;
}


