
/* ==== switchD_1008:34ff::caseD_87 @ 1008:1eff ==== 
 * signature: undefined2 __cdecl16far caseD_87(void)
 * body: 1008:1eff-1008:1f13
 */

undefined2 __cdecl16far switchD_1008:34ff::caseD_87(void)

{
  byte in_CL;
  int unaff_BP;
  int unaff_SI;
  int unaff_DI;
  undefined2 unaff_SS;
  
  *(byte *)(unaff_BP + unaff_DI) = *(byte *)(unaff_BP + unaff_DI) | in_CL;
  *(char *)(unaff_SI + 0xc) = *(char *)(unaff_SI + 0xc) << 1;
  DAT_1628_121a = 2;
  return 0xffff;
}


