
/* ==== FUN_0046a88c @ 0046a88c ==== 
 * signature: undefined __stdcall FUN_0046a88c(void)
 * body: 0046a88c-0046a8fe
 */

void FUN_0046a88c(void)

{
  undefined4 *extraout_EAX;
  undefined4 *extraout_EAX_00;
  
  FUN_0046a926();
  FUN_004dfe9e(0x494e544c,0);
  if (extraout_EAX != (undefined4 *)0x0) {
    DAT_005289b0 = FUN_004a7cfb(0x20);
    FUN_004a81cd((void *)*extraout_EAX,DAT_005289b0,0x20);
    FUN_004e0a8f((int)extraout_EAX);
  }
  FUN_0046a92e();
  FUN_004dfe9e(0x494e544c,1);
  if (extraout_EAX_00 != (undefined4 *)0x0) {
    DAT_005289b4 = FUN_004a7cfb(0x14c);
    FUN_004a81cd((void *)*extraout_EAX_00,DAT_005289b4,0x14c);
    FUN_004e0a8f((int)extraout_EAX_00);
  }
  FUN_0046aca2();
  return;
}


