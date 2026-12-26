
/* ==== FUN_00479e71 @ 00479e71 ==== 
 * signature: undefined __stdcall FUN_00479e71(uint * param_1, uint * param_2)
 * body: 00479e71-0047a00b
 */

void FUN_00479e71(uint *param_1,uint *param_2)

{
  ushort uVar1;
  bool bVar2;
  short sVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  void *_Dst;
  int local_18 [2];
  uint *local_10;
  int local_c;
  int local_8;
  
  local_10 = *(uint **)(*param_2 + 8);
  DAT_00534a28 = *(undefined4 *)(*param_2 + 4);
  while( true ) {
    if ((short)DAT_00534982 < 1) {
      FUN_004816f0(0x19);
      return;
    }
    piVar7 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_c = *piVar7;
    local_8 = piVar7[1];
    bVar2 = FUN_004711b0(&local_c);
    if (!bVar2) {
      FUN_004816b1(0xb);
      return;
    }
    uVar1 = (ushort)local_8;
    puVar4 = FUN_004722e5(local_10,(ushort)local_8,'\0',(ushort *)0x0);
    if (puVar4 != (ushort *)0x0) {
      DAT_00534a2c = (undefined2)*(undefined4 *)(puVar4 + 2);
      if (param_1 == (uint *)0x0) {
        puVar6 = *(uint **)(*param_2 + 0xc);
        param_1 = param_2;
        if (puVar6 == (uint *)0x0) {
          puVar6 = (uint *)FUN_004798bf();
          *(uint **)(*param_2 + 0xc) = puVar6;
        }
      }
      else {
        puVar6 = *(uint **)(*param_1 + 8);
      }
      if ((puVar6 != (uint *)0x0) &&
         (puVar4 = FUN_004722e5(puVar6,0x3d,'\x01',(ushort *)0x0), puVar4 != (ushort *)0x0)) {
        puVar4[0] = 3;
        puVar4[1] = 0;
        *(uint **)(puVar4 + 2) = param_1;
      }
      DAT_005349fe = 2;
      DAT_00534a30 = puVar6;
      return;
    }
    uVar5 = FUN_00479d74(local_18,(int)(short)uVar1,param_1,(int *)param_2);
    sVar3 = (short)uVar5;
    if (sVar3 == 0) break;
    if (sVar3 == 1) {
      FUN_00482f0c(local_18);
      return;
    }
    if (sVar3 != 3) {
      return;
    }
    piVar7 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    FUN_004825f0(*piVar7,(uint *)piVar7[1]);
    _Dst = (void *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    FID_conflict__memcpy(_Dst,(void *)((int)_Dst + 8),(short)DAT_00534982 * 8 - 8);
    DAT_00534982 = DAT_00534982 + -1;
    DAT_0053497a = DAT_0053497a + -8;
  }
  FUN_00482f0c((int *)0x0);
  return;
}


