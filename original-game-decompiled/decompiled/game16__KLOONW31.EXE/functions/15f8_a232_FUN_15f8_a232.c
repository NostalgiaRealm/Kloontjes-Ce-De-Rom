
/* ==== FUN_15f8_a232 @ 15f8:a232 ==== 
 * signature: ulong __stdcall16far FUN_15f8_a232(undefined4 * param_1, undefined2 param_2)
 * body: 15f8:a232-15f8:a264;15f8:a266-15f8:a26c
 */

ulong __stdcall16far FUN_15f8_a232(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int in_DX;
  ulong uVar2;
  
  iVar1 = FUN_1010_01b6(*param_1);
  uVar2 = CONCAT22(in_DX,iVar1);
  if (in_DX != 0 || iVar1 != 0) {
    uVar2 = FUN_1050_00c4(1,*param_1);
    if ((int)uVar2 != 0) {
      return CONCAT22((int)(uVar2 >> 0x10),CONCAT11((char)(uVar2 >> 8),1));
    }
  }
  return uVar2 & 0xffffff00;
}


