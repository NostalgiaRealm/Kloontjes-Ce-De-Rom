
/* ==== FUN_15f0_9b86 @ 15f0:9b86 ==== 
 * signature: uint * __cdecl16far FUN_15f0_9b86(void)
 * body: 15f0:9b86-15f0:9bf6
 */

uint * __cdecl16far FUN_15f0_9b86(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  int in_DX;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  puVar2 = FUN_1158_0000(0x32,0xc,0x6c);
  local_6 = (uint *)CONCAT22(in_DX,puVar2);
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
    iVar3 = (int)*(undefined4 *)local_6;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0xffffffff;
    *(undefined2 *)(iVar3 + 0x20) = 0xffff;
    *(undefined2 *)(iVar3 + 0x22) = 0xffff;
    *(undefined2 *)(iVar3 + 0x24) = 0;
    *(undefined2 *)(iVar3 + 0x26) = 0;
    *(undefined2 *)(iVar3 + 0x28) = 0xffff;
    *(undefined2 *)(iVar3 + 0x2a) = 0xffff;
    *(undefined2 *)(iVar3 + 0x2c) = 0xffff;
    puVar4 = (undefined4 *)(iVar3 + 0x2e);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 0xffffffff;
    }
    *(undefined2 *)puVar4 = 0xffff;
  }
  return puVar2;
}


