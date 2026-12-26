
/* ==== FUN_12a0_08aa @ 12a0:08aa ==== 
 * signature: undefined2 __stdcall16far FUN_12a0_08aa(int param_1)
 * body: 12a0:08aa-12a0:0925
 */

undefined2 __stdcall16far FUN_12a0_08aa(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  
  puVar4 = FUN_1130_05c4(0x40c);
  if (puVar4 != (uint *)0x0) {
    **(undefined2 **)puVar4 = 0;
    *(undefined2 *)((int)*(undefined4 *)puVar4 + 2) = 0;
    *(undefined2 *)((int)*(undefined4 *)puVar4 + 4) = 0x300;
    *(undefined2 *)((int)*(undefined4 *)puVar4 + 6) = 0x100;
  }
  uVar3 = (undefined2)((ulong)*DAT_1628_021c >> 0x10);
  iVar2 = (int)*DAT_1628_021c;
  iVar1 = (param_1 + -1) * 4;
  *(undefined2 *)(iVar1 + iVar2) = (uint *)puVar4;
  *(undefined2 *)(iVar1 + iVar2 + 2) = (int)((ulong)puVar4 >> 0x10);
  if (puVar4 != (uint *)0x0) {
    return 1;
  }
  return 0;
}


