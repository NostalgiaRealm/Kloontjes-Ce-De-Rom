
/* ==== FUN_10015363 @ 10015363 ==== 
 * signature: undefined __thiscall FUN_10015363(void * this, int param_1)
 * body: 10015363-10015400
 */

void __thiscall FUN_10015363(void *this,int param_1)

{
  if (param_1 == 1) {
    (**(code **)(*(int *)this + 0x10))(6,*(undefined4 *)((int)this + 0x2b8),0xff);
    (**(code **)(*(int *)this + 0x10))(9,*(int *)((int)this + 0x2b8) + 0x100,0xff);
    (**(code **)(*(int *)this + 0x10))(3,*(int *)((int)this + 0x2b8) + 0x200,0x13);
  }
  else {
    *(undefined1 *)(*(int *)((int)this + 0x2b8) + 0x200) = 0;
  }
  FUN_1002d2f0();
  return;
}


