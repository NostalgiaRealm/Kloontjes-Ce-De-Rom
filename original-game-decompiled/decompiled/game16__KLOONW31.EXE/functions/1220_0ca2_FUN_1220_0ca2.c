
/* ==== FUN_1220_0ca2 @ 1220:0ca2 ==== 
 * signature: undefined2 __stdcall16far FUN_1220_0ca2(undefined2 param_1, char param_2, long param_3, undefined4 * param_4, long param_5, int param_6)
 * body: 1220:0ca2-1220:0d50;1220:0d52-1220:0dac;1220:0dae-1220:0e18;1220:0e1a-1220:0eee;1220:0ef0-1220:1086
 */

undefined2 __stdcall16far
FUN_1220_0ca2(undefined2 param_1,char param_2,long param_3,undefined4 *param_4,long param_5,
             int param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined4 local_24;
  long *local_1e;
  undefined4 local_1a;
  undefined2 local_16;
  undefined4 local_14;
  long *local_10;
  int local_e;
  undefined4 local_c;
  char local_8;
  undefined1 local_7;
  int *local_6;
  uint local_4;
  
  local_1e = (long *)0x0;
  local_1a = (int *)0x0;
  local_4 = (uint)(byte)local_4;
  iVar3 = *(int *)((int)*(undefined4 *)*param_4 + param_6 * 0x18 + 8) * 0x168 + *DAT_1628_0bea;
  local_e = ((int *)DAT_1628_0bea)[1];
  plVar4 = (long *)(iVar3 + -0x148);
  local_c = (long *)CONCAT22(local_e,(long *)(iVar3 + -0x13a));
  local_14 = FUN_1170_0030(param_4);
  local_8 = '\0';
  local_16 = 0;
  uVar8 = FUN_1608_623c(0,0,param_4);
  if (((int)uVar8 == 4) && ((int)((ulong)uVar8 >> 0x10) == 0)) {
    local_8 = '\x01';
    local_1a = (int *)FUN_1608_623c(3,0,param_4);
    if ((int)((ulong)local_1a >> 0x10) == 0 && (int *)local_1a == (int *)0x0) goto LAB_1220_0d39;
LAB_1220_0dae:
    local_4 = local_4 & 0xff;
    local_10 = plVar4;
    do {
      DAT_1620_4656 = FUN_11c0_05ec('\0',1,local_c,(long *)CONCAT22(unaff_SS,&local_1a));
      if ((local_8 != '\0') && (DAT_1620_4656 == 0x1f6)) {
        FUN_1608_62b0(local_1a,3,0,param_4);
        return 0x1f6;
      }
      if (DAT_1620_4656 != 0x1f6) {
        plVar4 = local_10;
        if (*(int *)0x4656 == 0) goto LAB_1220_0e2b;
        break;
      }
      iVar3 = FUN_1608_18d0();
    } while (iVar3 == 0);
  }
  else {
LAB_1220_0d39:
    if (*plVar4 != 0) {
      *(undefined2 *)0x4656 = 0;
      goto LAB_1220_1054;
    }
    if (param_3 == -1) {
      bVar2 = FUN_1188_0a06((long *)local_c,(uint)((ulong)local_c >> 0x10),0xe);
      if (bVar2) goto LAB_1220_0dae;
      *(undefined2 *)0x4656 = 0xffd5;
    }
    else {
      local_1a = FUN_1200_06fe(1,param_3,(undefined4 *)DAT_1628_26b4,
                               (int)((ulong)DAT_1628_26b4 >> 0x10));
      cVar1 = FUN_15d0_a1a8();
      if (((cVar1 == '\0') && (local_1a != (int *)0x0)) && (local_1a != (int *)0xffffffff)) {
LAB_1220_0e2b:
        if (local_1a != (int *)0x0) {
          *plVar4 = (long)local_1a;
          local_1e = FUN_15e0_56b0(param_5,(int *)local_1a,(int)((ulong)local_1a >> 0x10));
          iVar3 = (int)((ulong)local_1e >> 0x10);
          local_24 = (int *)CONCAT22(DAT_1628_1cf2,(int *)0x4656);
          if ((*(int *)0x4656 == 0) && (iVar3 != 0 || (long *)local_1e != (long *)0x0)) {
            iVar5 = FUN_15e0_5ce6(&local_7,unaff_SS,(long *)local_1e,iVar3,0,0,local_1a);
            *local_24 = iVar5;
            if (iVar5 == 0) {
              iVar5 = *(int *)((int)*local_1e + 2);
              *(int *)(plVar4 + 2) = iVar5;
              if (iVar5 < 0x578) {
                plVar4[1] = 0;
                *(undefined2 *)((undefined4 *)DAT_1628_2592 + 0x12) = 0xffff;
                puVar6 = FUN_1198_05a2();
                *(undefined2 *)((int)plVar4 + 10) = puVar6;
                *(int *)(plVar4 + 3) = iVar3;
                if ((int)plVar4[2] < 0x4b1) {
                  *local_24 = 0x3c;
                }
                else {
                  *(undefined2 *)
                   (*(int *)((int)*(undefined4 *)*DAT_1628_2592 + param_6 * 0x18 + 8) * 0x168 +
                    *DAT_1628_0bea + 0x10) = *(undefined2 *)((int)*local_1e + 0x38);
                  *(undefined2 *)0x4672 = 0x82;
                  uVar7 = (undefined2)((ulong)*local_1e >> 0x10);
                  iVar3 = (int)*local_1e;
                  local_4 = *(uint *)(iVar3 + 0xe);
                  local_6 = (int *)*(int *)(iVar3 + 0xc);
                  FUN_15e0_5ebc(param_5,param_6,local_1a);
                  *(undefined2 *)0x4672 = 0x8c;
                  FUN_15e0_533c(local_4,(int)local_6,param_5,(int)plVar4[2],(int *)local_1a,
                                (int)((ulong)local_1a >> 0x10),param_6);
                  cVar1 = FUN_15d0_a1a8();
                  if (cVar1 == '\0') {
                    if ((local_1a._2_2_ == 0 && (int *)local_1a == (int *)0x0) ||
                       (FUN_11b0_027a(param_2,local_4,(int)local_6,param_5,param_6,
                                      (long *)CONCAT22(local_e,plVar4)), *local_24 == 0)) {
                      FUN_15e0_58ce(((undefined4 *)DAT_1628_2592)[3],param_5,
                                    (long *)CONCAT22(local_e,plVar4),(long *)local_c,
                                    (int)((ulong)local_c >> 0x10),(int *)local_1a,
                                    (int)((ulong)local_1a >> 0x10));
                      cVar1 = FUN_15d0_a1a8();
                      if (cVar1 == '\0') {
                        *(undefined2 *)0x4672 = 0xdc;
                        FUN_15e0_59f2(param_5,param_6,plVar4,local_e,local_1a);
                        cVar1 = FUN_15d0_a1a8();
                        if (cVar1 == '\0') {
                          FUN_15e0_5182(local_4,local_6,param_6);
                          cVar1 = FUN_15d0_a1a8();
                          if (cVar1 == '\0') {
                            if ((int)plVar4[2] < 0x4ba) {
                              FUN_15e0_d84a(local_4,local_6,param_6,(undefined4 *)0x0);
                            }
                            goto LAB_1220_1054;
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                *local_24 = 0x2c;
              }
            }
          }
        }
      }
    }
  }
  local_24 = (int *)CONCAT22(DAT_1628_1cf2,(undefined2 *)0x4656);
  if (*(int *)0x4656 == 0) {
    *(undefined2 *)0x4656 = 0xc;
  }
  local_16 = *local_24;
LAB_1220_1054:
  if (local_8 != '\0') {
    FUN_1608_62b0(0,3,0,param_4);
  }
  FUN_1068_03a2(0,(long *)&local_1e,unaff_SS);
  FUN_1170_0030(local_14);
  return local_16;
}


