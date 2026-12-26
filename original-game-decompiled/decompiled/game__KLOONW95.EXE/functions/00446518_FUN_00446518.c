
/* ==== FUN_00446518 @ 00446518 ==== 
 * signature: undefined4 __stdcall FUN_00446518(byte * param_1)
 * body: 00446518-00446535
 */

undefined4 FUN_00446518(byte *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_004960e1(1,(byte *)0x0,param_1);
  if ((char)uVar1 == '\0') {
    uVar2 = 0x80040bc7;
  }
  return uVar2;
}


