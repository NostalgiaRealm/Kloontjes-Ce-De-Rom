
/* ==== FUN_004f899b @ 004f899b ==== 
 * signature: int __stdcall FUN_004f899b(uint param_1)
 * body: 004f899b-004f89db
 */

int FUN_004f899b(uint param_1)

{
  int iVar1;
  
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    iVar1 = FUN_0041701e(param_1);
    if ((iVar1 == 0) || (*(char *)(iVar1 + 0xe) != '\x0e')) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)*(short *)(iVar1 + 0x34);
    }
  }
  else {
    iVar1 = (param_1 & 0xff) * 0xfa;
  }
  return iVar1;
}


