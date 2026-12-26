
/* ==== FUN_11f0_0cd8 @ 11f0:0cd8 ==== 
 * signature: uint * __stdcall16far FUN_11f0_0cd8(long param_1)
 * body: 11f0:0cd8-11f0:0d12;11f0:0d14-11f0:0d60
 */

uint * __stdcall16far FUN_11f0_0cd8(long param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  uint *puVar6;
  long local_6;
  
  local_6 = param_1 * 0x10;
  if (8000 < local_6) {
    local_6 = 8000;
  }
  puVar6 = FUN_10c8_018a(local_6,0x14);
  uVar3 = (uint)((ulong)puVar6 >> 0x10);
  uVar4 = uVar3 | (uint)(uint *)puVar6;
  if (uVar4 != 0) {
    puVar1 = FUN_1158_0000((long)(int)param_1,8,0x24);
    if (uVar4 != 0 || puVar1 != (uint *)0x0) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)puVar1 >> 0x10);
      iVar2 = (int)*(undefined4 *)puVar1;
      *(uint *)(iVar2 + 0x14) = (uint)(uint *)puVar6;
      *(uint *)(iVar2 + 0x16) = uVar3;
      *(undefined2 *)(iVar2 + 0x18) = 0xeffe;
      *(undefined2 *)(iVar2 + 0x1a) = (uint *)&UINT_1628_1608;
      goto LAB_11f0_0d59;
    }
    FUN_1058_0774((long *)puVar6);
  }
  puVar1 = (uint *)0x0;
  uVar4 = 0;
LAB_11f0_0d59:
  return (uint *)CONCAT22(uVar4,puVar1);
}


