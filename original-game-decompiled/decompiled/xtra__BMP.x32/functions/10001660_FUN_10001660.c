
/* ==== FUN_10001660 @ 10001660 ==== 
 * signature: undefined4 __thiscall FUN_10001660(void * this, uint param_1)
 * body: 10001660-10001690
 */

undefined4 __thiscall FUN_10001660(void *this,uint param_1)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_1 < *(uint *)((int)this + 0x100c)) {
    return 0x80040001;
  }
  uVar2 = param_1 - *(uint *)((int)this + 0x100c);
  if (*(uint *)((int)this + 0x1004) <= uVar2) {
    return 0x80040001;
  }
  pcVar1 = (char *)(uVar2 + 4 + (int)this);
  *pcVar1 = *pcVar1 + -1;
  return 0;
}


