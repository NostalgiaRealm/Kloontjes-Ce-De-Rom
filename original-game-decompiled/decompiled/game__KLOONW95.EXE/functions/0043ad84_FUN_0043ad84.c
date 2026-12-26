
/* ==== FUN_0043ad84 @ 0043ad84 ==== 
 * signature: undefined4 __stdcall FUN_0043ad84(int param_1)
 * body: 0043ad84-0043af67
 */

undefined4 FUN_0043ad84(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 local_c;
  
  uVar11 = 0;
  pcVar1 = (char *)(param_1 + 0x5f2d);
  if (*pcVar1 == '\0') {
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      puVar6 = *(uint **)(param_1 + 0xc);
      *(uint **)(param_1 + 8) = puVar6;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      piVar5 = (int *)FUN_004591b0(*(int **)(param_1 + 8),0);
      local_c = *piVar5;
      piVar5 = (int *)FUN_004591b0(*(int **)(param_1 + 0xc),0);
      iVar2 = *piVar5;
      iVar9 = ((iVar2 - 0x14U) - *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 0x10);
      if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x10)) {
        *pcVar1 = '\x01';
      }
      else {
        uVar10 = iVar9 + local_c;
        FUN_00458f32(*(uint **)(param_1 + 0xc),0,uVar10);
        if (DAT_0052b3c4 == 0) {
          puVar6 = (uint *)FUN_004591b0(*(int **)(param_1 + 0xc),0);
          *puVar6 = uVar10;
          iVar3 = *(int *)**(undefined4 **)(param_1 + 0xc);
          FUN_005038de(*(uint **)(param_1 + 8));
          FUN_005038de(*(uint **)(param_1 + 0xc));
          iVar7 = FUN_004591b0(*(int **)(param_1 + 8),0);
          iVar8 = FUN_004591b0(*(int **)(param_1 + 0xc),0);
          if (0x14 < *(uint *)(param_1 + 0x10)) {
            FID_conflict__memcpy
                      ((void *)(*(uint *)(param_1 + 0x10) + iVar8),(void *)(iVar8 + 0x14),
                       iVar2 - 0x14U);
            FID_conflict__memcpy
                      ((void *)(iVar8 + 0x14),(void *)(iVar7 + 0x14),*(int *)(param_1 + 0x10) - 0x14
                      );
          }
          iVar2 = *(int *)(param_1 + 0x14);
          if (iVar2 < local_c) {
            FID_conflict__memcpy
                      ((void *)(iVar9 + iVar8 + iVar2),(void *)(iVar7 + iVar2),local_c - iVar2);
          }
          FUN_00503904(*(uint **)(param_1 + 8));
          puVar6 = FUN_0050386e(*(uint **)(param_1 + 8),iVar3);
          if (puVar6 == (uint *)0x0) {
            uVar11 = 1;
            *pcVar1 = '\x01';
          }
          else {
            FUN_005038de(*(uint **)(param_1 + 8));
            FID_conflict__memcpy
                      ((void *)**(undefined4 **)(param_1 + 8),
                       (size_t *)**(undefined4 **)(param_1 + 0xc),
                       *(size_t *)**(undefined4 **)(param_1 + 0xc));
            FUN_00503904(*(uint **)(param_1 + 8));
            FUN_00503904(*(uint **)(param_1 + 0xc));
          }
        }
        else {
          uVar11 = 1;
          *pcVar1 = '\x01';
        }
      }
      FUN_00502f6f((undefined4 *)(param_1 + 0xc));
      puVar6 = *(uint **)(param_1 + 8);
    }
    FUN_004e6b83(puVar6);
    *(undefined2 *)(param_1 + 0x5f1c) = 0;
    *(undefined1 *)(param_1 + 0x5f2c) = 0;
    *(undefined1 *)(param_1 + 0x5f2b) = 0;
    uVar4 = DAT_0052e60a;
    DAT_0052e60a = uVar4;
    if (*(int *)(param_1 + 0x14) == local_c) {
      DAT_0052e60a = param_1;
      FUN_0043b4e9();
      DAT_0052e60a = uVar4;
    }
  }
  return uVar11;
}


