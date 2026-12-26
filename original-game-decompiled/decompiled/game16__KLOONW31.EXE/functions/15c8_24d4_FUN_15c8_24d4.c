
/* ==== FUN_15c8_24d4 @ 15c8:24d4 ==== 
 * signature: undefined __stdcall16far FUN_15c8_24d4(int * param_1, long param_2, long param_3, long * param_4)
 * body: 15c8:24d4-15c8:24fa;15c8:24fc-15c8:25e2
 */

void __stdcall16far FUN_15c8_24d4(int *param_1,long param_2,long param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_14;
  undefined2 uStack_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1410_0198('\0',(long *)0x0,param_2,param_3,param_4);
  }
  else {
    local_6 = (undefined4 *)FUN_1410_0290(param_2,param_3,param_4);
    if (local_6 == (undefined4 *)0xffffffff) {
      *(undefined2 *)0x4656 = 0x10;
      return;
    }
    iVar1 = *(int *)((int)*(undefined4 *)param_1 + 6);
    iVar2 = FUN_1410_0316((ulong)(uint)((iVar1 + 1) * 6),(long)local_6,param_4);
    if (iVar2 == 0) {
      local_c = ((int *)param_1)[1];
      local_8 = 0;
      if (-1 < iVar1) {
        local_6._0_2_ = (undefined4 *)(*param_1 + 10);
        local_e = *param_1;
        local_a = iVar1;
        local_6._2_2_ = local_c;
        do {
          local_14 = *(undefined4 *)local_6;
          uStack_10 = *(undefined2 *)((undefined4 *)local_6 + 1);
          FUN_15c0_8710(3,(undefined2 *)CONCAT22(unaff_SS,&local_14));
          iVar1 = FUN_1410_03d0(6,(undefined2 *)CONCAT22(unaff_SS,&local_14),param_4);
          if (iVar1 != 0) goto LAB_15c8_25cc;
          local_6._0_2_ = (undefined4 *)local_6 + 2;
          local_8 = local_8 + 1;
        } while (local_8 <= local_a);
      }
      FUN_1410_04b2(param_4);
    }
LAB_15c8_25cc:
    iVar1 = FUN_1090_02fa(param_4);
  }
  *(int *)0x4656 = iVar1;
  return;
}


