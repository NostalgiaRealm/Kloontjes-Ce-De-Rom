
/* ==== FUN_10012380 @ 10012380 ==== 
 * signature: undefined4 __thiscall FUN_10012380(void * this, int * param_1)
 * body: 10012380-100123ea
 */

undefined4 __thiscall FUN_10012380(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_c [12];
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x10))(param_1);
  if (piVar3 != (int *)0x0) {
    uVar4 = 0xffffffff;
    acStack_c[0] = '\0';
    pcVar6 = (char *)((int)this + 0x128);
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = acStack_c;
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
    iVar2 = *piVar3;
    (**(code **)(iVar2 + 0x14))(piVar3,FUN_10012440,&stack0xfffffff0);
    (**(code **)(iVar2 + 8))(piVar3);
  }
  return 0;
}


