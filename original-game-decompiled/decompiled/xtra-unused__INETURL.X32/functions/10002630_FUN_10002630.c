
/* ==== FUN_10002630 @ 10002630 ==== 
 * signature: undefined4 __thiscall FUN_10002630(void * this, char * param_1, char * param_2)
 * body: 10002630-100026e6
 */

undefined4 __thiscall FUN_10002630(void *this,char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (*(LPVOID *)((int)this + 0x45a) != (LPVOID)0x0) {
    FUN_10005c80(*(LPVOID *)((int)this + 0x45a));
  }
  uVar3 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar2 = FUN_10005c90(~uVar3);
  uVar3 = 0xffffffff;
  *(undefined4 *)((int)this + 0x45a) = uVar2;
  do {
    pcVar6 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar6 + -uVar3;
  pcVar7 = *(char **)((int)this + 0x45a);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (param_2 != (char *)0x0) {
    iVar5 = -1;
    pcVar6 = param_2;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (iVar5 != -2) {
      iVar5 = -1;
      pcVar6 = param_2;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if ((iVar5 == -3) && (*param_2 == '/')) {
        *(undefined4 *)((int)this + 0x45e) = 0;
        return 1;
      }
      *(undefined4 *)((int)this + 0x45e) = 1;
    }
  }
  return 1;
}


