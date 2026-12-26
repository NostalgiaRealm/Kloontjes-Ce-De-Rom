
/* ==== FUN_10019180 @ 10019180 ==== 
 * signature: int __thiscall FUN_10019180(void * this, int * param_1)
 * body: 10019180-10019261
 */

int __thiscall FUN_10019180(void *this,int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  int local_4;
  
  uVar2 = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x18) = 0;
  local_4 = FUN_1001de80(this,param_1);
  if (local_4 == 0) {
    *(undefined4 *)((int)this + 0x18) = uVar2;
    FUN_1001f9c0(param_1,(uint *)((int)this + 0x28),&local_4,1);
    if (local_4 != 0) {
      return local_4;
    }
    if (*(int *)((int)this + 0x38) == 0) {
      FUN_1001f780(param_1,0,&local_4,1);
    }
    else {
      pcVar3 = (char *)FUN_10020740(*(void **)((int)this + 4),*(int *)((int)this + 0x38),&local_4);
      if (local_4 != 0) {
        return local_4;
      }
      uVar4 = 0xffffffff;
      pcVar5 = pcVar3;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_1001f780(param_1,~uVar4 - 1,&local_4,1);
      if (local_4 == 0) {
        local_4 = (**(code **)(*param_1 + 0x1c))(param_1,pcVar3,~uVar4 - 1,0);
      }
      FUN_1001fd20(*(void **)((int)this + 4),pcVar3);
    }
  }
  return local_4;
}


