
/* ==== FUN_1000a1f0 @ 1000a1f0 ==== 
 * signature: char * __stdcall FUN_1000a1f0(int param_1)
 * body: 1000a1f0-1000a33a
 */

char * FUN_1000a1f0(int param_1)

{
  char cVar1;
  void *this;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int *local_20;
  uint local_1c;
  uint uStack_18;
  char acStack_14 [20];
  
  pcVar5 = (char *)0x0;
  this = *(void **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4) + 0x38);
  if (this != (void *)0x0) {
    FUN_10001420(this,(int *)&local_1c,&local_20);
    if (local_20 != (int *)0x0) {
      pcVar5 = (char *)FUN_10013a4b(0x14);
      uVar8 = 10;
      pcVar3 = pcVar5;
      uVar2 = (**(code **)(*local_20 + 0x20))();
      FUN_1001a494(uVar2,pcVar3,uVar8);
      uVar2 = 0xffffffff;
      pcVar3 = (char *)&DAT_1003433c;
      do {
        pcVar7 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar7 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar7;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar4 = -1;
      pcVar3 = pcVar5;
      do {
        pcVar6 = pcVar3;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      pcVar3 = pcVar7 + -uVar2;
      pcVar7 = pcVar6 + -1;
      for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar7 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar7 = pcVar7 + 1;
      }
      pcVar3 = FUN_1001a494(local_1c,acStack_14,10);
      uVar2 = 0xffffffff;
      do {
        pcVar7 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar7 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar7;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar4 = -1;
      pcVar3 = pcVar5;
      do {
        pcVar6 = pcVar3;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      pcVar3 = pcVar7 + -uVar2;
      pcVar7 = pcVar6 + -1;
      for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar7 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar7 = pcVar7 + 1;
      }
      uVar2 = 0xffffffff;
      pcVar3 = (char *)&DAT_1003433c;
      do {
        pcVar7 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar7 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar7;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar4 = -1;
      pcVar3 = pcVar5;
      do {
        pcVar6 = pcVar3;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      pcVar3 = pcVar7 + -uVar2;
      pcVar7 = pcVar6 + -1;
      for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar7 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar7 = pcVar7 + 1;
      }
      pcVar3 = FUN_1001a494(uStack_18,acStack_14,10);
      uVar2 = 0xffffffff;
      do {
        pcVar7 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar7 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar7;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar4 = -1;
      pcVar3 = pcVar5;
      do {
        pcVar6 = pcVar3;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      pcVar3 = pcVar7 + -uVar2;
      pcVar7 = pcVar6 + -1;
      for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar7 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar7 = pcVar7 + 1;
      }
    }
  }
  return pcVar5;
}


