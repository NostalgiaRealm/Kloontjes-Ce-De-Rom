
/* ==== FUN_1090_02c6 @ 1090:02c6 ==== 
 * signature: undefined2 __stdcall16far FUN_1090_02c6(uint * param_1, long * param_2)
 * body: 1090:02c6-1090:02f8
 */

undefined2 __stdcall16far FUN_1090_02c6(uint *param_1,long *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_1090_0164(param_1,(long *)param_2,(int)((ulong)param_2 >> 0x10));
  if ((char)uVar1 != '\0') {
    return CONCAT11((char)(uVar1 >> 8),1);
  }
  uVar1 = FUN_14f0_010a();
  return uVar1 & 0xff00;
}


