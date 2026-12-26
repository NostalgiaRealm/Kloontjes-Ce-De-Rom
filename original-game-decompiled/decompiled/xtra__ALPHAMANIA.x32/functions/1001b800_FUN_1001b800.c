
/* ==== FUN_1001b800 @ 1001b800 ==== 
 * signature: int * __thiscall FUN_1001b800(void * this, int * param_1)
 * body: 1001b800-1001b887
 */

int * __thiscall FUN_1001b800(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int local_4;
  
  local_4 = 0;
  iVar2 = *param_1;
  *(int *)this = iVar2;
  FUN_1001f280(iVar2);
  if ((char *)param_1[1] == (char *)0x0) {
    *(undefined4 *)((int)this + 4) = 0;
    return this;
  }
  uVar3 = 0xffffffff;
  pcVar4 = (char *)param_1[1];
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_1001fcf0(*(void **)this,~uVar3,&local_4);
  *(int *)((int)this + 4) = iVar2;
  if (local_4 != 0) {
    *(undefined4 *)((int)this + 4) = 0;
    return this;
  }
  _strncpy(*(char **)((int)this + 4),(char *)param_1[1],~uVar3);
  return this;
}


