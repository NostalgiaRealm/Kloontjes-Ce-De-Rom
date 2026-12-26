
/* ==== FUN_0048226d @ 0048226d ==== 
 * signature: undefined4 __stdcall FUN_0048226d(int param_1)
 * body: 0048226d-004822bd
 */

uint FUN_0048226d(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  if (DAT_0053497a + param_1 < DAT_00534976) {
    uVar2 = CONCAT31((int3)((uint)(DAT_0053497a + param_1) >> 8),1);
  }
  else {
    iVar3 = (DAT_00534976 >> 1) + param_1 + DAT_00534976;
    puVar1 = FUN_0050386e(DAT_00534972,iVar3);
    if (puVar1 == (uint *)0x0) {
      uVar2 = FUN_004816f0(2);
      uVar2 = uVar2 & 0xffffff00;
    }
    else {
      uVar2 = CONCAT31((int3)((uint)puVar1 >> 8),1);
      DAT_00534976 = iVar3;
    }
  }
  return uVar2;
}


