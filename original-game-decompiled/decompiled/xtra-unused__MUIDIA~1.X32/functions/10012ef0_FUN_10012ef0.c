
/* ==== FUN_10012ef0 @ 10012ef0 ==== 
 * signature: undefined4 * __thiscall FUN_10012ef0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10012ef0-10012fac
 */

undefined4 * __thiscall FUN_10012ef0(void *this,undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int local_108 [66];
  
  *(undefined ***)this = &PTR_FUN_10020868;
  *(undefined4 *)((int)this + 4) = 0;
  FUN_10003150(local_108,DAT_1002b19c);
  pcVar2 = (char *)(**(code **)(local_108[0] + 4))(param_1,param_2);
  uVar4 = 0xffffffff;
  pcVar7 = pcVar2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 + 1;
  puVar3 = (undefined4 *)FUN_10013c20(uVar4);
  *(undefined4 **)((int)this + 4) = puVar3;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar2 = pcVar7 + -uVar5;
  pcVar7 = (char *)(*(int *)((int)this + 4) + 1);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar4 < 0x100) {
    **(char **)((int)this + 4) = (char)uVar4 + -2;
  }
  else {
    **(undefined1 **)((int)this + 4) = 0xff;
  }
  return this;
}


