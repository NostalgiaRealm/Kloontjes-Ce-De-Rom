
/* ==== FUN_10003370 @ 10003370 ==== 
 * signature: undefined4 __thiscall FUN_10003370(void * this, int param_1, undefined2 * param_2, undefined4 * param_3, undefined4 param_4)
 * body: 10003370-10003427
 */

undefined4 __thiscall
FUN_10003370(void *this,int param_1,undefined2 *param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  
  *(undefined4 *)((int)this + 0x10) = param_4;
  puVar7 = (undefined4 *)((int)this + 0x30);
  for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)((int)this + 0x38) = 0;
  if (DAT_10011a50 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_10011a50;
    do {
      pcVar8 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar8 + -uVar4;
    pcVar8 = (char *)((int)this + 0x3c);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
  }
  iVar3 = FUN_10003800(*(int *)((int)this + 0x10));
  *(int *)((int)this + 0x144) = iVar3;
  if (iVar3 < 0) {
    return 0x800412c3;
  }
  uVar2 = FUN_10003980(this,iVar3,(undefined4 *)((int)this + 0x30),(undefined4 *)((int)this + 0x18))
  ;
  *(undefined2 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined2 *)(param_1 + 0x1a) = 8;
  *(undefined2 *)(param_1 + 0x1c) = 0xffff;
  *param_2 = 2;
  *param_3 = 2;
  param_3[1] = 0;
  return uVar2;
}


