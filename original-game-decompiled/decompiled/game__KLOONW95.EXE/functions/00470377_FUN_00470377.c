
/* ==== FUN_00470377 @ 00470377 ==== 
 * signature: uint __stdcall FUN_00470377(int param_1, short param_2)
 * body: 00470377-004703da
 */

uint FUN_00470377(int param_1,short param_2)

{
  uint uVar1;
  
  if (DAT_00535e2c == '\0') {
    uVar1 = FUN_004994cf((byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8)),
                         (ushort *)(param_1 + 0x18));
    if ((short)uVar1 == param_2) {
      uVar1 = (uint)(short)*(ushort *)(param_1 + 0x18);
      if ((int)uVar1 <= *(int *)(param_1 + 0x10)) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar1;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uVar1;
        goto LAB_004703cf;
      }
    }
  }
  else {
    uVar1 = (uint)*(byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8));
    if (uVar1 == (int)param_2) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
LAB_004703cf:
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}


