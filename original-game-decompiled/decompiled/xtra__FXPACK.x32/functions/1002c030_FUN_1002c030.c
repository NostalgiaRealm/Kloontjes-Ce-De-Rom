
/* ==== FUN_1002c030 @ 1002c030 ==== 
 * signature: undefined __stdcall FUN_1002c030(void * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1002c030-1002c517
 */

void FUN_1002c030(void *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *unaff_EBP;
  int unaff_ESI;
  uint *unaff_retaddr;
  undefined4 uStack_48;
  int iVar8;
  int iVar9;
  int iStack_34;
  int iStack_30;
  byte *pbStack_2c;
  byte *pbStack_28;
  int local_24;
  int local_20;
  int iStack_1c;
  uint uStack_18;
  undefined4 local_10;
  int iStack_c;
  int iStack_4;
  
  local_24 = 0;
  uStack_48 = (int *)0x1002c04d;
  local_20 = FUN_1002e400((int)(param_2 + 1));
  uStack_48 = (int *)0x1002c058;
  local_10 = FUN_1002e3f0((int)(param_2 + 1));
  uStack_48 = &local_24;
  iStack_1c = (**(code **)*param_4)();
  if ((((pbStack_28 == (byte *)0x0) &&
       ((**(code **)*param_2)(&pbStack_28), pbStack_2c == (byte *)0x0)) &&
      (local_20 = (**(code **)*param_3)(&pbStack_2c), iStack_30 == 0)) &&
     (((local_24 != 0 && (unaff_ESI != 0)) && (local_20 != 0)))) {
    puVar3 = (undefined1 *)(**(code **)*unaff_retaddr)(&iStack_30);
    FUN_1002e3f0(*(int *)(*(int *)(iStack_c + 4) + 0x838) + 4);
    piVar6 = *(int **)(*(int *)(iStack_c + 4) + 0x838);
    iStack_1c = piVar6[0xe];
    iStack_1c = (**(code **)(*piVar6 + 4))(&iStack_34);
    iVar9 = *(int *)(*(int *)(iStack_c + 4) + 0x838);
    iVar4 = FUN_1002e400(iVar9 + 4);
    iVar8 = 0;
    uStack_18 = iVar4 * *(int *)(iVar9 + 0x38) + iStack_1c;
    if (0 < *(int *)(*(int *)(iStack_c + 4) + 0x844)) {
      iVar9 = 0;
      iStack_30 = 1;
      do {
        FUN_1002c5b0(iStack_c,unaff_retaddr,
                     (int *)(*(int *)(*(int *)(iStack_c + 4) + 0x84c) + iVar9));
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 4;
        iStack_30 = iStack_30 + 2;
      } while (iVar8 < *(int *)(*(int *)(iStack_c + 4) + 0x844));
    }
    if (0 < iStack_34) {
      iStack_30 = iStack_34;
      do {
        iVar8 = 0;
        if (0 < *(int *)(*(int *)(iStack_c + 4) + 0x844)) {
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 4;
            iVar8 = iVar8 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iStack_c + 4) + 0x850) + -4 + iVar9) =
                 *(undefined4 *)(*(int *)(*(int *)(iStack_c + 4) + 0x84c) + -4 + iVar9);
          } while (iVar8 < *(int *)(*(int *)(iStack_c + 4) + 0x844));
        }
        if (0 < local_24) {
          iStack_34 = local_24;
          do {
            if ((int)param_2[7] < (int)(uint)*pbStack_28) {
              iVar8 = 0;
              iVar9 = *(int *)(*(int *)(iStack_c + 4) + 0x844);
              if (0 < iVar9) {
                puVar7 = *(undefined4 **)(*(int *)(iStack_c + 4) + 0x84c);
                do {
                  pbVar1 = (byte *)*puVar7;
                  puVar7 = puVar7 + 1;
                  iVar8 = iVar8 + (uint)*pbVar1;
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
              }
              if (iVar8 != 0) {
                FUN_10032020(param_1,*pbStack_2c,(undefined1 *)((int)&uStack_48 + 1),
                             (undefined1 *)((int)&uStack_48 + 2),(undefined1 *)((int)&uStack_48 + 3)
                            );
                unaff_EBP[2] = uStack_48._1_1_;
                unaff_EBP[1] = uStack_48._2_1_;
                *unaff_EBP = uStack_48._3_1_;
                *puVar3 = 0xff;
                if (1 < *(int *)(*(int *)(iStack_c + 4) + 0x848)) {
                  puVar5 = unaff_EBP + param_2[0xb];
                  puVar5[2] = uStack_48._1_1_;
                  puVar5[1] = uStack_48._2_1_;
                  *puVar5 = uStack_48._3_1_;
                  puVar5 = unaff_EBP + param_2[0xf];
                  puVar5[2] = uStack_48._1_1_;
                  puVar5[1] = uStack_48._2_1_;
                  *puVar5 = uStack_48._3_1_;
                  puVar5 = puVar5 + param_2[0xb];
                  puVar5[2] = uStack_48._1_1_;
                  puVar5[1] = uStack_48._2_1_;
                  *puVar5 = uStack_48._3_1_;
                  puVar3[unaff_retaddr[0xb]] = 0xff;
                  uVar2 = unaff_retaddr[0xf];
                  puVar3[uVar2] = 0xff;
                  (puVar3 + uVar2)[unaff_retaddr[0xb]] = 0xff;
                  if (2 < *(int *)(*(int *)(iStack_c + 4) + 0x848)) {
                    puVar5 = unaff_EBP + -param_2[0xf];
                    puVar5[2] = uStack_48._1_1_;
                    puVar5[1] = uStack_48._2_1_;
                    *puVar5 = uStack_48._3_1_;
                    puVar5 = puVar5 + param_2[0xb];
                    puVar5[2] = uStack_48._1_1_;
                    puVar5[1] = uStack_48._2_1_;
                    *puVar5 = uStack_48._3_1_;
                    puVar5 = unaff_EBP + -param_2[0xb];
                    puVar5[2] = uStack_48._1_1_;
                    puVar5[1] = uStack_48._2_1_;
                    *puVar5 = uStack_48._3_1_;
                    puVar5 = puVar5 + param_2[0xf];
                    puVar5[2] = uStack_48._1_1_;
                    puVar5[1] = uStack_48._2_1_;
                    *puVar5 = uStack_48._3_1_;
                    iVar8 = param_2[0xb];
                    unaff_EBP[iVar8 * 2 + 2] = uStack_48._1_1_;
                    puVar5 = unaff_EBP + iVar8 * 2;
                    puVar5[1] = uStack_48._2_1_;
                    *puVar5 = uStack_48._3_1_;
                    puVar5 = puVar5 + param_2[0xf];
                    puVar5[2] = uStack_48._1_1_;
                    puVar5[1] = uStack_48._2_1_;
                    *puVar5 = uStack_48._3_1_;
                    iVar8 = param_2[0xf];
                    unaff_EBP[iVar8 * 2 + 2] = uStack_48._1_1_;
                    puVar5 = unaff_EBP + iVar8 * 2;
                    puVar5[1] = uStack_48._2_1_;
                    *puVar5 = uStack_48._3_1_;
                    puVar5 = puVar5 + param_2[0xb];
                    puVar5[2] = uStack_48._1_1_;
                    puVar5[1] = uStack_48._2_1_;
                    *puVar5 = uStack_48._3_1_;
                    uVar2 = unaff_retaddr[0xf];
                    puVar3[-uVar2] = 0xff;
                    (puVar3 + -uVar2)[unaff_retaddr[0xb]] = 0xff;
                    uVar2 = unaff_retaddr[0xb];
                    puVar3[-uVar2] = 0xff;
                    (puVar3 + -uVar2)[unaff_retaddr[0xf]] = 0xff;
                    uVar2 = unaff_retaddr[0xb];
                    puVar3[uVar2 * 2] = 0xff;
                    (puVar3 + uVar2 * 2)[unaff_retaddr[0xf]] = 0xff;
                    uVar2 = unaff_retaddr[0xf];
                    puVar3[uVar2 * 2] = 0xff;
                    (puVar3 + uVar2 * 2)[unaff_retaddr[0xb]] = 0xff;
                  }
                }
              }
            }
            puVar3 = puVar3 + unaff_retaddr[0xb];
            unaff_EBP = unaff_EBP + param_2[0xb];
            pbStack_2c = pbStack_2c + *(int *)(iStack_4 + 0x2c);
            pbStack_28 = pbStack_28 + unaff_retaddr[0xb];
            iVar8 = 0;
            if (0 < *(int *)(*(int *)(iStack_c + 4) + 0x844)) {
              iVar9 = 0;
              do {
                iVar9 = iVar9 + 4;
                iVar8 = iVar8 + 1;
                piVar6 = (int *)(*(int *)(*(int *)(iStack_c + 4) + 0x84c) + -4 + iVar9);
                *piVar6 = *piVar6 + 1;
              } while (iVar8 < *(int *)(*(int *)(iStack_c + 4) + 0x844));
            }
            iStack_34 = iStack_34 + -1;
          } while (iStack_34 != 0);
        }
        puVar3 = puVar3 + unaff_retaddr[0xd];
        unaff_EBP = unaff_EBP + param_2[0xd];
        pbStack_2c = pbStack_2c + *(int *)(iStack_4 + 0x34);
        pbStack_28 = pbStack_28 + unaff_retaddr[0xd];
        iVar8 = 0;
        if (0 < *(int *)(*(int *)(iStack_c + 4) + 0x844)) {
          iVar9 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iStack_c + 4) + 0x84c) + iVar9) =
                 *(int *)(*(int *)(*(int *)(iStack_c + 4) + 0x850) + iVar9) + local_20;
            piVar6 = (int *)(*(int *)(*(int *)(iStack_c + 4) + 0x84c) + iVar9);
            if (uStack_18 <= (uint)(*piVar6 + local_20)) {
              *piVar6 = iStack_1c;
            }
            iVar9 = iVar9 + 4;
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(*(int *)(iStack_c + 4) + 0x844));
        }
        iStack_30 = iStack_30 + -1;
      } while (iStack_30 != 0);
    }
  }
  return;
}


