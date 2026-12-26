
/* ==== FUN_1538_00fc @ 1538:00fc ==== 
 * signature: undefined __stdcall16far FUN_1538_00fc(byte * param_1, char * param_2, undefined4 * param_3, long param_4)
 * body: 1538:00fc-1538:01cc;1538:01ce-1538:0295
 */

void __stdcall16far FUN_1538_00fc(byte *param_1,char *param_2,undefined4 *param_3,long param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  long *plVar5;
  uint uVar6;
  int iVar7;
  undefined2 unaff_SS;
  uint local_1a [2];
  undefined4 local_16;
  undefined4 local_12;
  uint *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_2 != (char *)0x0) {
    ((char *)param_2)[1] = '\0';
    *param_2 = '\0';
  }
  if (param_1 != (byte *)0x0) {
    ((byte *)param_1)[1] = 0;
    *param_1 = 0;
  }
  uVar6 = *(uint *)((int)*(undefined4 *)DAT_1620_7a90 + 8);
  local_e = (uint *)CONCAT22(local_e._2_2_,uVar6);
  if (0 < (int)uVar6) {
    local_a._0_2_ = (int *)(*DAT_1620_7a90 + 0x1c);
    local_e = (uint *)(ulong)uVar6;
    iVar7 = 0;
    do {
      local_a._2_2_ = 0;
      puVar1 = (undefined4 *)*(int *)local_a;
      iVar2 = ((int *)local_a)[1];
      local_6 = (undefined4 *)CONCAT22(iVar2,(undefined2)local_6);
      if (((iVar2 != 0 || puVar1 != (undefined4 *)0x0) &&
          (piVar3 = (int *)*(undefined4 *)&DAT_1628_0bea,
          *(long *)(*(int *)((int)*(undefined4 *)*puVar1 + 0x20) * 0x168 + *piVar3 + -0x144) ==
          param_4)) && (*(long *)((int)puVar1 + 0x76) != 0)) {
        local_6 = (undefined4 *)CONCAT22(iVar2,puVar1);
        local_e = FUN_12c8_0170((int *)(int *)*(undefined4 *)((int)puVar1 + 0x76),
                                (int)((ulong)*(undefined4 *)((int)puVar1 + 0x76) >> 0x10));
        uVar6 = (uint)((ulong)local_e >> 0x10);
        if (param_2 != (char *)0x0) {
          piVar3 = (int *)*(undefined4 *)&DAT_1628_0bea;
          uVar6 = ((int *)piVar3)[1];
          FUN_1608_32ec(0x104,param_2,
                        (long *)(*(int *)((int)*(undefined4 *)*local_6 + 0x20) * 0x168 + *piVar3 +
                                -0x13a),uVar6);
        }
        puVar4 = FUN_14c0_049c(local_1a,param_3);
        local_16 = *(undefined4 *)puVar4;
        local_12 = local_16;
        plVar5 = (long *)FUN_1010_01b6(local_16);
        local_a = (long *)CONCAT22(uVar6,plVar5);
        if (((uVar6 != 0 || plVar5 != (long *)0x0) && (param_1 != (byte *)0x0)) &&
           (param_1 != (byte *)0x0)) {
          FUN_15c0_f3d4(0x106,(long)param_1 << 0x10,CONCAT22(1,param_1._2_2_),local_a);
        }
        FUN_12c8_01f0((long *)(uint *)local_e,(int)((ulong)local_e >> 0x10),
                      (undefined4 *)*(undefined4 *)((int)(undefined4 *)local_6 + 0x76));
        return;
      }
      local_a._0_2_ = (int *)local_a + 3;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar6);
  }
  local_a._2_2_ = 0;
  if (param_1 != (byte *)0x0) {
    FUN_14c0_0680(param_1,param_3);
  }
  return;
}


