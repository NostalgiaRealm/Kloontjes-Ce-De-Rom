
/* ==== FUN_10a0_0fae @ 10a0:0fae ==== 
 * signature: undefined __stdcall16far FUN_10a0_0fae(long * param_1, byte * param_2, int param_3, long * param_4, uint * param_5, long * param_6, undefined2 param_7)
 * body: 10a0:0fae-10a0:1182
 */

void __stdcall16far
FUN_10a0_0fae(long *param_1,byte *param_2,int param_3,long *param_4,uint *param_5,long *param_6,
             undefined2 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  uint uVar8;
  undefined2 unaff_SS;
  byte *pbVar9;
  uint *puVar10;
  undefined2 uVar11;
  undefined4 local_1e;
  int local_c;
  int local_a;
  int iStack_8;
  uint local_6;
  uint uStack_4;
  uint uVar3;
  
  lVar5 = *param_6;
  local_6 = (uint)lVar5;
  uStack_4 = (uint)((ulong)lVar5 >> 0x10);
  if (((lVar5 < -29999) && (-2 < (int)uStack_4)) && ((uStack_4 < 0x8000 || (0x8acc < local_6)))) {
    uStack_4 = -(int)*param_6 + 0x8ad0;
    FUN_1220_01f0(*param_1,(byte *)CONCAT22(param_3,param_2),(int *)CONCAT22(unaff_SS,&local_c),
                  -(int)*param_6 + -29999);
    FUN_1120_0bea(0x30,(undefined2 *)CONCAT22(param_7,param_6));
    param_6[uStack_4 * 3] = CONCAT22(local_6,iStack_8);
    (param_6 + uStack_4 * 3)[1] = CONCAT22(local_6,iStack_8);
  }
  puVar10 = (uint *)param_5;
  uVar11 = (undefined2)((ulong)param_5 >> 0x10);
  FUN_10a0_0dba(param_1,(int)param_2,param_3,param_4,(long *)puVar10,uVar11,
                (long *)CONCAT22(param_7,param_6 + 9),3);
  FUN_10a0_0dba(param_1,(int)param_2,param_3,param_4,(long *)puVar10,uVar11,
                (long *)CONCAT22(param_7,param_6 + 6),2);
  FUN_10a0_0dba(param_1,(int)param_2,param_3,param_4,(long *)puVar10,uVar11,
                (long *)CONCAT22(param_7,param_6 + 3),1);
  lVar5 = *param_6;
  iVar1 = *(int *)((int)param_6 + 2);
  local_6 = (uint)lVar5;
  uStack_4 = (uint)((ulong)lVar5 >> 0x10);
  local_a = (int)param_6[1];
  iStack_8 = (int)((ulong)param_6[1] >> 0x10);
  if ((-1 < iVar1) && ((0 < iVar1 || (local_6 != 0)))) {
    if ((*(int *)((int)param_6 + 6) < 1) && ((*(int *)((int)param_6 + 6) < 0 || (local_a == 0)))) {
      local_a = local_6;
      iStack_8 = iVar1;
    }
    lVar7 = *param_4;
    pbVar9 = FUN_11e0_01d2(param_2 + (int)lVar7,param_3,lVar5 + -1,param_2 + *param_5,param_3);
    local_c = (int)((ulong)pbVar9 >> 0x10);
    pbVar6 = (byte *)pbVar9;
    pbVar9 = FUN_11e0_01d2(param_2 + (int)lVar7,param_3,
                           (CONCAT22(iStack_8,local_a) - CONCAT22(uStack_4,local_6)) + 1,pbVar6,
                           local_c);
    uVar8 = (int)pbVar6 - (int)param_2;
    local_1e = CONCAT22(-(uint)(pbVar6 < param_2),uVar8);
    uVar2 = *param_5;
    uVar3 = *param_5;
    uVar4 = puVar10[1];
    *(uint *)(param_6 + 2) = (uVar8 - uVar3) + 1;
    *(int *)((int)param_6 + 10) =
         ((-(uint)(pbVar6 < param_2) - uVar4) - (uint)(uVar8 < uVar2)) +
         (uint)(0xfffe < uVar8 - uVar3);
    *(undefined4 *)param_5 = local_1e;
    *param_1 = *param_4;
    *(int *)param_4 = (int)(byte *)pbVar9 - (int)param_2;
    *(int *)((int)(long *)param_4 + 2) = -(uint)((byte *)pbVar9 < param_2);
  }
  return;
}


