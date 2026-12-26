
/* ==== FUN_1000afd0 @ 1000afd0 ==== 
 * signature: undefined __cdecl FUN_1000afd0(int param_1)
 * body: 1000afd0-1000b09a
 */

void __cdecl FUN_1000afd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x1a4);
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  iVar6 = 0x2c8d00;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  iVar7 = 0x5b6900;
  iVar5 = -0xb2f480;
  iVar4 = 0;
  uStack_4 = -0xe25100;
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  do {
    iVar3 = iVar5 >> 0x10;
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + 0x166e9;
    *(int *)(*(int *)(iVar1 + 0x10) + -4 + iVar4) = iVar3;
    *(int *)(*(int *)(iVar1 + 0x14) + -4 + iVar4) = uStack_4 >> 0x10;
    uStack_4 = uStack_4 + 0x1c5a2;
    *(int *)(*(int *)(iVar1 + 0x18) + -4 + iVar4) = iVar7;
    iVar7 = iVar7 + -0xb6d2;
    *(int *)(*(int *)(iVar1 + 0x1c) + -4 + iVar4) = iVar6;
    iVar6 = iVar6 + -0x581a;
  } while (iVar4 < 0x3fd);
  return;
}


