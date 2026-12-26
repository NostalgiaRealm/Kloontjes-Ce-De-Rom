
/* ==== FUN_004bf8be @ 004bf8be ==== 
 * signature: undefined __stdcall FUN_004bf8be(void)
 * body: 004bf8be-004bf8fa
 */

void FUN_004bf8be(void)

{
  undefined4 uVar1;
  
  if (DAT_0052d490 != 0) {
    FUN_00502f6f((undefined4 *)(DAT_0052d490 + 0x38));
    uVar1 = FUN_00502f4f(0x80,3);
    *(undefined4 *)(DAT_0052d490 + 0x38) = uVar1;
    DAT_0052e600 = DAT_0052b3c4;
  }
  return;
}


