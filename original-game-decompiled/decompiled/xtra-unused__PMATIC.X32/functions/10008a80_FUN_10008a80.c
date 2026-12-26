
/* ==== FUN_10008a80 @ 10008a80 ==== 
 * signature: int __stdcall FUN_10008a80(int param_1, uint param_2)
 * body: 10008a80-10008b64
 */

int FUN_10008a80(int param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined1 *puStack_6c;
  int *piStack_68;
  char *pcStack_64;
  undefined1 *puStack_60;
  char cStack_35;
  undefined4 local_34 [5];
  undefined4 uStack_20;
  
  uVar4 = 0xffffffff;
  pcVar6 = s_the_member_of_sprite_10034304;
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
  pcVar7 = (char *)local_34;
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
  uVar4 = 0xffffffff;
  pcVar6 = (char *)local_34;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  puStack_60 = (undefined1 *)0x10008acb;
  FUN_1001a4be(param_2,(char *)((int)local_34 + (~uVar4 - 1)),10);
  puStack_60 = (undefined1 *)0x10008ae8;
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 100))();
  puStack_60 = &stack0xffffffac;
  pcStack_64 = s_value_100342fc;
  piStack_68 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  puStack_6c = (undefined1 *)0x10008afe;
  (**(code **)(*piStack_68 + 0x20))();
  puStack_6c = &stack0xffffffac;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  puStack_70 = &stack0xffffffa4;
  uStack_74 = 1;
  puStack_78 = puStack_60;
  iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2);
  if (iVar3 == 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&piStack_68,uStack_20);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_68);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 0x30))(piVar2,&puStack_78);
  return iVar3;
}


