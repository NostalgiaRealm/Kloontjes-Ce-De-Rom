
/* ==== FUN_004e794e @ 004e794e ==== 
 * signature: undefined4 __stdcall FUN_004e794e(int * param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 004e794e-004e79a4
 */

undefined4 FUN_004e794e(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((((param_1 != (int *)0x0) && (2 < param_2)) &&
      (iVar2 = FUN_004591d8(param_1), param_2 < iVar2)) &&
     (uVar3 = FUN_004e787a(param_1,param_2), param_3 < (int)uVar3)) {
    uVar3 = FUN_004591b0(param_1,param_2 + 1);
    *param_4 = *(undefined4 *)(uVar3 + param_3 * 8);
    return uVar3 & 0xffff0000;
  }
  uVar1 = DAT_00531a3e;
  *param_4 = DAT_00531a3e;
  return CONCAT22((short)((uint)uVar1 >> 0x10),0xffce);
}


