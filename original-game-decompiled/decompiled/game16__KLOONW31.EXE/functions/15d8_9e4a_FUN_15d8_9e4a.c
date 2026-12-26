
/* ==== FUN_15d8_9e4a @ 15d8:9e4a ==== 
 * signature: char * __stdcall16far FUN_15d8_9e4a(char param_1, long * param_2)
 * body: 15d8:9e4a-15d8:9f2e;15d8:9f30-15d8:9fd0
 */

char * __stdcall16far FUN_15d8_9e4a(char param_1,long *param_2)

{
  char *pcVar1;
  undefined2 *puVar2;
  ulong uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 in_DX;
  uint uVar7;
  int extraout_DX;
  int iVar8;
  int extraout_DX_00;
  char *pcVar9;
  uint *puVar10;
  undefined2 unaff_SS;
  byte local_11e;
  char local_11d [261];
  undefined2 local_18;
  uint local_16;
  int local_14;
  undefined4 local_12;
  char *local_e;
  undefined4 *local_a;
  char *local_6;
  
  piVar4 = (int *)FUN_12d0_0c52();
  local_12 = (long *)CONCAT22(in_DX,(long *)local_12);
  local_a = (undefined4 *)FUN_1580_1040((int *)CONCAT22(in_DX,piVar4));
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_11e),param_2);
  _local_6 = (char *)CONCAT22(unaff_SS,local_11d);
  local_e = (char *)FUN_1580_06b4((int *)CONCAT22((int)((ulong)local_12 >> 0x10),piVar4));
  uVar7 = (uint)((ulong)local_e >> 0x10) | (uint)(char *)local_e;
  if (uVar7 == 0) {
    _local_6 = (char *)FUN_1580_08ba(1,0,local_11d,unaff_SS,piVar4,(int)((ulong)local_12 >> 0x10));
    local_e = (char *)FUN_1580_0bcc(0,0,(undefined *)0x0,0,
                                    (int *)CONCAT22((int)((ulong)local_12 >> 0x10),piVar4));
    uVar7 = (uint)((ulong)local_e >> 0x10) | (uint)(char *)local_e;
    if (uVar7 == 0) {
      local_e = _local_6;
    }
  }
  puVar10 = (uint *)&UINT_1628_1580;
  if (local_e == (char *)0x0) {
    puVar10 = (uint *)0x1450;
    local_18 = FUN_1450_35f4();
    local_14 = 0;
    puVar2 = (undefined2 *)((int)*local_a + 0x28);
    local_16 = uVar7;
    (*(code *)*puVar2)(0x1450,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10),local_11d);
    iVar8 = extraout_DX;
    if (local_14 != 0) {
      if (local_11e == 0xff) {
        pcVar9 = local_11d;
        uVar7 = 0xffff;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar1 = pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar1 != '\0');
        _local_6 = (char *)CONCAT22(~uVar7 - 1,local_6);
      }
      else {
        _local_6 = (char *)(ulong)CONCAT12(local_11e,local_6);
      }
      pcVar1 = _local_6;
      uVar3 = (ulong)_local_6 >> 0x10;
      iVar5 = (int)uVar3 + 1;
      iVar8 = iVar5 >> 0xf;
      puVar10 = (uint *)&DAT_1628_1088;
      _local_6 = pcVar1;
      FUN_1088_0bea(1,(long)iVar5,(undefined2 *)CONCAT22(unaff_SS,&local_12),
                    (undefined2 *)CONCAT22(unaff_SS,local_11d));
      if (local_12 != (long *)0x0) {
        FUN_15f0_c868((long *)local_12,(int)((ulong)local_12 >> 0x10));
        puVar10 = (uint *)0x1058;
        FUN_1058_0774(local_12);
        iVar8 = extraout_DX_00;
      }
    }
    if (DAT_1628_03d4 == (undefined4 *)0x0) {
      puVar10 = (uint *)&UINT_1628_15e0;
      puVar6 = (undefined4 *)FUN_15e0_62d0();
      DAT_1628_03d4 = (undefined4 *)CONCAT22(iVar8,puVar6);
    }
    if (DAT_1628_03d4 != (undefined4 *)0x0) {
      puVar10 = (uint *)&UINT_1628_15e0;
      _local_6 = (char *)FUN_15e0_62e0((long *)param_2,(int)((ulong)param_2 >> 0x10),0x18,
                                       DAT_1628_03d4);
      if ((-1 < (long)_local_6) && (param_1 != '\0')) {
        puVar10 = (uint *)&UINT_1628_15e0;
        FUN_15e0_64c6(1,0,(ulong)_local_6,(undefined4 *)DAT_1628_03d4,
                      (uint)((ulong)DAT_1628_03d4 >> 0x10));
      }
    }
  }
  puVar2 = (undefined2 *)((int)*local_a + 8);
  (*(code *)*puVar2)(puVar10,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
  return local_e;
}


