
/* ==== FUN_1410_067c @ 1410:067c ==== 
 * signature: long * __stdcall16far FUN_1410_067c(undefined2 param_1, long param_2, long param_3, long * param_4)
 * body: 1410:067c-1410:07d8;1410:07da-1410:07de;1410:07e0-1410:0834;1410:0836-1410:0862;1410:0864-1410:0884;1410:0886-1410:088e
 */

long * __stdcall16far FUN_1410_067c(undefined2 param_1,long param_2,long param_3,long *param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined2 *puVar4;
  int *piVar5;
  int iVar6;
  long *plVar7;
  undefined2 uVar8;
  long lVar9;
  uint *puVar10;
  byte *pbVar11;
  undefined4 uVar12;
  long *plVar13;
  uint uVar14;
  ulong local_12;
  undefined4 local_e;
  
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  plVar7 = (long *)param_4;
  uVar14 = (uint)((ulong)param_3 >> 0x10);
  if (plVar7[1] == 0) {
    if (plVar7[2] == 0) {
      if (*param_4 == 0) {
        return (long *)0x0;
      }
      plVar13 = FUN_1178_0ccc(param_1,param_2,param_3,(undefined2 *)*param_4);
      return plVar13;
    }
    puVar1 = *(undefined4 **)(plVar7 + 2);
    uVar2 = *(undefined2 *)((int)plVar7 + 10);
    puVar4 = (undefined2 *)((int)*puVar1 + 0x28);
    uVar12 = (*(code *)*puVar4)();
    iVar6 = FUN_1410_0000((int)uVar12,(int)((ulong)uVar12 >> 0x10));
    *(int *)(plVar7 + 9) = iVar6;
    if ((iVar6 != 0) || (local_e = (undefined4 *)CONCAT22(uVar2,puVar1), local_12 == 0)) {
      return (long *)0x0;
    }
    puVar10 = FUN_1068_05e8(1,local_12);
    if (puVar10 != (uint *)0x0) {
      pbVar11 = (byte *)FUN_1010_03d6((int *)0x0,0,puVar10);
      puVar4 = (undefined2 *)((int)*local_e + 0x14);
      uVar12 = (*(code *)*puVar4)((char *)s_iTime_1628_100d + 3,puVar1,uVar2,(byte *)pbVar11,
                                  (int)((ulong)pbVar11 >> 0x10),(int)local_12,
                                  (char)(local_12 >> 0x10),0,0);
      iVar6 = FUN_1410_0000((int)uVar12,(int)((ulong)uVar12 >> 0x10));
      *(int *)(plVar7 + 9) = iVar6;
      if (iVar6 == 0) {
        FUN_15c0_8210(pbVar11,local_12,(undefined2)param_2,(uint)param_3,uVar14,1);
        FUN_1010_0404();
        return (long *)puVar10;
      }
      FUN_1010_0404();
      FUN_1058_0774((long *)puVar10);
      return (long *)0x0;
    }
  }
  else {
    lVar9 = FUN_1080_0adc(param_2,param_3,param_4);
    if (((lVar9 == -1) || (FUN_1080_0b4c(lVar9,param_4), (int)plVar7[9] != 0)) ||
       (uVar3 = plVar7[6], uVar3 == 0)) {
      return (long *)0x0;
    }
    puVar10 = FUN_1068_05e8(1,uVar3);
    if (puVar10 != (uint *)0x0) {
      pbVar11 = (byte *)FUN_1010_03d6((int *)0x0,0,puVar10);
      piVar5 = (int *)plVar7[1];
      FUN_1120_0a98(uVar3,(undefined2 *)pbVar11,
                    (undefined2 *)
                    CONCAT13((char)((uint)((int *)piVar5)[1] >> 8),
                             CONCAT12((char)((int *)piVar5)[1],(int)plVar7[7] + *piVar5)));
      FUN_15c0_8210(pbVar11,uVar3,(undefined2)param_2,(uint)param_3,uVar14,1);
      FUN_1010_0404();
      FUN_1080_0bd0(param_4);
      return (long *)puVar10;
    }
  }
  *(undefined2 *)(plVar7 + 9) = DAT_1628_11b2;
  return (long *)0x0;
}


