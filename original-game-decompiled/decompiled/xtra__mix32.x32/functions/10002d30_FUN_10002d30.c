
/* ==== FUN_10002d30 @ 10002d30 ==== 
 * signature: char * __cdecl FUN_10002d30(int * param_1)
 * body: 10002d30-10002fb1
 */

char * __cdecl FUN_10002d30(int *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  char *pcVar7;
  char *pcVar8;
  undefined1 *unaff_retaddr;
  undefined4 uVar9;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  uint uStack_48;
  code *pcStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined4 uStack_c;
  
  (**(code **)(*param_1 + 0x20))(param_1,&local_40);
  pcVar2 = FUN_1000be60(unaff_retaddr,uStack_48);
  uStack_58 = 0;
  if (uStack_48 != 0) {
    pcStack_44 = *(code **)(*param_1 + 0x24);
    do {
      (*pcStack_44)(param_1,uStack_58,&stack0xffffffa0,&iStack_5c,&stack0xffffff9c);
      puVar3 = FUN_1000be60(pcVar2,unaff_EBX);
      pcVar2 = FUN_1000be60(puVar3,iStack_5c);
      uVar5 = 0xffffffff;
      pcVar7 = unaff_ESI;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar7 = unaff_ESI;
      pcVar8 = pcVar2;
      for (uVar6 = ~uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = ~uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = unaff_ESI;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar2 = pcVar2 + ~uVar5;
      switch(unaff_EBX) {
      case 1:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&piStack_4c,4,unaff_ESI);
        pcVar2 = FUN_10002d30(piStack_4c);
        break;
      case 2:
        uVar9 = 0;
        goto LAB_10002f8f;
      case 3:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_50,4,unaff_ESI);
        uVar9 = uStack_50;
        goto LAB_10002f8f;
      case 4:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_54,4,unaff_ESI);
        pcVar2 = FUN_1000bf50(pcVar2,uStack_54);
        break;
      case 5:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_30,8,unaff_ESI);
        pcVar2 = FUN_1000bec0(pcVar2,uStack_30,uStack_2c);
        break;
      default:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,pcVar2,iStack_5c,unaff_ESI);
        pcVar2 = pcVar2 + iStack_5c;
        break;
      case 7:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_18,0x10,unaff_ESI);
        puVar3 = FUN_1000be60(pcVar2,uStack_18);
        puVar3 = (undefined1 *)FUN_1000be20(puVar3,CONCAT22(uStack_12,uStack_14));
        puVar4 = (undefined4 *)FUN_1000be20(puVar3,CONCAT22(uStack_10,uStack_12));
        pcVar2 = (char *)(puVar4 + 2);
        *puVar4 = CONCAT22(uStack_e,uStack_10);
        puVar4[1] = uStack_c;
        break;
      case 10:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_38,8,unaff_ESI);
        pcVar2 = FUN_1000bfb0(pcVar2,uStack_38,uStack_34);
        break;
      case 0xb:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&local_40,8,unaff_ESI);
        pcVar2 = FUN_1000be60(pcVar2,uStack_3c);
        uVar9 = local_40;
        goto LAB_10002f8f;
      case 0xc:
        (**(code **)(*param_1 + 0x14))(param_1,unaff_EBX,&uStack_28,0x10,unaff_ESI);
        puVar3 = FUN_1000be60(pcVar2,uStack_28);
        puVar3 = FUN_1000be60(puVar3,uStack_24);
        pcVar2 = FUN_1000be60(puVar3,uStack_20);
        uVar9 = uStack_1c;
LAB_10002f8f:
        pcVar2 = FUN_1000be60(pcVar2,uVar9);
      }
      uStack_58 = uStack_58 + 1;
    } while (uStack_58 < uStack_48);
  }
  return pcVar2;
}


