
/* ==== FUN_0041cdf7 @ 0041cdf7 ==== 
 * signature: undefined4 __stdcall FUN_0041cdf7(int param_1, int * param_2, int param_3)
 * body: 0041cdf7-0041cf7d
 */

undefined4 FUN_0041cdf7(int param_1,int *param_2,int param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined2 local_a0 [54];
  uint local_34 [2];
  undefined4 local_2c;
  int *local_28;
  undefined *local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  int *local_8;
  
  uVar5 = 0;
  puVar1 = (uint *)(param_1 + 0x10);
  FUN_004bdcab(*(short *)(**(int **)(*DAT_00531796 + 0x16) + 0x20),puVar1,&local_2c);
  if (DAT_0052e600 == 0) {
    FUN_004dc5bc(&local_18);
    local_14 = FUN_00429985();
    FUN_0042998d(DAT_00531796);
    FUN_004ddd7b(local_a0);
    FUN_004be055(&local_2c);
    iVar3 = FUN_004ac9b2();
    local_8 = *(int **)(iVar3 + 2);
    FUN_004de965(local_28);
    FUN_004dc4cb((undefined2 *)local_34);
    FUN_004de30f((uint *)(param_1 + 0x2c));
    FUN_004d6da7((short *)puVar1);
    FUN_004de30f(local_34);
    uVar2 = FUN_004a1f3b();
    local_c = CONCAT13(uVar2,(undefined3)local_c);
    FUN_004296b0((int *)0x0,(int *)0x0);
    FUN_0040a19a(*(uint **)(param_1 + 0x3c),*(uint *)(param_1 + 0x28),(int *)0x0,puVar1,local_28,
                 puVar1,1);
    if (local_c._3_1_ != '\0') {
      FUN_004a1fa6();
    }
    if (param_3 == 0x244) {
      local_10 = *puVar1;
      local_c = *(undefined4 *)(param_1 + 0x14);
      puVar4 = FUN_0043fdf4((short *)&local_10);
      FUN_004c4530((uint *)*local_28,(uint *)*local_28,&local_10,&local_10,0,(uint *)0x0);
      FUN_004400a4();
      *param_2 = (int)puVar4;
      FUN_004de965(local_8);
    }
    else if (param_3 == 0x249) {
      FUN_004de965(local_8);
      iVar3 = FUN_0044bd2c(&local_2c,param_2);
      if ((*param_2 == 0) || (uVar5 = 0, iVar3 != 0)) {
        uVar5 = 0x80040002;
      }
    }
    else {
      uVar5 = 0x80040bbc;
      FUN_004de965(local_8);
    }
    FUN_004debdf(local_18);
    FUN_004dc089((undefined *)local_a0);
    FUN_0042998d(local_14);
    FUN_004be0ad(&local_2c);
  }
  else {
    uVar5 = 0x80040002;
  }
  return uVar5;
}


