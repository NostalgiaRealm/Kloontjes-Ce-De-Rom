
/* ==== FUN_10015723 @ 10015723 ==== 
 * signature: int __thiscall FUN_10015723(void * this, int param_1)
 * body: 10015723-1001579d;100157a3-100157fd
 */

int __thiscall FUN_10015723(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100012d5(param_1);
  if (iVar1 == -2) {
    if (param_1 == 0x1f) {
      FUN_10015a6d(this);
    }
    else if (param_1 == 0x20) {
      FUN_10015a6d(this);
    }
    (**(code **)(*(int *)(*(int *)((int)this + 0xa0) + 8) + 0x20))
              ((int)this + 0x44,(int)this + 0xac,this,param_1);
  }
  return iVar1;
}


