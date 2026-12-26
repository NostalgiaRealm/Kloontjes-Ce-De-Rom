
/* ==== FUN_004bf03b @ 004bf03b ==== 
 * signature: undefined __stdcall FUN_004bf03b(void)
 * body: 004bf03b-004bf072
 */

void FUN_004bf03b(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004b1ff1(DAT_005351ac,0x44);
  if (puVar1 == (uint *)0x0) {
    DAT_005350a1 = 0;
    DAT_005350a0 = 0;
  }
  else {
    FUN_004b8955((byte *)*puVar1,&DAT_005350a0);
    FUN_0050351c(puVar1);
  }
  return;
}


