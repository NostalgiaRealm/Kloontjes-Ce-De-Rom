
/* ==== FUN_0045eb1a @ 0045eb1a ==== 
 * signature: int __stdcall FUN_0045eb1a(void)
 * body: 0045eb1a-0045eb94
 */

int FUN_0045eb1a(void)

{
  uint uVar1;
  CHAR local_10c [262];
  short local_6;
  
  FUN_0045e8b0(local_10c,0x104);
  uVar1 = FUN_004669d7(local_10c,0,&local_6);
  DAT_00533f48 = (short)uVar1;
  if (local_6 == 0) {
    FUN_00458950(1,8,(int)DAT_00533f48);
    FUN_00458950(1,9,DAT_00533520);
    FUN_00458950(1,10,DAT_00533728);
    FUN_00458950(1,0xb,DAT_00533930);
  }
  return (int)local_6;
}


