
/* ==== FUN_14d0_0486 @ 14d0:0486 ==== 
 * signature: bool __stdcall16far FUN_14d0_0486(char param_1, int param_2, int param_3)
 * body: 14d0:0486-14d0:04e2;14d0:04e4-14d0:04ea
 */

bool __stdcall16far FUN_14d0_0486(char param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 uVar3;
  
  if (0 < param_2) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((param_2 <= *(int *)(iVar2 + 8)) && (0 < param_3)) &&
       (param_3 <=
        *(int *)((int)*DAT_1628_0bea + *(int *)(param_2 * 0x18 + iVar2 + 8) * 0x168 + 0xe))) {
      iVar2 = FUN_1010_0052(CONCAT22(param_3,param_2));
      bVar1 = FUN_1150_0b7e(param_1,CONCAT22(in_DX,iVar2));
      return bVar1;
    }
  }
  return false;
}


