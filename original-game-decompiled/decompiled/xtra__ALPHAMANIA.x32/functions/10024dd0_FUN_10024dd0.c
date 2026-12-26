
/* ==== FUN_10024dd0 @ 10024dd0 ==== 
 * signature: int * __thiscall FUN_10024dd0(void * this, int param_1, int param_2, undefined4 param_3, int param_4, int param_5, undefined4 * param_6)
 * body: 10024dd0-10024e43
 */

int * __thiscall
FUN_10024dd0(void *this,int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  void *this_00;
  
  *(int *)this = param_5;
  *(undefined4 *)((int)this + 4) = 0;
  if (param_5 != 0) {
    if (*(undefined4 **)(param_5 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(param_5 + 4) = this;
    }
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_5 + 4);
    *(int *)this = param_5;
    *(void **)(param_5 + 4) = this;
  }
  *(int *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + param_2 * 4 + 0xc) = param_4;
  this_00 = *(void **)(*(int *)((int)this + 8) + 0x40 + param_2 * 4);
  if (this_00 != (void *)0x0) {
    FUN_10001660(this_00,param_3);
    return this;
  }
  *param_6 = 0xfffffecc;
  return this;
}


