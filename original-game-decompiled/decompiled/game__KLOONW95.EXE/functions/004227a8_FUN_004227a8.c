
/* ==== FUN_004227a8 @ 004227a8 ==== 
 * signature: undefined4 __stdcall FUN_004227a8(uint * param_1, uint * param_2, uint * param_3)
 * body: 004227a8-00422a8d
 */

undefined4 FUN_004227a8(uint *param_1,uint *param_2,uint *param_3)

{
  short sVar1;
  undefined2 extraout_AX;
  uint *extraout_EAX;
  uint *extraout_EAX_00;
  int extraout_EAX_01;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *extraout_EAX_02;
  undefined4 extraout_EAX_03;
  undefined4 extraout_EAX_04;
  undefined4 extraout_EAX_05;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar5;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_28 [3];
  undefined2 local_1c;
  undefined2 local_1a;
  uint *local_18;
  int local_14;
  uint *local_10;
  byte *local_c;
  uint *local_8;
  undefined2 uVar6;
  
  local_c = (byte *)0x0;
  local_c = (byte *)FUN_005038de(param_2);
  local_8 = (uint *)FUN_005038a0(param_2);
  if ((int)local_8 < 3) {
    sVar1 = 0xd0;
    puVar4 = local_8;
  }
  else {
    FUN_004238ae(local_c,&local_c,(int)local_8,(int *)&local_8);
    if ((int)local_8 < 2) {
      sVar1 = 0xd0;
      puVar4 = extraout_EAX;
    }
    else {
      FUN_004238ae(local_c,&local_c,(int)local_8,(int *)&local_8);
      if ((int)local_8 < 1) {
        sVar1 = 0xd0;
        puVar4 = extraout_EAX_00;
      }
      else {
        FUN_004238ae(local_c,&local_c,(int)local_8,(int *)&local_8);
        local_14 = extraout_EAX_01;
        sVar1 = FUN_00425db5((int)param_1,(int)extraout_EAX_00 + 1);
        puVar4 = (uint *)0x0;
        if (sVar1 == 0) {
          local_28[0] = 0x66726565;
          local_28[1] = 0;
          local_28[2] = 0;
          local_18 = (uint *)0xffffffff;
          local_1c = 0xc;
          local_1a = 0;
          local_10 = (uint *)((int)param_1 + 0x16);
          iVar8 = *(int *)(*local_10 + 8);
          if (iVar8 < *(int *)(*local_10 + 4)) {
            do {
              puVar2 = (undefined4 *)FUN_004259cb((int)param_1,iVar8);
              puVar3 = local_28;
              for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
                *puVar2 = *puVar3;
                puVar3 = puVar3 + 1;
                puVar2 = puVar2 + 1;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(*local_10 + 4));
          }
          local_18 = param_1 + 0x27;
          *(undefined4 *)(*local_10 + 8) = *(undefined4 *)(*local_10 + 4);
          puVar3 = (undefined4 *)FUN_00502f4f(*(int *)(*local_10 + 4) * 10,3);
          *local_18 = (uint)puVar3;
          if (puVar3 == (undefined4 *)0x0) {
            sVar1 = 0xd1;
            puVar4 = (uint *)0x0;
          }
          else {
            iVar8 = 0;
            puVar4 = _memset((void *)*puVar3,0,*(int *)(*local_10 + 4) * 10);
            if (0 < local_14) {
              do {
                if ((int)local_8 < 1) {
                  sVar1 = 0xd0;
                  goto LAB_00422a64;
                }
                FUN_004238ae(local_c,&local_c,(int)local_8,(int *)&local_8);
                puVar4 = extraout_EAX_02;
                if (((int)extraout_EAX_02 < 0) ||
                   (puVar4 = local_10, *(int *)(*local_10 + 8) <= (int)extraout_EAX_02)) {
                  sVar1 = 0xd0;
                  goto LAB_00422a64;
                }
                puVar3 = (undefined4 *)FUN_004259cb((int)param_1,(int)extraout_EAX_02);
                FUN_004238ae(local_c,&local_c,(int)local_8,(int *)&local_8);
                puVar3[2] = extraout_EAX_03;
                uVar9 = FUN_004238ae(local_c,&local_c,(int)local_8,(int *)&local_8);
                *(undefined4 *)(uVar9 + 6) = extraout_EAX_04;
                FUN_004238ae(local_c,&local_c,(int)local_8,(int *)&local_8);
                puVar3[1] = extraout_EAX_05;
                uVar9 = FUN_004238ae(local_c,&local_c,(int)local_8,(int *)&local_8);
                *(undefined2 *)(uVar9 + 4) = extraout_AX;
                uVar5 = *(undefined4 *)local_c;
                *puVar3 = uVar5;
                puVar4 = param_1;
                if ((char)param_1[0x21] != '\0') {
                  puVar4 = (uint *)FUN_005030cf(uVar5);
                  *puVar3 = puVar4;
                }
                local_c = local_c + 4;
                local_8 = local_8 + -1;
                *(undefined2 *)(puVar3 + 3) = 0;
                *(undefined2 *)((int)puVar3 + 0xe) = 0;
                puVar3[4] = 0;
                iVar8 = iVar8 + 1;
              } while (iVar8 < local_14);
            }
            if (local_8 == (uint *)0x0) {
              FUN_00503904(param_2);
              local_c = (byte *)0x0;
              local_10 = (uint *)FUN_00502f4f(0x18,2);
              if (local_10 == (uint *)0x0) {
                return 0xd1;
              }
              puVar3 = (undefined4 *)FUN_005038de(local_10);
              *puVar3 = extraout_EAX;
              puVar3[1] = 0xffffffff;
              FUN_00503904(local_10);
              sVar1 = FUN_00425d65((int)param_1,local_10);
              puVar4 = (uint *)CONCAT22(extraout_var,sVar1);
              if (sVar1 == 0) {
                sVar1 = 0;
                *param_3 = (uint)local_10;
                local_10 = (uint *)0x0;
                puVar4 = param_3;
              }
            }
            else {
              sVar1 = 0xd0;
            }
          }
        }
      }
    }
  }
LAB_00422a64:
  uVar6 = (undefined2)((uint)puVar4 >> 0x10);
  if (local_c != (byte *)0x0) {
    FUN_00503904(param_2);
    uVar6 = extraout_var_00;
  }
  if (local_10 != (uint *)0x0) {
    uVar5 = FUN_00502f5f(local_10);
    uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  }
  return CONCAT22(uVar6,sVar1);
}


