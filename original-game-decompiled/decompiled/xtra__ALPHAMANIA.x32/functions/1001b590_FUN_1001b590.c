
/* ==== FUN_1001b590 @ 1001b590 ==== 
 * signature: undefined4 __thiscall FUN_1001b590(void * this, int param_1)
 * body: 1001b590-1001b5e8
 */

undefined4 __thiscall FUN_1001b590(void *this,int param_1)

{
  byte bVar1;
  
  if (*(char *)(param_1 + 0x12) != ' ') {
    return 0x1c;
  }
  bVar1 = *(byte *)(param_1 + 0x13);
  *(undefined4 *)((int)this + 0x18) = 1;
  if ((bVar1 & 0x20) == 0) {
    *(undefined4 *)((int)this + 0x18) = 1;
  }
  if (*(char *)(param_1 + 2) == '\x02') {
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  else if (*(char *)(param_1 + 2) != '\n') {
    return 0x1b;
  }
  if (*(char *)(param_1 + 2) == '\n') {
    *(undefined4 *)((int)this + 0x14) = 1;
  }
  return 0;
}


