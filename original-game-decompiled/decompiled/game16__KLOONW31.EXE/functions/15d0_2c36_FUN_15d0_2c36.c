
/* ==== FUN_15d0_2c36 @ 15d0:2c36 ==== 
 * signature: undefined __stdcall16far FUN_15d0_2c36(char param_1, char param_2, long param_3, undefined4 * param_4)
 * body: 15d0:2c36-15d0:2db4;15d0:2db6-15d0:2ed5
 */

void __stdcall16far FUN_15d0_2c36(char param_1,char param_2,long param_3,undefined4 *param_4)

{
  qword qVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined4 local_16;
  long local_12;
  undefined4 local_e;
  undefined4 *local_a;
  
  if (param_2 != '\0') {
    FUN_1148_1a90(0x18,0x18,(char *)0x1f0,(uint *)&UINT_1628_1628,param_4);
  }
  local_12 = param_3 + -0x18;
  if (param_1 == '\0') {
    lVar2 = local_12 / 0x14;
    if (0xccb < lVar2) {
      local_e = (undefined4 *)CONCAT22(param_4._2_2_,(undefined4 *)param_4 + -3);
      local_16 = 0xfff0;
      if (-1 < lVar2 + -0xccb) {
        local_a = (undefined4 *)((lVar2 + -0xccb) * 0x14);
        qVar1 = (qword)(lVar2 + 1) / 0xccc;
        iVar4 = (int)qVar1;
        iVar5 = (int)(qVar1 >> 0x10) + -1 + (uint)(iVar4 != 0);
        do {
          if ((long)local_a < local_16) {
            local_16 = (long)local_a;
          }
          FUN_1120_0a98(local_16,(undefined2 *)local_e,(undefined2 *)param_4);
          local_a = (undefined4 *)((long)local_a + -0xfff0);
          local_e = (undefined4 *)CONCAT22(local_e._2_2_,(undefined4 *)local_e + -4);
          iVar4 = iVar4 + -1;
        } while ((iVar4 != 0) || (iVar5 = iVar5 + -1, -1 < iVar5));
      }
    }
    if (param_2 != '\0') {
      FUN_1148_1a90(local_12,0x14,(char *)0x1ff,(uint *)&UINT_1628_1628,
                    (undefined4 *)CONCAT22(param_4._2_2_,(undefined4 *)param_4 + 6));
    }
  }
  else {
    if (param_2 != '\0') {
      FUN_1148_1a90(local_12,0x14,(char *)0x1f8,(uint *)&UINT_1628_1628,
                    (undefined4 *)CONCAT22(param_4._2_2_,(undefined4 *)param_4 + 6));
    }
    if (0xccb < local_12 / 0x14) {
      lVar2 = ((local_12 / 0x14 + -0xccb) / 0xccc) * 0xccc;
      lVar3 = lVar2 + 0xccb;
      local_a = (undefined4 *)CONCAT22(param_4._2_2_,(undefined4 *)param_4 + (int)lVar3 * 5 + 6);
      local_12 = lVar3 * -0x14 + local_12;
      if (0xcca < lVar3) {
        qVar1 = (qword)(lVar2 + 0xccc) / 0xccc;
        local_16._2_2_ = (int)(qVar1 >> 0x10);
        iVar5 = (int)qVar1;
        iVar4 = local_16._2_2_ + -1 + (uint)(iVar5 != 0);
        do {
          do {
            FUN_1120_0a98(local_12,(undefined2 *)param_4,(undefined2 *)local_a);
            local_a = (undefined4 *)CONCAT22(local_a._2_2_,(undefined4 *)local_a + 4);
            local_12 = 0xfff0;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
        return;
      }
    }
  }
  return;
}


