
/* ==== FUN_004ec393 @ 004ec393 ==== 
 * signature: short __stdcall FUN_004ec393(int param_1, int param_2, undefined4 * param_3)
 * body: 004ec393-004ec4ed
 */

short FUN_004ec393(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  int local_18;
  int local_10;
  uint local_c;
  uint local_8;
  
  puVar5 = (uint *)0x0;
  sVar2 = FUN_004264a9(param_1,param_2);
  puVar6 = (uint *)0x0;
  if (sVar2 == 0) {
    sVar2 = FUN_0042651b(param_1,&local_c,8);
    FUN_0050311c(&local_c,&DAT_005276fc,8,8);
    if ((sVar2 == 0) && (puVar5 = (uint *)FUN_00502f4f(local_c,1), puVar5 != (uint *)0x0)) {
      FUN_005038de(puVar5);
      sVar2 = FUN_0042651b(param_1,(void *)*puVar5,local_c);
      FUN_004fbda8((undefined4 *)*puVar5);
      FUN_0050311c((undefined4 *)(*puVar5 + 0x1c),&DAT_005276fc,8,local_c - 0x1c);
      FUN_00503904(puVar5);
      if ((sVar2 == 0) && (puVar6 = (uint *)FUN_00502f4f(local_8,1), puVar6 != (uint *)0x0)) {
        FUN_005038de(puVar6);
        sVar2 = FUN_0042651b(param_1,(void *)*puVar6,local_8);
        FUN_004fbdbd((undefined4 *)*puVar6);
        local_18 = *(int *)(*puVar5 + 8);
        if (0 < local_18) {
          local_10 = 0;
          do {
            puVar3 = (undefined4 *)(*(int *)(*puVar5 + 0x1c + local_10) + *puVar6);
            uVar4 = FUN_005030cf(*puVar3);
            local_10 = local_10 + 8;
            local_18 = local_18 + -1;
            *puVar3 = uVar4;
          } while (local_18 != 0);
        }
        FUN_00503904(puVar6);
        if ((sVar2 == 0) && (sVar2 = FUN_004268d9(param_1), sVar2 == 0)) {
          uVar1 = *puVar5;
          *(uint **)(uVar1 + 0x14) = puVar6;
          *(code **)(uVar1 + 0x18) = FUN_004ec2dc;
          *param_3 = puVar5;
          return 0;
        }
      }
    }
  }
  FUN_00502f5f(puVar5);
  FUN_00502f5f(puVar6);
  return sVar2;
}


