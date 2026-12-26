
/* ==== FUN_004254f0 @ 004254f0 ==== 
 * signature: short __stdcall FUN_004254f0(int param_1, int param_2, int param_3, int param_4)
 * body: 004254f0-004255ff
 */

short FUN_004254f0(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  uint local_18;
  void *local_14;
  uint local_10;
  uint *local_c [2];
  
  local_c[0] = (uint *)0x0;
  local_18 = 0;
  FUN_00425ad5(param_1);
  FUN_00425ad5(param_3);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 == 0) {
    sVar1 = FUN_00425d15(param_3,param_4,4);
    if (sVar1 == 0) {
      uVar2 = FUN_004257e3(param_3,param_4,-1);
      *(undefined2 *)(param_3 + 0x80) = uVar2;
      FUN_004264a9(param_1,param_2);
      FUN_004df435(*(int *)(param_1 + 0xe),(int *)local_c,&local_18);
      local_14 = (void *)FUN_005038de(local_c[0]);
      do {
        local_10 = local_18;
        sVar1 = FUN_00426644(param_1,local_14,&local_10,'\x01');
        if (sVar1 != 0) goto LAB_004255c5;
        sVar1 = FUN_00425835(param_3,local_14,local_10);
        if (sVar1 != 0) goto LAB_004255c5;
      } while (0 < (int)local_10);
      sVar1 = FUN_0042595a(param_3);
    }
  }
LAB_004255c5:
  if (local_c[0] != (uint *)0x0) {
    FUN_00503904(local_c[0]);
  }
  FUN_004df475(*(int *)(param_1 + 0xe));
  FUN_00425afb(param_1);
  FUN_00425afb(param_3);
  *(short *)(param_1 + 0x80) = sVar1;
  return sVar1;
}


