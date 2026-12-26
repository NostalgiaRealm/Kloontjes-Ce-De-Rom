
/* ==== FUN_0046312e @ 0046312e ==== 
 * signature: undefined __stdcall FUN_0046312e(int * param_1)
 * body: 0046312e-00463311
 */

void FUN_0046312e(int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 unaff_EBP;
  byte local_340;
  undefined1 auStack_33f [263];
  short local_238;
  byte abStack_236 [262];
  short local_130;
  byte local_12e [262];
  short local_28;
  short local_24;
  byte local_22;
  uint *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  short local_a [2];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_14 = 0;
  local_18 = FUN_005038a0(*(uint **)*param_1);
  uVar2 = FUN_00463065(*(uint **)*param_1,'\0');
  if ((short)uVar2 == 0) {
    FUN_005038de(*(uint **)*param_1);
    local_1c = **(int **)*param_1;
    if (0 < local_18) {
      do {
        _memset(&local_238,0,0x21c);
        local_22 = 1;
        local_14 = FUN_00463b1e(local_1c,local_14,local_18,&local_238);
        if (local_24 == 0) {
          if (local_130 == 2) {
            if (local_28 == 3) {
              uVar3 = FUN_00463c49(*(int **)(*param_1 + 4),abStack_236,local_238,local_a,&local_10);
              if ((char)uVar3 != '\0') {
                FUN_0046425c(local_12e,&local_6);
                if (local_6 == 0) {
                  FUN_00464203(0,&local_340);
                  auStack_33f[local_340] = 0;
                  uVar2 = FUN_004b8c43(&local_340,local_12e);
                  if ((char)uVar2 == '\0') goto LAB_004632e3;
                }
                piVar1 = *(int **)(*param_1 + 8);
                *(short *)(*piVar1 + local_10 * 8) = local_6;
                *(ushort *)(*piVar1 + 2 + local_10 * 8) = (ushort)local_22;
                if (*(int *)(*piVar1 + 4 + local_10 * 8) == 0) {
                  if (local_20 != (uint *)0x0) {
                    FUN_004fbc1b(local_20);
                  }
                  *(uint **)(*piVar1 + 4 + local_10 * 8) = local_20;
                  local_20 = (uint *)0x0;
                }
              }
            }
            else if (local_28 == 2) {
              if (*(int *)(*param_1 + 0x10) == 0) {
                *(int *)(*param_1 + 0x10) = (int)local_20;
                *(short *)(*param_1 + 0xe) = local_238;
                local_20 = (uint *)0x0;
              }
              else {
                sVar4 = 0x80;
                do {
                  uVar2 = (uint)sVar4;
                  if (*(byte *)(*local_20 + uVar2) != uVar2) {
                    *(byte *)(**(int **)(*param_1 + 0x10) + uVar2) = *(byte *)(*local_20 + uVar2);
                  }
                  sVar4 = sVar4 + 1;
                } while (sVar4 < 0x100);
              }
            }
          }
LAB_004632e3:
          if (local_20 != (uint *)0x0) {
            FUN_00502f5f(local_20);
          }
        }
      } while (local_14 < local_18);
    }
    FUN_00503904(*(uint **)*param_1);
  }
  return;
}


