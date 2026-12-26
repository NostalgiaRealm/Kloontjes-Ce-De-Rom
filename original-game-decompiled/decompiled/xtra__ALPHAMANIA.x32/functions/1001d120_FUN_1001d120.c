
/* ==== FUN_1001d120 @ 1001d120 ==== 
 * signature: int __thiscall FUN_1001d120(void * this, int * param_1)
 * body: 1001d120-1001d1f8
 */

int __thiscall FUN_1001d120(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int local_4;
  
  local_4 = 0;
  local_4 = FUN_1001ba10(this,param_1);
  if (local_4 == 0) {
    FUN_1001f780(param_1,*(uint *)((int)this + 0x1c),&local_4,1);
    if (local_4 != 0) {
      return local_4;
    }
    pcVar2 = (char *)FUN_10020740(*(void **)((int)this + 4),*(undefined4 *)((int)this + 0x24),
                                  &local_4);
    if (local_4 != 0) {
      return local_4;
    }
    uVar3 = 0xffffffff;
    pcVar4 = pcVar2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    *(uint *)((int)this + 0x20) = ~uVar3 - 1;
    FUN_1001f780(param_1,~uVar3 - 1,&local_4,1);
    if (local_4 == 0) {
      local_4 = (**(code **)(*param_1 + 0x1c))(param_1,pcVar2,*(undefined4 *)((int)this + 0x20),0);
    }
    FUN_1001fd20(*(void **)((int)this + 4),pcVar2);
    if (*(undefined4 **)((int)this + 0x18) != (undefined4 *)0x0) {
      local_4 = (**(code **)**(undefined4 **)((int)this + 0x18))(param_1);
    }
  }
  return local_4;
}


