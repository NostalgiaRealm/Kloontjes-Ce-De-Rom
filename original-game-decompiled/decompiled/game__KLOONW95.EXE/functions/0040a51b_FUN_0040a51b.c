
/* ==== FUN_0040a51b @ 0040a51b ==== 
 * signature: int __stdcall FUN_0040a51b(short param_1)
 * body: 0040a51b-0040a559
 */

int FUN_0040a51b(short param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0043be7c(param_1);
  if (((iVar1 == 0) || (*(short *)(DAT_0052d490 + 0x7f0) != 3)) &&
     (iVar1 = 0, *(short *)(DAT_0052e60a + 0x5f1a) == param_1)) {
    uVar2 = FUN_004390dd();
    iVar1 = (int)(short)uVar2;
  }
  return iVar1;
}


