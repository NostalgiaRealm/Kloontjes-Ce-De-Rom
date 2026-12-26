
/* ==== FUN_00431e16 @ 00431e16 ==== 
 * signature: undefined2 __stdcall FUN_00431e16(undefined4 param_1)
 * body: 00431e16-00431e40
 */

undefined2 FUN_00431e16(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0;
  if ((param_1._2_2_ != 0) &&
     (iVar1 = (short)param_1 * 0x18 + -4 + *(int *)*DAT_0052d490, iVar1 != 0)) {
    uVar2 = *(undefined2 *)(iVar1 + 0xc);
  }
  return uVar2;
}


