
/* ==== FUN_15f0_dd24 @ 15f0:dd24 ==== 
 * signature: uint * __stdcall16far FUN_15f0_dd24(undefined4 param_1, undefined4 param_2)
 * body: 15f0:dd24-15f0:dd6e
 */

uint * __stdcall16far FUN_15f0_dd24(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  uint *puVar4;
  
  puVar4 = FUN_1068_05e8(1,0x10);
  if ((int)((ulong)puVar4 >> 0x10) != 0 || (uint *)puVar4 != (uint *)0x0) {
    puVar1 = *(undefined2 **)puVar4;
    uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
    puVar2 = (undefined2 *)puVar1;
    *puVar1 = 0xe2f0;
    puVar2[1] = (uint *)&UINT_1628_15f8;
    *(undefined4 *)(puVar2 + 2) = param_2;
    *(undefined4 *)(puVar2 + 4) = param_1;
    *(undefined4 *)(puVar2 + 6) = 0;
  }
  return puVar4;
}


