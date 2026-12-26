
/* ==== FUN_100066f6 @ 100066f6 ==== 
 * signature: int __thiscall FUN_100066f6(void * this, int * param_1, uint param_2)
 * body: 100066f6-100067b2;100067b8-100067cb
 */

int __thiscall FUN_100066f6(void *this,int *param_1,uint param_2)

{
  int local_c;
  int *local_8;
  
  local_c = 0;
  local_8 = (int *)0x0;
  if (param_2 != 0) {
    if (*(int *)((int)this + 0x30) != 0) {
      if (*(void **)((int)this + 0x30) != (void *)0x0) {
        FUN_10006d30(*(void **)((int)this + 0x30),1);
      }
      *(undefined4 *)((int)this + 0x30) = 0;
    }
    FUN_1000dda3(*(void **)((int)this + 0x2c),param_2,(int)&local_8);
    local_c = FUN_1001d546(param_1,local_8,param_2,&DAT_1003e614,1,(int *)((int)this + 0x30),0);
    if (local_c != 0) {
      local_c = 0;
      FUN_10006d90();
    }
  }
  return local_c;
}


