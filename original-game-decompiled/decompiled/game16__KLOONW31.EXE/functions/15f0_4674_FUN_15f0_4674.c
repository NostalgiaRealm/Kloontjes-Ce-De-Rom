
/* ==== FUN_15f0_4674 @ 15f0:4674 ==== 
 * signature: undefined __stdcall16far FUN_15f0_4674(long * param_1)
 * body: 15f0:4674-15f0:46ed
 */

void __stdcall16far FUN_15f0_4674(long *param_1)

{
  undefined2 *puVar1;
  uint *puVar2;
  int in_DX;
  undefined2 *puVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined4 local_a;
  
  puVar2 = FUN_15f0_3c56();
  local_a = (uint *)CONCAT22(in_DX,puVar2);
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    puVar5 = FUN_1068_05e8(1,0xc);
    if ((int)((ulong)puVar5 >> 0x10) != 0 || (uint *)puVar5 != (uint *)0x0) {
      puVar1 = *(undefined2 **)puVar5;
      uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
      puVar3 = (undefined2 *)puVar1;
      *puVar1 = 0x4a94;
      puVar3[1] = (uint *)&UINT_1628_15f0;
      *(long **)(puVar3 + 2) = param_1;
      *(uint **)(puVar3 + 4) = local_a;
      FUN_11d0_0000((undefined4 *)*(undefined4 *)((int)*param_1 + 4));
      FUN_15f0_4436(param_1,(long *)puVar5);
    }
  }
  return;
}


