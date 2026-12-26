
/* ==== FUN_1001d200 @ 1001d200 ==== 
 * signature: int __thiscall FUN_1001d200(void * this, int * param_1)
 * body: 1001d200-1001d27e
 */

int __thiscall FUN_1001d200(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int local_4;
  
  FUN_1001baa0(param_1);
  if (*(int *)((int)this + 0x20) == 0) {
    local_4 = 0;
    pcVar2 = (char *)FUN_10020740(*(void **)((int)this + 4),*(undefined4 *)((int)this + 0x24),
                                  &local_4);
    if (local_4 != 0) {
      return 0;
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
    FUN_1001fd20(*(void **)((int)this + 4),pcVar2);
  }
  iVar5 = *(int *)((int)this + 0x20) + 8;
  *param_1 = *param_1 + iVar5;
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))(param_1);
  }
  return iVar5;
}


