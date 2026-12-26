
/* ==== FUN_1001ba10 @ 1001ba10 ==== 
 * signature: int __thiscall FUN_1001ba10(void * this, int * param_1)
 * body: 1001ba10-1001ba9f
 */

int __thiscall FUN_1001ba10(void *this,int *param_1)

{
  int local_4;
  
  local_4 = 0;
  FUN_1001f780(param_1,*(uint *)((int)this + 8),&local_4,1);
  if (local_4 != 0) {
    return local_4;
  }
  FUN_1001f780(param_1,*(uint *)((int)this + 0xc),&local_4,1);
  if (local_4 != 0) {
    return local_4;
  }
  FUN_1001f780(param_1,*(uint *)((int)this + 0x10),&local_4,1);
  if (local_4 != 0) {
    return local_4;
  }
  return local_4;
}


