
/* ==== FUN_1001de80 @ 1001de80 ==== 
 * signature: int __thiscall FUN_1001de80(void * this, int * param_1)
 * body: 1001de80-1001df31
 */

int __thiscall FUN_1001de80(void *this,int *param_1)

{
  int local_4;
  
  local_4 = 0;
  local_4 = FUN_1001ba10(this,param_1);
  if (local_4 == 0) {
    FUN_1001f780(param_1,*(uint *)((int)this + 0x20),&local_4,1);
    if (local_4 != 0) {
      return local_4;
    }
    FUN_1001f780(param_1,*(uint *)((int)this + 0x1c),&local_4,1);
    if (local_4 != 0) {
      return local_4;
    }
    if (*(undefined4 **)((int)this + 0x24) != (undefined4 *)0x0) {
      local_4 = (**(code **)**(undefined4 **)((int)this + 0x24))(param_1);
    }
    if (local_4 != 0) {
      return local_4;
    }
    if (*(undefined4 **)((int)this + 0x18) != (undefined4 *)0x0) {
      local_4 = (**(code **)**(undefined4 **)((int)this + 0x18))(param_1);
    }
  }
  return local_4;
}


