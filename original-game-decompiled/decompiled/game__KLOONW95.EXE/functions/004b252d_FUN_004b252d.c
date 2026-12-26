
/* ==== FUN_004b252d @ 004b252d ==== 
 * signature: int __stdcall FUN_004b252d(int * param_1, char param_2, undefined4 * param_3)
 * body: 004b252d-004b2801
 */

int FUN_004b252d(int *param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined4 unaff_EBP;
  int iVar8;
  byte local_12c [264];
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  int local_14;
  uint *local_10;
  undefined2 local_a;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  *param_3 = 0;
  if ((int *)*param_1 != (int *)0x0) {
    local_8 = *(short *)(*(int *)*param_1 + 8);
    local_10 = (uint *)FUN_004fb5d4(0xc,local_8 << 2,0);
    if (local_10 == (uint *)0x0) {
      return -0x6c;
    }
    sStack_6 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
      do {
        sVar3 = sStack_6;
        iVar8 = (int)sStack_6;
        local_14 = iVar8 * 4 + -3;
        local_12c[1] = 0;
        piVar1 = (int *)(iVar8 * 0x18 + -4 + *(int *)*param_1);
        local_12c[0] = 0;
        if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
          FUN_004b8955(*(byte **)*piVar1,local_12c);
        }
        if (local_12c[0] == 0xff) {
          sVar6 = _strlen((char *)(local_12c + 1));
        }
        else {
          sVar6 = (size_t)local_12c[0];
        }
        FUN_0041015c(local_12c + 1,local_12c + 1,(short)sVar6);
        if (0 < (int)sVar6) {
          if (local_12c[0] == 0xff) {
            sVar6 = _strlen((char *)(local_12c + 1));
          }
          else {
            sVar6 = (size_t)local_12c[0];
          }
          sVar6 = sVar6 + 2;
        }
        sVar4 = FUN_004fb68f(local_10,(short)local_14,local_12c,sVar6);
        if (sVar4 == 0) {
          local_12c[1] = 0;
          local_12c[0] = 0;
          local_14 = iVar8 * 4 + -2;
          if (((undefined4 *)piVar1[1] != (undefined4 *)0x0) && (param_2 != '\0')) {
            FUN_004b8955(*(byte **)piVar1[1],local_12c);
          }
          if (local_12c[0] == 0xff) {
            sVar6 = _strlen((char *)(local_12c + 1));
          }
          else {
            sVar6 = (size_t)local_12c[0];
          }
          FUN_0041015c(local_12c + 1,local_12c + 1,(short)sVar6);
          if (0 < (int)sVar6) {
            if (local_12c[0] == 0xff) {
              sVar6 = _strlen((char *)(local_12c + 1));
            }
            else {
              sVar6 = (size_t)local_12c[0];
            }
            sVar6 = sVar6 + 2;
          }
          sVar4 = FUN_004fb68f(local_10,(short)local_14,local_12c,sVar6);
          if (sVar4 == 0) {
            local_a = FUN_005030fa(*(undefined2 *)((int)piVar1 + 0xe));
            sVar4 = FUN_004fb68f(local_10,sVar3 * 4 + -1,&local_a,2);
            goto LAB_004b271d;
          }
        }
        else {
LAB_004b271d:
          if (sVar4 != 0) goto LAB_004b27f5;
          uVar7 = FUN_00416212(sStack_6);
          local_24._2_2_ = (undefined2)((uint)uVar7 >> 0x10);
          *(undefined2 *)(piVar1 + 4) = local_24._2_2_;
          local_24 = uVar7;
          uVar7 = FUN_0041624b(sStack_6);
          local_20._2_2_ = (undefined2)((uint)uVar7 >> 0x10);
          *(undefined2 *)((int)piVar1 + 0x12) = local_20._2_2_;
          local_20 = uVar7;
          local_1c = FUN_005030fa((short)piVar1[4]);
          local_1a = FUN_005030fa(*(undefined2 *)((int)piVar1 + 0x12));
          local_18 = FUN_005030cf(piVar1[2]);
          sVar4 = FUN_004fb68f(local_10,(short)(iVar8 << 2),&local_1c,8);
        }
        if (sVar4 != 0) {
LAB_004b27f5:
          FUN_004fb683(local_10);
          return (int)sVar4;
        }
        sStack_6 = sStack_6 + 1;
      } while (sStack_6 <= *(short *)(*(int *)*DAT_0052d490 + 8));
    }
    uVar2 = *local_10;
    uVar5 = FUN_005030fa(0);
    *(undefined2 *)(uVar2 + 4) = uVar5;
    uVar5 = FUN_005030fa(local_8);
    *(undefined2 *)(uVar2 + 6) = uVar5;
    uVar5 = FUN_005030fa(4);
    *(undefined2 *)(uVar2 + 8) = uVar5;
    uVar5 = FUN_005030fa(0);
    *(undefined2 *)(uVar2 + 10) = uVar5;
    FUN_004fb9d1((int *)local_10);
    *param_3 = local_10;
  }
  return 0;
}


