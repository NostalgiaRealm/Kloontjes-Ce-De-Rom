
/* ==== FUN_10024e80 @ 10024e80 ==== 
 * signature: undefined __thiscall FUN_10024e80(void * this, int param_1)
 * body: 10024e80-10024ea8
 */

void __thiscall FUN_10024e80(void *this,int param_1)

{
  do {
    if (*(int *)((int)this + 8) == param_1) {
      *(undefined4 *)((int)this + 0x18) = 0;
      *(undefined4 *)((int)this + 0x14) = 0;
      *(undefined4 *)((int)this + 0x10) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      FUN_100251c0(param_1);
      return;
    }
    this = *(void **)((int)this + 4);
  } while (this != (void *)0x0);
  return;
}


