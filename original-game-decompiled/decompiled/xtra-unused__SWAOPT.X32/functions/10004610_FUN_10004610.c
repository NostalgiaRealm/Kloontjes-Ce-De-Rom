
/* ==== FUN_10004610 @ 10004610 ==== 
 * signature: undefined __thiscall FUN_10004610(void * this, char * param_1)
 * body: 10004610-10004636
 */

void __thiscall FUN_10004610(void *this,char *param_1)

{
  if (param_1 != (char *)0x0) {
    _strncpy((char *)((int)this + 0x144),param_1,0x40);
    return;
  }
  *(undefined1 *)((int)this + 0x144) = 0;
  return;
}


