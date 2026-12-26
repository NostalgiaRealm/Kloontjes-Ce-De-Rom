
/* ==== FUN_15e8_f0e2 @ 15e8:f0e2 ==== 
 * signature: uint * __stdcall16far FUN_15e8_f0e2(long param_1, long param_2, uint * param_3)
 * body: 15e8:f0e2-15e8:f199
 */

uint * __stdcall16far FUN_15e8_f0e2(long param_1,long param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 local_6;
  
  if (param_2 < 1) {
    param_2 = 1;
  }
  if (32000 < param_1) {
    param_1 = 32000;
  }
  iVar6 = ((param_1._2_2_ - param_2._2_2_) - (uint)((uint)param_1 < (uint)param_2)) +
          (uint)(0xfffe < (uint)param_1 - (uint)param_2);
  local_6 = CONCAT22(iVar6,((uint)param_1 - (uint)param_2) + 1);
  if (iVar6 < 0) {
    local_6 = 0;
  }
  pbVar1 = (byte *)*param_3;
  uVar2 = ((uint *)param_3)[1];
  lVar5 = param_2 + -1;
  pbVar3 = pbVar1;
  uVar10 = uVar2;
  uVar7 = FUN_1068_03d0(param_3);
  pbVar8 = FUN_11e0_01d2(pbVar1 + (int)uVar7 + -1,uVar2,lVar5,pbVar3,uVar10);
  pbVar3 = (byte *)pbVar8;
  iVar4 = (int)pbVar3 - (int)pbVar1;
  iVar6 = -(uint)(pbVar3 < pbVar1);
  pbVar8 = FUN_11e0_01d2(pbVar1 + (int)uVar7 + -1,uVar2,local_6,pbVar3,(int)((ulong)pbVar8 >> 0x10))
  ;
  puVar9 = FUN_15e8_f080(CONCAT22(-(uint)((byte *)pbVar8 < pbVar3),(int)(byte *)pbVar8 - (int)pbVar3
                                 ),iVar4,iVar6,(undefined4 *)param_3);
  return puVar9;
}


