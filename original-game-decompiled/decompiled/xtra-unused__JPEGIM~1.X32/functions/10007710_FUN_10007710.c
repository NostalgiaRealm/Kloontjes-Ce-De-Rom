
/* ==== FUN_10007710 @ 10007710 ==== 
 * signature: int __cdecl FUN_10007710(int param_1, int * param_2)
 * body: 10007710-100078c0
 */

int __cdecl FUN_10007710(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  uint uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x120);
  iVar4 = *(int *)(param_1 + 0x18c);
  while ((*(int *)(param_1 + 0x84) < *(int *)(param_1 + 0x8c) ||
         ((*(int *)(param_1 + 0x8c) == *(int *)(param_1 + 0x84) &&
          (*(uint *)(param_1 + 0x88) <= *(uint *)(param_1 + 0x90)))))) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x194))(param_1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iStack_10 = 0;
  iVar3 = *(int *)(param_1 + 0xcc);
  if (0 < *(int *)(param_1 + 0x24)) {
    puStack_14 = (undefined4 *)(iVar4 + 0x48);
    piStack_1c = param_2;
    iStack_18 = 0;
    do {
      if (*(char *)(iVar3 + 0x30) != '\0') {
        piStack_20 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x20))
                                      (param_1,*puStack_14,
                                       *(int *)(param_1 + 0x90) * *(int *)(iVar3 + 0xc),
                                       *(int *)(iVar3 + 0xc),0);
        if (*(uint *)(param_1 + 0x90) < iVar1 - 1U) {
          uStack_4 = *(uint *)(iVar3 + 0xc);
        }
        else {
          uStack_4 = *(uint *)(iVar3 + 0x20) % *(uint *)(iVar3 + 0xc);
          if (uStack_4 == 0) {
            uStack_4 = *(uint *)(iVar3 + 0xc);
          }
        }
        pcVar2 = *(code **)(*(int *)(param_1 + 0x1a0) + 4 + iStack_18);
        iStack_24 = *piStack_1c;
        if (0 < (int)uStack_4) {
          do {
            iVar5 = 0;
            uVar6 = 0;
            iVar4 = *piStack_20;
            if (*(int *)(iVar3 + 0x1c) != 0) {
              do {
                uVar6 = uVar6 + 1;
                (*pcVar2)(param_1,iVar3,iVar4,iStack_24,iVar5);
                iVar5 = iVar5 + *(int *)(iVar3 + 0x24);
                iVar4 = iVar4 + 0x80;
              } while (uVar6 < *(uint *)(iVar3 + 0x1c));
            }
            piStack_20 = piStack_20 + 1;
            iStack_24 = iStack_24 + *(int *)(iVar3 + 0x24) * 4;
            uStack_4 = uStack_4 - 1;
          } while (uStack_4 != 0);
        }
      }
      iVar3 = iVar3 + 0x54;
      iStack_10 = iStack_10 + 1;
      piStack_1c = piStack_1c + 1;
      iStack_18 = iStack_18 + 4;
      puStack_14 = puStack_14 + 1;
    } while (iStack_10 < *(int *)(param_1 + 0x24));
  }
  uVar6 = *(int *)(param_1 + 0x90) + 1;
  *(uint *)(param_1 + 0x90) = uVar6;
  return 4 - (uint)(uVar6 < *(uint *)(param_1 + 0x120));
}


