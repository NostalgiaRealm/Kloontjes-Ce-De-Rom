
/* ==== FUN_15e0_afea @ 15e0:afea ==== 
 * signature: undefined __stdcall16far FUN_15e0_afea(ulong * param_1, uint param_2, int param_3, undefined4 param_4)
 * body: 15e0:afea-15e0:b142;15e0:b144-15e0:b153
 */

void __stdcall16far FUN_15e0_afea(ulong *param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined2 unaff_SS;
  uint *puVar10;
  uint *puVar11;
  char cVar12;
  byte *pbVar13;
  undefined4 local_22;
  uint local_12;
  int iStack_10;
  undefined2 local_6;
  int local_4;
  
  puVar10 = FUN_11d8_0bba(1);
  iVar7 = (int)((ulong)puVar10 >> 0x10);
  puVar2 = (uint *)puVar10;
  puVar11 = FUN_11d8_0bba(1);
  iVar8 = (int)((ulong)puVar11 >> 0x10);
  FUN_15e0_a93a(param_1,(int *)puVar11,(int *)puVar10);
  uVar9 = 0;
  iStack_10 = (int)((ulong)param_4 >> 0x10);
  local_12 = (uint)param_4;
  puVar3 = (undefined4 *)FUN_1498_0656(&local_6,CONCAT22(iStack_10 + -1,local_12));
  uVar1 = *puVar3;
  iVar6 = *(int *)((int)puVar3 + 2);
  while (iVar6 != 0) {
    local_12 = (uint)uVar1;
    iStack_10 = (int)((ulong)uVar1 >> 0x10);
    if (((int)param_2 <= (int)local_12) && ((local_12 != param_2 || (param_3 < iStack_10)))) break;
    iVar4 = FUN_1010_0052(uVar1);
    pbVar13 = (byte *)CONCAT22(iVar6,(byte *)(iVar4 + 0xf));
    cVar12 = '\x05';
    local_12 = local_12 | iStack_10 >> 0xf;
    local_22 = (byte *)CONCAT22(iVar6,(byte *)(iVar4 + 0xf));
    local_4 = iVar6;
    uVar5 = FUN_10a0_07b0(CONCAT22(local_12,iStack_10),(undefined4 *)puVar2,iVar7);
    FUN_15d0_954a((char)uVar5,cVar12,pbVar13);
    cVar12 = '\a';
    uVar5 = FUN_10a0_07b0(CONCAT22(local_12,iStack_10),(undefined4 *)(uint *)puVar11,iVar8);
    FUN_15d0_954a((char)uVar5,cVar12,local_22);
    iVar6 = FUN_1050_0082(1,iVar4,local_4);
    if ((iVar6 != 0) && ((*(int *)(iVar4 + 0x1c) < 0 && (uVar9 < *(byte *)(iVar4 + 0x33))))) {
      uVar9 = (uint)*(byte *)(iVar4 + 0x33);
    }
    puVar3 = (undefined4 *)FUN_1498_0656(&local_6,uVar1);
    uVar1 = *puVar3;
    iVar6 = *(int *)((int)puVar3 + 2);
  }
  FUN_11d8_0c5e((long *)puVar2,iVar7);
  FUN_11d8_0c5e((long *)(uint *)puVar11,iVar8);
  if (uVar9 == 0) {
    if (*(char *)0x784e == '\0') {
      uVar9 = 1;
    }
    else {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
      uVar9 = *(uint *)((int)uVar1 + 0x20);
    }
  }
  *(uint *)((ulong *)param_1 + 5) = uVar9;
  return;
}


