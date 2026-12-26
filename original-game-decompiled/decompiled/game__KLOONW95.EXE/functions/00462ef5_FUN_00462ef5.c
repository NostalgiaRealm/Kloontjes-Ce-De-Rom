
/* ==== FUN_00462ef5 @ 00462ef5 ==== 
 * signature: undefined __stdcall FUN_00462ef5(int * param_1)
 * body: 00462ef5-00463064
 */

void FUN_00462ef5(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  byte local_228 [264];
  byte local_120;
  undefined1 auStack_11f [263];
  short *local_18;
  int local_14;
  int local_10;
  short local_a;
  undefined4 local_8;
  
  local_8 = (uint)(uint3)local_8;
  if (param_1 != (int *)0x0) {
    *(undefined1 *)(*param_1 + 0xc) = 0;
    piVar1 = *(int **)(*param_1 + 4);
    if ((piVar1 != (int *)0x0) && (local_10 = *(int *)(*piVar1 + 8), local_10 != 0)) {
      FUN_00462922(param_1);
      puVar3 = (uint *)FUN_0046299f(local_10);
      *(uint **)(*param_1 + 8) = puVar3;
      if (puVar3 != (uint *)0x0) {
        *(undefined1 *)(*param_1 + 0xc) = 0;
        FUN_005038de(puVar3);
        local_14 = 0;
        local_18 = (short *)*puVar3;
        if (0 < local_10) {
          do {
            FUN_004ec7be(piVar1,local_14,local_228);
            uVar2 = *(undefined4 *)(*piVar1 + 0x20 + local_14 * 8);
            local_a = (short)uVar2;
            if (local_a == 1000) {
              local_a = 0;
            }
            if ((short)((uint)uVar2 >> 0x10) != 2) {
              local_8 = CONCAT13(1,(uint3)local_8);
              *(undefined1 *)(*param_1 + 0xc) = 1;
            }
            FUN_0046425c(local_228,(short *)&local_8);
            if ((short)local_8 == 0) {
              FUN_00464203(0,&local_120);
              auStack_11f[local_120] = 0;
              uVar4 = FUN_004b8c43(&local_120,local_228);
              if ((char)uVar4 == '\0') {
                local_8 = CONCAT22(local_8._2_2_,1);
              }
            }
            *local_18 = (short)local_8;
            if (local_a != (short)local_8) {
              *(undefined1 *)(*param_1 + 0xc) = 1;
            }
            local_18 = local_18 + 4;
            local_14 = local_14 + 1;
          } while (local_14 < local_10);
        }
        if ((local_8._3_1_ != '\0') && (*(int *)*param_1 != 0)) {
          FUN_0046312e(param_1);
        }
        FUN_00503904(puVar3);
        if (*(char *)(*param_1 + 0xc) == '\0') {
          FUN_00462922(param_1);
        }
      }
    }
  }
  return;
}


