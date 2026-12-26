
/* ==== FUN_00434a02 @ 00434a02 ==== 
 * signature: undefined __stdcall FUN_00434a02(void)
 * body: 00434a02-00434a57
 */

void FUN_00434a02(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_00434d7f(0);
  FUN_004dc6ab();
  uVar2 = DAT_0052794c;
  uVar1 = DAT_00527948;
  DAT_0052e5bc = 1;
  DAT_0052e5b6 = 0;
  DAT_00527948 = DAT_00527948 & 0xffff0000;
  DAT_0052794c = DAT_0052794c & 0xffff0000;
  FUN_00434c25(uVar1,uVar2,DAT_00527950,DAT_00527954);
  return;
}


