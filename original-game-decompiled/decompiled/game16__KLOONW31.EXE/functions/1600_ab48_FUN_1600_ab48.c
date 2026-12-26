
/* ==== FUN_1600_ab48 @ 1600:ab48 ==== 
 * signature: long __stdcall16far FUN_1600_ab48(undefined4 param_1, long * param_2, int param_3, undefined4 * param_4)
 * body: 1600:ab48-1600:ac6b
 */

long __stdcall16far FUN_1600_ab48(undefined4 param_1,long *param_2,int param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int unaff_SS;
  undefined4 uVar5;
  long lVar6;
  undefined4 *local_10;
  int local_c [2];
  int local_8;
  long local_6;
  
  local_6 = 0;
  local_10 = (undefined4 *)0x0;
  uVar5 = FUN_1010_03d6(local_c,unaff_SS,(undefined2 *)param_4);
  iVar4 = (int)((ulong)uVar5 >> 0x10);
  if (param_3 == 0 && param_2 == (long *)0x0) {
    local_6 = -0x7ffbffff;
  }
  else {
    *param_2 = 0;
    piVar2 = (int *)FUN_12d0_0c52();
    uVar3 = FUN_1580_0e90((undefined2 *)&local_10,unaff_SS,0x2976,(uint *)&UINT_1628_1620,
                          (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(iVar4,piVar2));
    lVar6 = CONCAT22(iVar4,uVar3);
    if (iVar4 == 0 && uVar3 == 0) {
      puVar1 = (undefined2 *)((int)*local_10 + 0xc);
      local_8 = iVar4;
      lVar6 = (*(code *)*puVar1)();
      local_8 = (int)((ulong)lVar6 >> 0x10);
      if (lVar6 == 0) {
        uVar5 = FUN_1068_03d0(param_4);
        puVar1 = (undefined2 *)((int)*local_10 + 0x10);
        lVar6 = (*(code *)*puVar1)(0x1068,(undefined4 *)local_10,(int)((ulong)local_10 >> 0x10),
                                   *param_2,param_1,*param_4,(int)uVar5,(int)((ulong)uVar5 >> 0x10))
        ;
        local_8 = (int)((ulong)lVar6 >> 0x10);
        if (lVar6 == 0) goto LAB_1600_ac3c;
      }
    }
    local_6 = lVar6;
    local_8 = (int)((ulong)local_6 >> 0x10);
  }
  if ((param_3 != 0 || param_2 != (long *)0x0) && (*param_2 != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*param_2 + 8);
    (*(code *)*puVar1)();
    *param_2 = 0;
  }
LAB_1600_ac3c:
  if (local_10 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_10 + 8);
    (*(code *)*puVar1)();
  }
  FUN_1010_0404();
  return local_6;
}


