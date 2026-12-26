
/* ==== FUN_100070a0 @ 100070a0 ==== 
 * signature: undefined __cdecl FUN_100070a0(int param_1, char param_2)
 * body: 100070a0-100071a1
 */

void __cdecl FUN_100070a0(int param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iStack_4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x74);
  *(undefined4 **)(param_1 + 0x18c) = puVar1;
  *puVar1 = FUN_100071b0;
  puVar1[2] = FUN_10007230;
  puVar1[0x1c] = 0;
  if (param_2 != '\0') {
    iStack_4 = 0;
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar5 = *(int *)(param_1 + 0xcc);
      puVar8 = puVar1 + 0x12;
      do {
        iVar2 = *(int *)(iVar5 + 0xc);
        iVar6 = iVar2;
        if (*(char *)(param_1 + 0xd0) != '\0') {
          iVar6 = iVar2 * 3;
        }
        iVar2 = FUN_10006730(*(int *)(iVar5 + 0x20),iVar2);
        iVar3 = FUN_10006730(*(int *)(iVar5 + 0x1c),*(int *)(iVar5 + 8));
        uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x14))(param_1,1,1,iVar3,iVar2,iVar6);
        iStack_4 = iStack_4 + 1;
        *puVar8 = uVar4;
        iVar5 = iVar5 + 0x54;
        puVar8 = puVar8 + 1;
      } while (iStack_4 < *(int *)(param_1 + 0x24));
    }
    puVar1[1] = FUN_100074e0;
    puVar1[3] = FUN_10007710;
    puVar1[4] = puVar1 + 0x12;
    return;
  }
  iVar5 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
  piVar7 = puVar1 + 8;
  iVar2 = 10;
  do {
    *piVar7 = iVar5;
    piVar7 = piVar7 + 1;
    iVar5 = iVar5 + 0x80;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1[1] = FUN_100074d0;
  puVar1[3] = FUN_10007280;
  puVar1[4] = 0;
  return;
}


