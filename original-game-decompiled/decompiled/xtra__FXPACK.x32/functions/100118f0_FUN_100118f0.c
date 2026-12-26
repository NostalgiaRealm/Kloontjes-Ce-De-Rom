
/* ==== FUN_100118f0 @ 100118f0 ==== 
 * signature: int __thiscall FUN_100118f0(void * this, uint param_1)
 * body: 100118f0-10011a07
 */

int __thiscall FUN_100118f0(void *this,uint param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int local_38;
  char acStack_34 [9];
  char local_2b [9];
  char acStack_22 [2];
  undefined2 local_20;
  undefined4 local_1e [7];
  
  local_20 = DAT_10043224;
  local_38 = 0;
  puVar7 = local_1e;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_2b[0] = '\0';
  piVar2 = *(int **)((int)this + 0x114);
  if ((piVar2 != (int *)0x0) &&
     (local_38 = (**(code **)(*piVar2 + 0xc))(piVar2,0,&local_20,0x1e), local_38 == 0)) {
    uVar5 = 0xffffffff;
    pcVar6 = (char *)&local_20;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if ((int)(~uVar5 - 1) < 9) {
      return -0x130;
    }
    pcVar6 = acStack_22 + ~uVar5;
    iVar4 = 1;
    while (iVar4 < 10) {
      cVar1 = *pcVar6;
      if (('/' < cVar1) && (cVar1 < ':')) {
        iVar3 = -iVar4;
        iVar4 = iVar4 + 1;
        local_2b[iVar3] = cVar1;
      }
      pcVar6 = pcVar6 + -1;
      if (pcVar6 < &local_20) {
        return -0x130;
      }
    }
    FUN_10011b00(acStack_34,local_2b + 3,&local_38);
    FUN_10011a10(local_2b + 3,(char *)((int)this + 0x108),&local_38);
    if (local_38 != 0) {
      return local_38;
    }
    pcVar6 = FUN_10011a80(acStack_34,param_1,&local_38);
    *(char **)((int)this + 0x104) = pcVar6;
  }
  return local_38;
}


