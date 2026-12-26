
/* ==== FUN_11c0_05ec @ 11c0:05ec ==== 
 * signature: uint __stdcall16far FUN_11c0_05ec(char param_1, long param_2, long * param_3, long * param_4)
 * body: 11c0:05ec-11c0:0638;11c0:063a-11c0:06e6;11c0:06e8-11c0:06ec;11c0:06ee-11c0:0734;11c0:0736-11c0:0748;11c0:074a-11c0:07eb
 */

uint __stdcall16far FUN_11c0_05ec(char param_1,long param_2,long *param_3,long *param_4)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  undefined2 unaff_SS;
  int *piVar6;
  long lVar7;
  uint *puVar8;
  long local_18;
  long *local_14;
  uint local_10;
  uint *local_e;
  undefined1 local_c [4];
  int local_8;
  undefined4 local_6;
  
  local_14 = (long *)0x0;
  local_c = (undefined1  [4])0x0;
  local_6 = (int *)*param_4;
  if ((local_6 == (int *)0x0) || (cVar1 = FUN_15d0_0d86(local_6), cVar1 == '\0')) {
LAB_11c0_0641:
    if (local_6 == (int *)0x0) {
      if ((param_2 == 0) &&
         (FUN_11c0_095a(0,(long *)CONCAT22(unaff_SS,&local_18),(undefined4 *)0x0,param_3,
                        (undefined4 *)(undefined4 *)*(undefined4 *)0x7a90,
                        (int)((ulong)*(undefined4 *)0x7a90 >> 0x10)), local_18 != 0)) {
        local_14 = (long *)FUN_15d0_1dd0(local_18);
        local_c = (undefined1  [4])FUN_15d0_0236(local_18);
      }
      uVar2 = FUN_11c0_0084(&local_14,unaff_SS,param_3);
      if (uVar2 != 0) {
        piVar5 = (int *)local_6;
        goto LAB_11c0_07a1;
      }
      FUN_11c0_0586(param_1,local_14);
      if (local_c == (undefined1  [4])0x0) {
        local_c = (undefined1  [4])0x0;
      }
      piVar6 = FUN_15d0_04ca(0,local_c);
      iVar4 = (int)((ulong)piVar6 >> 0x10);
      piVar5 = (int *)piVar6;
      local_6 = (int *)CONCAT22(iVar4,(int *)local_6);
      if (iVar4 == 0 && piVar5 == (int *)0x0) {
        FUN_11c0_002e((int)(long *)local_14,(int)((ulong)local_14 >> 0x10));
        uVar2 = 0xff94;
        goto LAB_11c0_07a1;
      }
    }
    else {
      piVar5 = (int *)local_6;
    }
    local_10 = FUN_15d0_0d96(local_14,(int *)CONCAT22((int)((ulong)local_6 >> 0x10),piVar5));
    uVar2 = local_10;
    if (local_10 == 0) {
      lVar7 = FUN_15d0_1bde(0x4b45592a,(int)piVar5,(int)((ulong)local_6 >> 0x10));
      if (lVar7 == -1) {
        puVar3 = (uint *)0x0;
        local_c._0_2_ = 0;
      }
      else {
        unique0x1000039f = lVar7;
        puVar8 = FUN_10c8_0696(lVar7,piVar5,(int)((ulong)local_6 >> 0x10));
        local_c._0_2_ = (undefined2)((ulong)puVar8 >> 0x10);
        puVar3 = (uint *)puVar8;
        lVar7 = stack0xfff6;
      }
      local_8 = (int)((ulong)lVar7 >> 0x10);
      local_c._2_2_ = (undefined2)lVar7;
      if (local_c._0_2_ == 0 && puVar3 == (uint *)0x0) {
        uVar2 = 0xc;
        goto LAB_11c0_07a1;
      }
      local_e = puVar3;
      FUN_15d0_1d72((uint *)CONCAT22(local_c._0_2_,puVar3),
                    (undefined4 *)CONCAT22((int)((ulong)local_6 >> 0x10),piVar5));
      uVar2 = local_10;
    }
  }
  else {
    local_8 = FUN_15d0_1d84((undefined4 *)0x0,0,local_6);
    if (local_8 == 6) {
      return 0;
    }
    if (local_8 != 5) goto LAB_11c0_0641;
    uVar2 = 0;
    piVar5 = (int *)local_6;
  }
  if ((uVar2 == 0) &&
     (cVar1 = FUN_15d0_0d86((int *)CONCAT22((int)((ulong)local_6 >> 0x10),piVar5)), cVar1 != '\0'))
  {
    uVar2 = FUN_15e0_6574(piVar5,(int)((ulong)local_6 >> 0x10));
  }
  if (local_6._2_2_ != 0 || piVar5 != (int *)0x0) {
    local_14 = (long *)FUN_15d0_1dd0((int *)CONCAT22(local_6._2_2_,piVar5));
  }
  if (local_14 != (long *)0x0) {
    FUN_1608_7346(param_3,local_14);
  }
LAB_11c0_07a1:
  *(int **)param_4 = piVar5;
  *(int *)((int)(long *)param_4 + 2) = local_6._2_2_;
  if (((local_6._2_2_ != 0 || piVar5 != (int *)0x0) && (uVar2 != 0)) && (uVar2 != 0x1f6)) {
    *(uint *)0x4656 = uVar2;
    FUN_15d0_0c96((long)CONCAT22(local_6._2_2_,piVar5));
    FUN_15d0_0590((int *)CONCAT22((int)((ulong)local_6 >> 0x10),piVar5));
    *param_4 = 0;
  }
  return uVar2;
}


