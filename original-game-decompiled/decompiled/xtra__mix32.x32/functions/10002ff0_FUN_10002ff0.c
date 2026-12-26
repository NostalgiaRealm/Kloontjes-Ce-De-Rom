
/* ==== FUN_10002ff0 @ 10002ff0 ==== 
 * signature: char * __cdecl FUN_10002ff0(undefined1 * param_1, int * param_2)
 * body: 10002ff0-1000324b
 */

char * __cdecl FUN_10002ff0(undefined1 *param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBX;
  undefined4 unaff_ESI;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 auStack_138 [2];
  undefined4 auStack_130 [2];
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  undefined4 uStack_118;
  undefined1 auStack_114 [2];
  undefined1 auStack_112 [2];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  char acStack_108 [264];
  
  pcVar2 = (char *)FUN_1000be90(param_1,(undefined1 *)&local_13c);
  (**(code **)(*param_2 + 0xc))(param_2,local_13c);
  uStack_158 = 0;
  if (uStack_144 != 0) {
    do {
      puVar3 = (undefined1 *)FUN_1000be90(pcVar2,&stack0xfffffea0);
      pcVar2 = (char *)FUN_1000be90(puVar3,&stack0xfffffea4);
      uVar6 = 0xffffffff;
      pcVar8 = pcVar2;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar8 = pcVar2;
      pcVar9 = acStack_108;
      for (uVar7 = ~uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = ~uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = pcVar2;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar2 = pcVar2 + ~uVar6;
      switch(unaff_ESI) {
      case 1:
        iVar4 = (**(code **)(*param_2 + 0x10))(param_2,&piStack_148,acStack_108);
        if (iVar4 != 0) {
          return (char *)0x0;
        }
        pcVar2 = FUN_10002ff0(pcVar2,piStack_148);
        if (pcVar2 == (char *)0x0) {
          return (char *)0x0;
        }
        goto LAB_10003220;
      case 2:
        puVar5 = &uStack_14c;
        uStack_14c = 0;
        uVar10 = 4;
        break;
      case 3:
        pcVar2 = (char *)FUN_1000be90(pcVar2,(undefined1 *)&uStack_150);
        puVar5 = &uStack_150;
        uVar10 = 4;
        break;
      case 4:
        pcVar2 = (char *)FUN_1000bf80(pcVar2,(undefined1 *)&uStack_154);
        puVar5 = &uStack_154;
        uVar10 = 4;
        break;
      case 5:
        pcVar2 = (char *)FUN_1000bf10(pcVar2,(undefined1 *)auStack_130);
        puVar5 = auStack_130;
        uVar10 = 8;
        break;
      default:
        (**(code **)(*param_2 + 0x18))(param_2,unaff_ESI,pcVar2,unaff_EBX,acStack_108);
        pcVar2 = pcVar2 + unaff_EBX;
        goto LAB_10003220;
      case 7:
        puVar3 = (undefined1 *)FUN_1000be90(pcVar2,(undefined1 *)&uStack_118);
        puVar3 = (undefined1 *)FUN_1000be40(puVar3,auStack_114);
        puVar5 = (undefined4 *)FUN_1000be40(puVar3,auStack_112);
        uStack_110 = *puVar5;
        pcVar2 = (char *)(puVar5 + 2);
        uStack_10c = puVar5[1];
        puVar5 = &uStack_118;
        uVar10 = 0x10;
        break;
      case 10:
        pcVar2 = (char *)FUN_1000c000(pcVar2,(undefined1 *)auStack_138);
        puVar5 = auStack_138;
        uVar10 = 8;
        break;
      case 0xb:
        puVar3 = (undefined1 *)FUN_1000be90(pcVar2,(undefined1 *)&local_13c);
        pcVar2 = (char *)FUN_1000be90(puVar3,(undefined1 *)&uStack_140);
        puVar5 = &uStack_140;
        uVar10 = 8;
        break;
      case 0xc:
        puVar3 = (undefined1 *)FUN_1000be90(pcVar2,(undefined1 *)&uStack_128);
        puVar3 = (undefined1 *)FUN_1000be90(puVar3,auStack_124);
        puVar3 = (undefined1 *)FUN_1000be90(puVar3,auStack_120);
        pcVar2 = (char *)FUN_1000be90(puVar3,auStack_11c);
        puVar5 = &uStack_128;
        uVar10 = 0x10;
      }
      (**(code **)(*param_2 + 0x18))(param_2,unaff_ESI,puVar5,uVar10,acStack_108);
LAB_10003220:
      uStack_158 = uStack_158 + 1;
    } while (uStack_158 < uStack_144);
  }
  return pcVar2;
}


