
/* ==== FUN_10017590 @ 10017590 ==== 
 * signature: undefined __thiscall FUN_10017590(void * this, char * param_1)
 * body: 10017590-100175b6
 */

void __thiscall FUN_10017590(void *this,char *param_1)

{
  if (param_1 != (char *)0x0) {
    _strncpy((char *)((int)this + 0x144),param_1,0x40);
    return;
  }
  *(undefined1 *)((int)this + 0x144) = 0;
  return;
}


