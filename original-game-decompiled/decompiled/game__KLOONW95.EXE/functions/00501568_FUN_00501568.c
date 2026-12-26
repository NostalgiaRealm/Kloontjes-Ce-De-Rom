
/* ==== FUN_00501568 @ 00501568 ==== 
 * signature: bool __stdcall FUN_00501568(byte * param_1, byte * param_2)
 * body: 00501568-005015b3
 */

bool FUN_00501568(byte *param_1,byte *param_2)

{
  byte bVar1;
  size_t sVar2;
  
  if (param_2 == (byte *)0x0) {
    bVar1 = *param_1;
    if (bVar1 == 0xff) {
      sVar2 = _strlen((char *)(param_1 + 1));
      goto LAB_005015a8;
    }
  }
  else {
    FUN_004b8992(param_2,param_1,0x104);
    bVar1 = *param_1;
    if (bVar1 == 0xff) {
      sVar2 = _strlen((char *)(param_1 + 1));
      goto LAB_005015a8;
    }
  }
  sVar2 = (size_t)bVar1;
LAB_005015a8:
  return (int)sVar2 < 0x104;
}


