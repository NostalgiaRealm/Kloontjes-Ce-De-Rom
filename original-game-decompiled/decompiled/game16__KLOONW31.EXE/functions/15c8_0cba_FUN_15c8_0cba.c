
/* ==== FUN_15c8_0cba @ 15c8:0cba ==== 
 * signature: uint __stdcall16far FUN_15c8_0cba(undefined2 * param_1, undefined4 * param_2, byte * param_3, int param_4, undefined4 * param_5, undefined2 param_6)
 * body: 15c8:0cba-15c8:0cfe;15c8:0d00-15c8:0d6a;15c8:0d6c-15c8:0dc1
 */

uint __stdcall16far
FUN_15c8_0cba(undefined2 *param_1,undefined4 *param_2,byte *param_3,int param_4,undefined4 *param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_var;
  byte *pbVar9;
  undefined2 uVar10;
  int unaff_SS;
  long local_16;
  undefined2 local_12 [2];
  undefined4 local_e;
  uint local_a;
  int iStack_8;
  undefined4 *local_6;
  
  *param_1 = 0;
  puVar5 = FUN_1010_0024(&local_6,param_4);
  local_e = *puVar5;
  *param_2 = local_e;
  cVar4 = FUN_10a0_0706(param_4,(undefined4 *)CONCAT22(param_6,param_5));
  uVar7 = extraout_var;
  if (cVar4 == '\0') {
LAB_15c8_0cf7:
    return uVar7 << 8;
  }
  piVar3 = (int *)*(undefined4 *)&DAT_1628_0bea;
  iVar6 = *(int *)((int)*(undefined4 *)*param_5 + param_4 * 0x18 + 8) * 0x168 + *piVar3;
  iVar1 = ((int *)piVar3)[1];
  uVar7 = iVar6 - 0x154;
  _local_a = CONCAT22(iVar1,uVar7);
  if (iVar1 != 0 || uVar7 != 0) {
    local_6 = (undefined4 *)*(long *)(iVar6 + 10);
    uVar7 = 0;
    if (local_6 != (undefined4 *)0x0) {
      *param_1 = *(undefined2 *)(iVar6 + 8);
      uVar10 = (undefined2)((ulong)param_3 >> 0x10);
      if (*param_3 == 0xff) {
        uVar7 = 0xffff;
        pbVar9 = (byte *)param_3;
        do {
          pbVar9 = pbVar9 + 1;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
        } while (*pbVar9 != 0);
        uVar7 = ~uVar7 - 1;
      }
      else {
        uVar7 = (uint)*param_3;
      }
      uVar8 = FUN_1088_03f2((long *)CONCAT22(unaff_SS,&local_16),(undefined4 *)local_12,unaff_SS,
                            (long)(int)uVar7,(byte *)CONCAT22(uVar10,(byte *)param_3 + 1),
                            (undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
      uVar7 = uVar8 >> 8;
      if ((char)uVar8 != '\0') {
        puVar5 = FUN_1010_0000(&local_6,local_12[0],param_4);
        uVar2 = *puVar5;
        *param_2 = uVar2;
        return (uint)CONCAT31((int3)((ulong)uVar2 >> 8),1);
      }
      goto LAB_15c8_0cf7;
    }
  }
  return uVar7 & 0xff00;
}


