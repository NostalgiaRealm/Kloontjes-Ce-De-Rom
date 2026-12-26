
/* ==== FUN_15d0_96c6 @ 15d0:96c6 ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_96c6(int param_1, int param_2)
 * body: 15d0:96c6-15d0:9726;15d0:9728-15d0:9730
 */

undefined4 __stdcall16far FUN_15d0_96c6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar1 = 0;
  iVar3 = 0;
  if (0 < param_1) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((param_1 <= *(int *)(iVar2 + 8)) && (0 < param_2)) &&
       (param_2 <=
        *(int *)((int)*DAT_1628_0bea + *(int *)(param_1 * 0x18 + iVar2 + 8) * 0x168 + 0xe))) {
      iVar3 = FUN_1010_01b6(CONCAT22(param_2,param_1));
    }
  }
  if (iVar1 != 0 || iVar3 != 0) {
    return CONCAT22(iVar1,iVar3 + 0x14);
  }
  return 0;
}


