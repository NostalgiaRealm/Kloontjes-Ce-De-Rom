
/* ==== FUN_100159a5 @ 100159a5 ==== 
 * signature: undefined __thiscall FUN_100159a5(void * this, int param_1, uint param_2, int param_3)
 * body: 100159a5-10015a06
 */

void __thiscall FUN_100159a5(void *this,int param_1,uint param_2,int param_3)

{
  if (param_1 == 0x1f) {
    *(uint *)((int)this + 0xa4) = param_2;
  }
  else if (param_1 == 0x20) {
    *(uint *)((int)this + 0xa8) = param_2;
  }
  else {
    FUN_1000131e(this,param_1,param_2,param_3);
  }
  return;
}


