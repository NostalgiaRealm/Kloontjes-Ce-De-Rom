
/* ==== FUN_1400_01cc @ 1400:01cc ==== 
 * signature: undefined2 * __stdcall16far FUN_1400_01cc(undefined2 * param_1, undefined1 param_2, int param_3, int param_4, undefined4 param_5, undefined4 * param_6, int param_7)
 * body: 1400:01cc-1400:028d;1400:0290-1400:0344
 */

undefined2 * __stdcall16far
FUN_1400_01cc(undefined2 *param_1,undefined1 param_2,int param_3,int param_4,undefined4 param_5,
             undefined4 *param_6,int param_7)

{
  long *plVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  bool bVar5;
  long local_30 [4];
  undefined4 local_1e;
  undefined4 local_1a;
  long local_16;
  undefined4 local_12;
  long local_e;
  long local_a;
  undefined4 local_6;
  
  uVar3 = (undefined2)param_5;
  plVar1 = FUN_1010_0024(&local_6,uVar3);
  local_1a = *plVar1;
  local_e = local_1a;
  uVar2 = FUN_15c8_967c(param_2,100,local_30,unaff_SS);
  if ((char)uVar2 != '\0') {
    if (param_7 == 0 && param_6 == (undefined4 *)0x0) {
      local_6._2_2_ = (int)((ulong)param_5 >> 0x10);
      local_6._2_2_ = local_6._2_2_ + -1;
      local_6 = CONCAT22(local_6._2_2_,uVar3);
      plVar1 = (long *)FUN_1498_0656((undefined2 *)&local_a,CONCAT22(local_6._2_2_,uVar3));
      local_e = *plVar1;
      iVar4 = *(int *)((int)plVar1 + 2);
      while (local_6 = local_e, iVar4 != 0) {
        local_6._0_2_ = (int)local_e;
        bVar5 = (int)local_6 != param_3;
        if (((param_3 <= (int)local_6) &&
            ((bVar5 || (local_6._2_2_ = (int)((ulong)local_e >> 0x10),
                       bVar5 = param_4 < local_6._2_2_, bVar5)))) ||
           (uVar3 = FUN_15c8_9796(local_e,local_30,unaff_SS), (char)uVar3 == '\0')) break;
        plVar1 = (long *)FUN_1498_0656((undefined2 *)&local_a,local_6);
        local_e = *plVar1;
        iVar4 = *(int *)((int)plVar1 + 2);
      }
    }
    else {
      local_6 = 1;
      local_a = FUN_1500_008a((undefined4 *)CONCAT22(param_7,param_6));
      iVar4 = (int)((ulong)local_a >> 0x10);
      if ((-1 < local_a) && ((iVar4 != 0 || ((int)local_a != 0)))) {
        while (uVar3 = FUN_1500_0058((undefined4 *)CONCAT22(unaff_SS,&local_1e),local_6,
                                     (undefined4 *)CONCAT22(param_7,param_6)), (char)uVar3 != '\0')
        {
          plVar1 = FUN_1520_0216(&local_12,local_1e);
          local_16 = *plVar1;
          local_e = local_16;
          uVar3 = FUN_15c8_9796(local_16,local_30,unaff_SS);
          if (((char)uVar3 == '\0') || (local_6 = local_6 + 1, local_a < local_6)) break;
        }
      }
    }
    plVar1 = FUN_15c8_9ac0((long *)CONCAT22(unaff_SS,local_30),(long *)CONCAT22(unaff_SS,&local_e));
    local_1a = *plVar1;
    FUN_15c8_9648(local_30,unaff_SS);
  }
  *param_1 = (undefined2)local_1a;
  param_1[1] = local_1a._2_2_;
  return param_1;
}


