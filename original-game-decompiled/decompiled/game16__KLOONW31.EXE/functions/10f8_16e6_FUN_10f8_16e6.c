
/* ==== FUN_10f8_16e6 @ 10f8:16e6 ==== 
 * signature: undefined __stdcall16far FUN_10f8_16e6(undefined2 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10f8:16e6-10f8:17b0;10f8:17b2-10f8:1850;10f8:1852-10f8:1866;10f8:1868-10f8:19d4;10f8:19d6-10f8:1a10
 */

void __stdcall16far FUN_10f8_16e6(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  int iVar9;
  uint *puVar10;
  undefined4 local_1a;
  undefined4 local_16;
  long local_12;
  int local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar10 = (uint *)&UINT_1628_1628;
  local_a = 0x1ffff;
  puVar8 = (undefined2 *)&DAT_1628_1220;
  iVar9 = param_3._2_2_;
  FUN_1220_0328((undefined2 *)CONCAT22(unaff_SS,&local_c),(undefined2 *)CONCAT22(unaff_SS,&local_12)
                ,param_3._2_2_);
  lVar4 = CONCAT22(local_6._2_2_,(int)local_6);
  if ((uint)param_3 == 5) {
    if ((((*(int *)&DAT_1628_0274 != 0) && (local_12 == *(long *)&DAT_1628_0278)) ||
        ((*(int *)&DAT_1628_113c != 0 && (local_12 == *(long *)&DAT_1628_113e)))) ||
       ((*(int *)&DAT_1628_1144 != 0 && (param_3._2_2_ == *(int *)&DAT_1628_1146))))
    goto LAB_10f8_19a5;
    local_6 = CONCAT22(local_6._2_2_,(int)local_6);
    if ((*(int *)&DAT_1628_1148 == 0) && (local_6 = lVar4, *(int *)&DAT_1628_113c == 0)) {
      puVar8 = (undefined2 *)0x1380;
      local_6 = FUN_1380_05b8(&local_e,unaff_SS,(int)local_12,(int)((ulong)local_12 >> 0x10));
      if (local_6 != 0) {
        uVar3 = *(undefined4 *)*(undefined4 *)((int)local_12 + 0x82);
        pbVar1 = (byte *)((int)uVar3 + 0x14);
        *pbVar1 = *pbVar1 | 1;
        FUN_1310_0502(5);
        puVar8 = (undefined2 *)0x1278;
        FUN_1278_0f70(local_6._2_2_,(int)local_6,(int)local_12,(int)((ulong)local_12 >> 0x10));
        if ((param_2._2_2_ == 2) || (param_2._2_2_ == 1)) {
          puVar8 = (undefined2 *)&DAT_1628_12a0;
          FUN_12a0_0530(local_12,0xd);
        }
      }
    }
  }
  else {
    if (5 < (uint)param_3) {
      if ((uint)param_3 == 0x14) {
        if ((*(int *)0xb86 == 0) && (*(int *)&DAT_1628_113a == 0)) {
          local_a = CONCAT22(local_a._2_2_,2);
        }
        else {
          local_a = local_a & 0xffff;
        }
        if ((*(int *)&DAT_1628_0274 != 0) && (local_12 == *(long *)&DAT_1628_0278)) {
          local_a = CONCAT22(1,(int)local_a);
        }
      }
      else if ((0xff < (uint)param_3 - 0x14) && ((uint)param_3 - 0x114 < 2)) {
        if (param_2._2_2_ == 8) {
          puVar8 = (undefined2 *)0x12f8;
          FUN_12f8_129a();
          *(undefined2 *)0x234 = 0;
        }
        else {
          *(long *)0x226 = local_12;
          *(int *)0x22c = param_2._2_2_;
          *(undefined2 *)0x22a = (undefined2)param_2;
          if ((param_2._2_2_ == 4) || (param_2._2_2_ == 5)) {
            *(undefined2 *)0x236 = param_1;
          }
          if (*(int *)0x234 == 0) {
            iVar9 = 1;
            FUN_12a0_0530(0,1);
            if (((((*(int *)0x22c == 0) || (*(int *)0x22c == 1)) || (*(int *)0x22c == 6)) ||
                ((*(int *)0x22c == 7 || (*(int *)0x22c == 2)))) || (*(int *)0x22c == 3)) {
              iVar9 = *(int *)0x22a;
              SENDMESSAGE();
            }
            *(undefined2 *)0x234 = 1;
            FUN_12f8_0a58((undefined4 *)CONCAT22(unaff_SS,&local_1a),*(long *)0x226,
                          *(undefined4 *)&DAT_1628_2a6c);
            puVar8 = (undefined2 *)0x12f8;
            FUN_12f8_12cc(-1,(undefined4 *)local_1a,(int)((ulong)local_1a >> 0x10));
          }
          if (*(long *)&DAT_1628_0238 != 0) {
            if ((*(long *)0x230 != 0) && (*(int *)0x22e == 0x81)) {
              iVar5 = *(int *)0x236;
              puVar2 = (undefined4 *)*(undefined2 *)0x230;
              local_6._2_2_ = *(undefined2 *)0x232;
              if (iVar5 < *(int *)((int)*puVar2 + 0x14)) {
                iVar5 = *(int *)((int)*puVar2 + 0x14);
              }
              uVar7 = (undefined2)((ulong)*puVar2 >> 0x10);
              iVar6 = (int)*puVar2;
              if (*(int *)(iVar6 + 0x16) < iVar5) {
                iVar5 = *(int *)(iVar6 + 0x16);
              }
              *(int *)(iVar6 + 0x12) = iVar5;
            }
            (**(code **)(undefined4 *)&DAT_1628_0238)
                      (puVar8,*(undefined2 *)0x22e,(int)*(undefined4 *)0x230,
                       (int)((ulong)*(undefined4 *)0x230 >> 0x10),iVar9,puVar10);
          }
        }
        lVar4 = CONCAT22(local_6._2_2_,(int)local_6);
        local_a = local_a & 0xffff;
      }
      goto LAB_10f8_19a5;
    }
    if ((((uint)param_3 != 3) ||
        ((*(int *)&DAT_1628_113c != 0 && (local_12 == *(long *)&DAT_1628_113e)))) ||
       ((*(int *)&DAT_1628_1144 != 0 && (param_3._2_2_ == *(int *)&DAT_1628_1146))))
    goto LAB_10f8_19a5;
    local_6 = CONCAT22(local_6._2_2_,(int)local_6);
    if (*(int *)&DAT_1628_1148 == 0) {
      local_16 = 0;
      CLIENTTOSCREEN();
      puVar8 = (undefined2 *)0x1278;
      FUN_1278_0edc(local_16._2_2_,(int)local_16,(int)local_12,(int)((ulong)local_12 >> 0x10));
      local_6 = CONCAT22(local_6._2_2_,(int)local_6);
      if (*(long *)0x1132 == 0) {
        *(long *)0x1132 = local_12;
        *(long *)0x1136 = local_12;
        puVar8 = (undefined2 *)0x1310;
        FUN_1310_0502(4);
        local_6 = CONCAT22(local_6._2_2_,(int)local_6);
      }
    }
  }
  lVar4 = local_6;
  if (*(int *)&DAT_1628_113a == 0) {
    local_a = CONCAT22(local_a._2_2_,2);
  }
LAB_10f8_19a5:
  local_6 = lVar4;
  if ((int)local_a != -1) {
    puVar8 = (undefined2 *)0x10e0;
    FUN_10e0_030e((int)local_a);
  }
  if (local_a._2_2_ == 0) {
    return;
  }
  if ((local_c._1_1_ & 2) != 0) {
    DEFMDICHILDPROC(puVar8,param_1,param_2,(uint)param_3);
    return;
  }
  if ((local_c._1_1_ & 0x80) == 0) {
    DEFWINDOWPROC(puVar8,param_1,param_2,(uint)param_3);
    return;
  }
  DEFDLGPROC(puVar8,param_1,param_2,(uint)param_3);
  return;
}


