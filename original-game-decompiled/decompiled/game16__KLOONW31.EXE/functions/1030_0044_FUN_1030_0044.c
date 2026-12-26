
/* ==== FUN_1030_0044 @ 1030:0044 ==== 
 * signature: uint __stdcall16far FUN_1030_0044(int param_1, undefined2 param_2)
 * body: 1030:0044-1030:0084;1030:0086-1030:008c
 */

uint __stdcall16far FUN_1030_0044(int param_1,undefined2 param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  
  uVar1 = FUN_1610_bd10((int *)(int *)*(undefined4 *)(param_1 + 8),
                        (int)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10));
  uVar2 = (ulong)uVar1;
  if ((char)uVar1 == '\0') {
    puVar3 = (ulong *)FUN_1618_1e92(0,0,(int *)*(undefined4 *)(param_1 + 8));
    uVar2 = *puVar3;
    if (*(long *)(param_1 + 4) < (long)uVar2) {
      return (uint)uVar2 & 0xff00;
    }
  }
  return (uint)CONCAT31((int3)(uVar2 >> 8),1);
}


