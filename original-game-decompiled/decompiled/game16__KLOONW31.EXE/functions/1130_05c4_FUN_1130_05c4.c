
/* ==== FUN_1130_05c4 @ 1130:05c4 ==== 
 * signature: uint * __stdcall16far FUN_1130_05c4(ulong param_1)
 * body: 1130:05c4-1130:0656;1130:0658-1130:06a2;1130:06a4-1130:06b5
 */

uint * __stdcall16far FUN_1130_05c4(ulong param_1)

{
  uint *puVar1;
  uint uVar2;
  int in_DX;
  undefined2 unaff_SS;
  int *piVar3;
  
  *(undefined2 *)*(undefined4 *)0x2a94 = 0;
  puVar1 = FUN_1130_04a8();
  if (in_DX == 0 && puVar1 == (uint *)0x0) {
    *(undefined2 *)*(undefined4 *)0x2a94 = 0xff94;
    return (uint *)0x0;
  }
  puVar1[0] = 0xffff;
  puVar1[1] = 0;
  (puVar1 + 2)[0] = 0;
  (puVar1 + 2)[1] = 1;
  *(ulong *)(puVar1 + 4) = param_1;
  if (param_1 != 0) {
    if ((((*(byte *)&DAT_1628_0060 & 8) == 0) || ((long)param_1 < 0)) ||
       (*(long *)&DAT_1628_0b66 <= (long)param_1)) {
      uVar2 = FUN_1078_031e(param_1,0x42);
      puVar1[2] = uVar2;
      puVar1[0] = 0xffff;
      puVar1[1] = 0;
    }
    else {
      piVar3 = FUN_1130_01fa(0,param_1);
      uVar2 = (uint)((ulong)piVar3 >> 0x10);
      *puVar1 = (uint)(int *)piVar3;
      puVar1[1] = uVar2;
      if (uVar2 != 0 || *puVar1 != 0) {
        puVar1[2] = 0xffff;
        *(byte *)((int)puVar1 + 7) = *(byte *)((int)puVar1 + 7) | 0x10;
      }
    }
    if (puVar1[2] == 0) {
      *(undefined2 *)*(undefined4 *)0x2a94 = 0xff94;
      FUN_1130_0b8e(puVar1,in_DX);
      return (uint *)0x0;
    }
    *(long *)&DAT_1628_0b40 = *(long *)&DAT_1628_0b40 + param_1;
    FUN_1130_057c(puVar1,in_DX);
  }
  return (uint *)CONCAT22(in_DX,puVar1);
}


