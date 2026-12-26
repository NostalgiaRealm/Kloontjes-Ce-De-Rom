
/* ==== switchD_1008:34ff::caseD_2b @ 1008:0212 ==== 
 * signature: undefined4 __stdcall16far caseD_2b(void)
 * body: 1008:0212-1008:0224
 */

undefined4 __stdcall16far switchD_1008:34ff::caseD_2b(void)

{
  uint in_AX;
  undefined2 in_CX;
  uint uVar1;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  
  uVar1 = CONCAT11((char)((uint)in_CX >> 8),(byte)in_CX | *(byte *)(unaff_BP + unaff_DI + 0x846));
  return CONCAT22(in_AX / uVar1,
                  (int)(((ulong)in_AX % (ulong)uVar1 << 0x10 | (ulong)*(uint *)(unaff_BP + 6)) /
                       (ulong)uVar1));
}


