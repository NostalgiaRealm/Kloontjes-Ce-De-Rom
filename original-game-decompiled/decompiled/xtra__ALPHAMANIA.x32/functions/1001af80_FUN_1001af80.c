
/* ==== FUN_1001af80 @ 1001af80 ==== 
 * signature: int __thiscall FUN_1001af80(void * this, char * param_1)
 * body: 1001af80-1001b011
 */

int __thiscall FUN_1001af80(void *this,char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int local_4;
  
  uVar4 = 0xffffffff;
  local_4 = 0;
  pcVar2 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_1001fcf0(*(void **)this,~uVar4 + 2,&local_4);
  if (local_4 != 0) {
    return local_4;
  }
  uVar4 = 0xffffffff;
  *pcVar2 = '\0';
  do {
    pcVar6 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = pcVar2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  iVar3 = (**(code **)(**(int **)((int)this + 0x10) + 0x10))(*(int **)((int)this + 0x10),pcVar2);
  FUN_1001fd20(*(void **)this,pcVar2);
  return iVar3;
}


