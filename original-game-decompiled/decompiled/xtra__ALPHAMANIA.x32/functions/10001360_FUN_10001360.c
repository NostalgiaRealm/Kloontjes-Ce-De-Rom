
/* ==== FUN_10001360 @ 10001360 ==== 
 * signature: undefined __thiscall FUN_10001360(void * this, int param_1)
 * body: 10001360-100013ad
 */

void __thiscall FUN_10001360(void *this,int param_1)

{
  int *piVar1;
  
  if (*(void **)((int)this + 0x34) != (void *)0x0) {
    piVar1 = FUN_10024f00(*(void **)((int)this + 0x34),param_1);
    *(int **)((int)this + 0x34) = piVar1;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(int *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x10) = 0;
    if (*(void **)((int)this + 0x34) != (void *)0x0) {
      FUN_10024f50(*(void **)((int)this + 0x34),(undefined4 *)((int)this + 0x10),this,
                   (undefined4 *)((int)this + 0x18),(int *)((int)this + 8));
    }
  }
  return;
}


