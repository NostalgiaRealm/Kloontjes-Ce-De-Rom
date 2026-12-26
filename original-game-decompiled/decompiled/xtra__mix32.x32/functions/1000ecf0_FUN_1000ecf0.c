
/* ==== FUN_1000ecf0 @ 1000ecf0 ==== 
 * signature: int __stdcall FUN_1000ecf0(int param_1, undefined4 * param_2)
 * body: 1000ecf0-1000f0d9
 */

int FUN_1000ecf0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *in_stack_00000018;
  int *local_1ec;
  int *local_1e8;
  int *local_1e4;
  int *local_1e0;
  int *local_1dc;
  int iStack_1d8;
  code *local_1d4;
  int *piStack_1d0;
  int *local_1cc;
  undefined4 uStack_1c8;
  char acStack_1c0 [60];
  undefined1 auStack_184 [4];
  undefined1 uStack_180;
  undefined1 auStack_144 [4];
  undefined1 uStack_140;
  undefined1 auStack_100 [256];
  
  iVar5 = 0;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_1cc = *(int **)(*(int *)(param_1 + 4) + 0xc);
  local_1e0 = (int *)0x0;
  local_1ec = (int *)0x0;
  local_1dc = (int *)0x0;
  local_1e8 = (int *)0x0;
  local_1e4 = (int *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    iVar5 = -0x7ffbffff;
    goto LAB_1000f065;
  }
  local_1d4 = *(code **)(*piVar3 + 0xc);
  iVar2 = (*local_1d4)(piVar3,&DAT_1001b4a8,&DAT_1001b538,&local_1ec);
  if (iVar2 == 0) {
    iVar2 = (*local_1d4)(piVar3,&DAT_1001b4a8,&DAT_1001b558,&local_1dc);
    if (iVar2 == 0) {
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_LeggerStopped_1001c220);
      if (iVar2 == 0) {
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x24))(piVar3,uStack_1c8);
        }
        goto LAB_1000f065;
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_ActivateLegger_1001c224);
      if (iVar2 == 0) {
        piVar3 = (int *)(*(int *)(param_1 + 4) + 0x28);
        if (*piVar3 != 0) {
          local_1cc = (int *)0x0;
          puVar1 = (undefined4 *)*piVar3;
          iVar2 = (**(code **)*puVar1)(puVar1,&DAT_1001b488,&local_1cc);
          if (iVar2 == 0) {
            (**(code **)(*local_1cc + 0x28))(local_1cc);
            (**(code **)(*piStack_1d0 + 8))(piStack_1d0);
          }
        }
        goto LAB_1000f065;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0) {
        iVar5 = -0x7ffbed34;
        goto LAB_1000f065;
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_AppName_1001c204);
      if (iVar2 != 0) {
        uStack_180 = 0;
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_MediaName_1001c208);
      if (iVar2 != 0) {
        uStack_140 = 0;
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_TempFileNameBase_1001c20c);
      if (iVar2 != 0) {
        acStack_1c0[0] = '\0';
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_NumFormats_1001c210);
      if (iVar2 != 0) {
        iStack_1d8 = 0;
      }
      if (0 < iStack_1d8) {
        iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_FormatsWeWant_1001c214);
        if (iVar2 != 0) goto LAB_1000f063;
      }
      iVar2 = FUN_1000d5c0(local_1ec,param_2,PTR_s_MoaWinLeggerCF_LegOptions_1001c218);
      if (iVar2 == 0) {
        iVar2 = FUN_1000d6a0(local_1cc,local_1ec,local_1dc,param_2,
                             PTR_s_MoaWinLeggerCF_SelectorDict_1001c21c,&local_1e8);
        if (iVar2 != 0) {
          local_1e8 = (int *)0x0;
        }
        iVar2 = (*local_1d4)(piVar3,*(int *)(param_1 + 4) + 0x18,&DAT_1001b478,
                             *(int *)(param_1 + 4) + 0x28);
        if (iVar2 == 0) {
          iVar2 = (**(code **)*param_2)(param_2,&DAT_1001b308,&local_1e4);
          if (iVar2 == 0) {
            iVar2 = (*local_1d4)(piVar3,&DAT_1001b668,&DAT_1001b438,&local_1e0);
            if (iVar2 == 0) {
              *(int **)(local_1e0[1] + 0x18) = local_1e4;
              (**(code **)(*local_1e4 + 4))(local_1e4);
              if (((uint)local_1d4 & 1) != 0) {
                FUN_1000bd50();
              }
              piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28);
              iVar2 = (**(code **)(*piVar3 + 0x18))(piVar3,auStack_184,auStack_144);
              if (iVar2 == 0) {
                if (local_1e8 != (int *)0x0) {
                  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28);
                  iVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3,local_1e8);
                  if (iVar2 != 0) goto LAB_1000f063;
                }
                puVar4 = auStack_100;
                if (iStack_1d8 < 1) {
                  puVar4 = (undefined1 *)0x0;
                }
                piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28);
                iVar2 = (**(code **)(*piVar3 + 0x20))
                                  (piVar3,param_2,piStack_1d0,iStack_1d8,puVar4,0,0,
                                   (acStack_1c0[0] == '\0') - 1 & (uint)acStack_1c0,local_1e0,
                                   &DAT_1001b438);
                if (iVar2 == 0) goto LAB_1000f065;
              }
            }
          }
        }
      }
    }
  }
LAB_1000f063:
  iVar5 = iVar2;
LAB_1000f065:
  if (local_1e4 != (int *)0x0) {
    (**(code **)(*local_1e4 + 8))(local_1e4);
  }
  if (local_1e8 != (int *)0x0) {
    (**(code **)(*local_1e8 + 8))(local_1e8);
  }
  if (local_1dc != (int *)0x0) {
    (**(code **)(*local_1dc + 8))(local_1dc);
  }
  if (local_1ec != (int *)0x0) {
    (**(code **)(*local_1ec + 8))(local_1ec);
  }
  if (local_1e0 != (int *)0x0) {
    (**(code **)(*local_1e0 + 8))(local_1e0);
  }
  if (in_stack_00000018 != (undefined4 *)0x0) {
    *in_stack_00000018 = 0;
  }
  return iVar5;
}


