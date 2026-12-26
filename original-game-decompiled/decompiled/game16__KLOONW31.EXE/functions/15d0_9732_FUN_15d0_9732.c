
/* ==== FUN_15d0_9732 @ 15d0:9732 ==== 
 * signature: undefined __stdcall16far FUN_15d0_9732(char param_1, int param_2, int param_3)
 * body: 15d0:9732-15d0:97c7
 */

void __stdcall16far FUN_15d0_9732(char param_1,int param_2,int param_3)

{
  int iVar1;
  int in_DX;
  int iVar2;
  undefined2 uVar3;
  
  if (0 < param_2) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((param_2 <= *(int *)(iVar2 + 8)) && (0 < param_3)) &&
       (param_3 <=
        *(int *)((int)*DAT_1628_0bea + *(int *)(param_2 * 0x18 + iVar2 + 8) * 0x168 + 0xe))) {
      iVar2 = FUN_1010_0052(CONCAT22(param_3,param_2));
      iVar1 = FUN_1050_0082(1,iVar2,in_DX);
      if ((iVar1 != 0) && (*(long *)(iVar2 + 0x14) != 0)) {
        iVar1 = FUN_1050_0082(1,iVar2,in_DX);
        if ((iVar1 != 0) && ((param_1 != '\0' && (*(long *)(iVar2 + 0x10) != 0)))) {
          FUN_11b8_0db2(iVar2,in_DX);
        }
      }
    }
  }
  return;
}


