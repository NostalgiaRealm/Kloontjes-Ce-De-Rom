
/* ==== FUN_1250_0352 @ 1250:0352 ==== 
 * signature: undefined __stdcall16far FUN_1250_0352(int * param_1)
 * body: 1250:0352-1250:0382;1250:0384-1250:0430;1250:0432-1250:0473
 */

void __stdcall16far FUN_1250_0352(int *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  int iStack0018;
  undefined2 uStack001a;
  int local_38 [17];
  int local_16 [5];
  undefined2 local_c;
  int *local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  uVar8 = 6;
  local_a = (int *)(iStack0018 + 0x1b78);
  uStack_8 = uStack001a;
  pcVar1 = (char *)(iStack0018 + 0x55a5);
  local_c = uStack001a;
  do {
    if ((int)uVar8 < 0x80) {
      uVar3 = 1;
      uVar6 = 0;
      bVar5 = (byte)uVar8 & 0x1f;
      if ((uVar8 & 0x1f) != 0) {
        do {
          bVar9 = CARRY2(uVar3,uVar3);
          uVar3 = uVar3 * 2;
          uVar6 = uVar6 * 2 + (uint)bVar9;
          bVar5 = bVar5 - 1;
        } while (bVar5 != 0);
      }
      iVar7 = (int)(uVar8 & 0xffe7) >> 3;
      bVar9 = (uVar6 & *(uint *)(&stack0x000a + iVar7)) != 0 ||
              (uVar3 & *(uint *)(&stack0x0008 + iVar7)) != 0;
    }
    else {
      bVar9 = false;
    }
    if (bVar9) {
      if (*pcVar1 == '\n') {
        puVar2 = *(undefined4 **)(pcVar1 + -0xb);
        iVar7 = *(int *)(pcVar1 + -9);
      }
      else {
        puVar2 = (undefined4 *)0x0;
        iVar7 = 0;
      }
      local_6 = (undefined4 *)CONCAT22(iVar7,puVar2);
      if ((iVar7 != 0 || puVar2 != (undefined4 *)0x0) &&
         (uVar3 = FUN_15c0_1f6e(puVar2,iVar7), (char)uVar3 != '\0')) {
        uVar4 = FUN_13a8_0448(uVar8,(int)_iStack0018,(int)((ulong)_iStack0018 >> 0x10));
        if ((char)uVar4 == '\0') {
          FUN_15c0_149e(0,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
        }
        else {
          uVar4 = FUN_1010_09b2(local_16,unaff_SS,local_a,uStack_8,(int *)param_1,
                                (int)((ulong)param_1 >> 0x10));
          if ((char)uVar4 != '\0') {
            uVar4 = (undefined2)((ulong)local_6 >> 0x10);
            if (*(int *)*local_6 == 0) {
              FUN_1440_0a32((undefined4 *)local_6,uVar4);
            }
            else if (*(int *)*local_6 == 1) {
              FUN_13c0_1d6a((undefined4 *)local_6,uVar4);
            }
            FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_38),_iStack0018,1,1,uVar8);
          }
        }
      }
    }
    local_a = local_a + 4;
    pcVar1 = pcVar1 + 0x14;
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 0x7e);
  return;
}


