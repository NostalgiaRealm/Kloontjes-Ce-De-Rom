
/* ==== FUN_1418_0000 @ 1418:0000 ==== 
 * signature: int __stdcall16far FUN_1418_0000(int * param_1, undefined4 param_2, long * param_3, undefined4 param_4)
 * body: 1418:0000-1418:0072;1418:0074-1418:009a;1418:009c-1418:01bb
 */

int __stdcall16far FUN_1418_0000(int *param_1,undefined4 param_2,long *param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 extraout_DX;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  uint local_6;
  undefined2 local_4;
  
                    /* Segment:    132
                       Offset:     0015e300
                       Length:     050d
                       Min Alloc:  050e
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_a = (code *)0x0;
  local_14 = (undefined4 *)0x0;
  local_c = 0;
  local_10 = FUN_1418_01c8(0,param_2._2_2_,param_1,(int)param_2);
  local_e = FUN_1418_01c8(10,param_2._2_2_,param_1,(int)param_2);
  if (param_2._2_2_ == 0xffff) {
    param_2._2_2_ = FUN_1488_00bc(param_3);
  }
  iVar2 = local_10;
  local_4 = 0x83c2;
  puVar6 = (uint *)0x83c2;
  local_6 = 0;
  do {
    if (*puVar6 == param_2._2_2_) {
      local_a = (code *)*(undefined4 *)(local_6 * 10 + -0x7c38);
      break;
    }
    local_6 = local_6 + 1;
    puVar6 = puVar6 + 5;
  } while (puVar6 < (uint *)0x8408);
  if (6 < local_6) {
    return -1;
  }
  if (((int)((long *)param_3)[1] == 4) &&
     (((local_10 != 0 && (*(int *)(local_6 * 10 + -0x7c3a) != 0)) ||
      ((local_10 == 0 && (*(int *)(local_6 * 10 + -0x7c3c) != 0)))))) {
    puVar6 = (uint *)&UINT_1628_15d0;
    local_c = FUN_15d0_ba4e((int *)CONCAT22(unaff_SS,&local_14));
    if (local_c != 0) goto LAB_1418_019d;
  }
  if (param_4._2_2_ == 0) {
    puVar8 = &local_18;
    uVar5 = unaff_SS;
    uVar3 = FUN_1498_0000(*(undefined4 *)&DAT_1628_2592);
    puVar6 = (uint *)&UINT_1628_15c8;
    puVar7 = FUN_15c8_04d6(uVar3,puVar8,uVar5);
    uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar8 = (undefined4 *)puVar7;
  }
  else {
    puVar6 = (uint *)&UINT_1628_15d0;
    puVar7 = FUN_15d0_bbd4(param_4,&local_18,unaff_SS);
    uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar8 = (undefined4 *)puVar7;
  }
  param_4 = *puVar8;
  if (local_a != (code *)0x0) {
    FUN_15d0_948c(4);
    local_c = (*(code *)local_a)((uint *)&UINT_1628_15d0,0,param_1,param_2,0,param_3,&param_4);
    if (local_c != 0) {
      FUN_1170_00b4(0xf,param_4);
    }
    puVar6 = (uint *)&UINT_1628_15d0;
    FUN_15d0_948c(0);
    uVar5 = extraout_DX;
  }
  if ((local_14 != (undefined4 *)0x0) && (iVar2 != 0)) {
    piVar4 = (int *)FUN_1010_0052(param_4);
    puVar6 = (uint *)&UINT_1628_15c0;
    local_4 = uVar5;
    FUN_15c0_f250((int)(undefined4 *)local_14,(int)((ulong)local_14 >> 0x10),
                  (int *)CONCAT22(uVar5,piVar4));
    local_14 = (undefined4 *)0x0;
  }
LAB_1418_019d:
  if (local_14 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_14 + 8);
    (*(code *)*puVar1)(puVar6,(undefined4 *)local_14,(int)((ulong)local_14 >> 0x10));
  }
  return local_c;
}


