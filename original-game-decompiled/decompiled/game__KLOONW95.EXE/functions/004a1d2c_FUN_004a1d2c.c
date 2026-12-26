
/* ==== FUN_004a1d2c @ 004a1d2c ==== 
 * signature: undefined __stdcall FUN_004a1d2c(void)
 * body: 004a1d2c-004a1dad
 */

void FUN_004a1d2c(void)

{
  undefined *local_4;
  
  if ((((*(char *)(DAT_0052e60a + 0x5f31) != '\0') && (DAT_005299b0 == '\0')) &&
      (*(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20) == 8)) &&
     ((DAT_005299a8 != '\0' &&
      (((DAT_005299b4 == '\0' && (DAT_005299b8 == '\0')) || (DAT_005299bc != '\0')))))) {
    FUN_004dc5bc(&local_4);
    FUN_004debdf(DAT_0053180e);
    FUN_00429a9d(1);
    DAT_005299b0 = '\x01';
    FUN_004debdf(local_4);
  }
  return;
}


