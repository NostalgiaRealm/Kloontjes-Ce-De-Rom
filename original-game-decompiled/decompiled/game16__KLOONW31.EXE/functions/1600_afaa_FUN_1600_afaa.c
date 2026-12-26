
/* ==== FUN_1600_afaa @ 1600:afaa ==== 
 * signature: long __stdcall16far FUN_1600_afaa(long * param_1, undefined4 param_2, long * param_3, undefined2 param_4)
 * body: 1600:afaa-1600:afd4;1600:afd6-1600:b08c;1600:b08e-1600:b144
 */

long __stdcall16far FUN_1600_afaa(long *param_1,undefined4 param_2,long *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int in_DX;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 local_11a [130];
  long local_16;
  undefined4 *local_12;
  undefined4 *local_e;
  int local_8;
  long local_6;
  
  local_6 = 0;
  local_e = (undefined4 *)0x0;
  local_16 = 0;
  local_12 = (undefined4 *)0x0;
  if (param_1 == (long *)0x0) {
    local_6 = -0x7ffbffff;
  }
  else {
    *param_1 = 0;
    piVar2 = (int *)FUN_12d0_0c52();
    uVar3 = FUN_1580_0e90((undefined2 *)&local_e,unaff_SS,0x2976,(uint *)&UINT_1628_1620,
                          (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar2));
    lVar5 = CONCAT22(in_DX,uVar3);
    if (in_DX == 0 && uVar3 == 0) {
      puVar1 = (undefined2 *)((int)*local_e + 0xc);
      lVar5 = (*(code *)*puVar1)();
      local_8 = (int)((ulong)lVar5 >> 0x10);
      if (lVar5 == 0) {
        if ((int)param_3[1] == 4) {
          iVar4 = FUN_11c0_0084(&local_16,unaff_SS,(long *)CONCAT22(param_4,param_3));
          local_8 = iVar4 >> 0xf;
          lVar5 = (long)iVar4;
          if (iVar4 == 0) {
            uVar3 = FUN_1608_74ac((int *)CONCAT22(unaff_SS,&local_12),local_16);
            local_8 = (int)uVar3 >> 0xf;
            lVar5 = (long)(int)uVar3;
            if (uVar3 == 0) {
              puVar1 = (undefined2 *)((int)*local_e + 0x18);
              lVar5 = (*(code *)*puVar1)((uint *)&UINT_1628_1608,(undefined4 *)local_e,
                                         (int)((ulong)local_e >> 0x10),*param_1,param_2,local_12);
              local_8 = (int)((ulong)lVar5 >> 0x10);
              goto joined_r0x1600b083;
            }
          }
        }
        else {
          FUN_1608_2d74((undefined2 *)CONCAT22(unaff_SS,local_11a),(long *)CONCAT22(param_4,param_3)
                       );
          puVar1 = (undefined2 *)((int)*local_e + 0x14);
          lVar5 = (*(code *)*puVar1)((uint *)&UINT_1628_1608,(undefined4 *)local_e,
                                     (int)((ulong)local_e >> 0x10),*param_1,param_2,local_11a);
          local_8 = (int)((ulong)lVar5 >> 0x10);
joined_r0x1600b083:
          if (lVar5 == 0) goto LAB_1600_b0fd;
        }
      }
    }
    local_6 = lVar5;
    local_8 = (int)((ulong)local_6 >> 0x10);
  }
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*param_1 + 8);
    (*(code *)*puVar1)();
    *param_1 = 0;
  }
LAB_1600_b0fd:
  if (local_e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)();
  }
  if (local_12 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_12 + 8);
    (*(code *)*puVar1)();
  }
  if (local_16 != 0) {
    FUN_11c0_002e((int)local_16,(int)((ulong)local_16 >> 0x10));
  }
  return local_6;
}


