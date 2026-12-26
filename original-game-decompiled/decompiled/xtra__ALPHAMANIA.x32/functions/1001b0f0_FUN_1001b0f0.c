
/* ==== FUN_1001b0f0 @ 1001b0f0 ==== 
 * signature: int __thiscall FUN_1001b0f0(void * this, char * param_1)
 * body: 1001b0f0-1001b171
 */

int __thiscall FUN_1001b0f0(void *this,char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int local_4;
  
  uVar3 = 0xffffffff;
  local_4 = 0;
  pcVar5 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_1001fcf0(*(void **)this,~uVar3 + 2,&local_4);
  *(int *)((int)this + 0x18) = iVar2;
  iVar2 = *(int *)((int)this + 4);
  if (*(int *)((int)this + 4) == 0) {
    uVar3 = 0xffffffff;
    **(undefined1 **)((int)this + 0x18) = 0;
    do {
      pcVar5 = param_1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar6 = *(char **)((int)this + 0x18);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar5 = *(char **)((int)this + 0x18);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    *(uint *)((int)this + 0xc) = ~uVar3 - 1;
    iVar2 = local_4;
  }
  return iVar2;
}


