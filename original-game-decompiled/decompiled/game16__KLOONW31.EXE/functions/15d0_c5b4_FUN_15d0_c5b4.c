
/* ==== FUN_15d0_c5b4 @ 15d0:c5b4 ==== 
 * signature: uint * __stdcall16far FUN_15d0_c5b4(void)
 * body: 15d0:c5b4-15d0:c647
 */

uint * __stdcall16far FUN_15d0_c5b4(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint *puVar8;
  int local_c [2];
  undefined2 local_8;
  byte *local_6;
  
  puVar6 = (uint *)0x0;
  local_8 = 0;
  iVar3 = GETOBJECT(unaff_CS,local_c,unaff_SS,2);
  if (iVar3 != 0) {
    puVar8 = FUN_1138_0044((ulong)(uint)((local_c[0] + 1) * 4));
    iVar3 = (int)((ulong)puVar8 >> 0x10);
    puVar2 = (uint *)puVar8;
    if (iVar3 != 0 || puVar2 != (uint *)0x0) {
      local_6 = *(byte **)puVar8;
      uVar1 = puVar2[1];
      pbVar4 = (byte *)local_6;
      pbVar4[0] = 0;
      pbVar4[1] = 3;
      uVar7 = (undefined2)((ulong)local_6 >> 0x10);
      *(int *)(pbVar4 + 2) = local_c[0];
      iVar5 = GETPALETTEENTRIES(0x1138,pbVar4 + 4,uVar7,local_c[0],0);
      if (iVar5 == local_c[0]) {
        puVar8 = FUN_15d0_c3e8(local_6);
        local_8 = (undefined2)((ulong)puVar8 >> 0x10);
        puVar6 = (uint *)puVar8;
      }
      FUN_1130_0c8e((long *)puVar2,iVar3);
    }
  }
  return (uint *)CONCAT22(local_8,puVar6);
}


