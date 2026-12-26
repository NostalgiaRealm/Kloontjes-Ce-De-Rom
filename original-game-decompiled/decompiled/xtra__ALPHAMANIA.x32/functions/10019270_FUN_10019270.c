
/* ==== FUN_10019270 @ 10019270 ==== 
 * signature: int __thiscall FUN_10019270(void * this, int * param_1)
 * body: 10019270-100192de
 */

int __thiscall FUN_10019270(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  int local_4;
  
  FUN_1001df40(this,param_1);
  iVar2 = 0x14;
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = 0;
    pcVar3 = (char *)FUN_10020740(*(void **)((int)this + 4),*(int *)((int)this + 0x38),&local_4);
    if (local_4 != 0) {
      return 0;
    }
    uVar4 = 0xffffffff;
    pcVar5 = pcVar3;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_1001fd20(*(void **)((int)this + 4),pcVar3);
    iVar2 = ~uVar4 + 0x13;
  }
  *param_1 = *param_1 + iVar2;
  return iVar2;
}


