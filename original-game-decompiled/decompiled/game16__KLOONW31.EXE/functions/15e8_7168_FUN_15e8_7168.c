
/* ==== FUN_15e8_7168 @ 15e8:7168 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_7168(int param_1)
 * body: 15e8:7168-15e8:719d
 */

uint __stdcall16far FUN_15e8_7168(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 != 0x160) {
    if (param_1 < 0x161) {
      iVar2 = 0;
      if ((param_1 == 0x65) || (iVar2 = 0, param_1 == 0x73)) goto LAB_15e8_7198;
      uVar1 = param_1 - 0xdc;
    }
    else {
      iVar2 = 0;
      if ((param_1 == 0x1f0) || (iVar2 = 0, param_1 == 499)) goto LAB_15e8_7198;
      uVar1 = param_1 - 0x1f5;
    }
    iVar2 = 0;
    if (uVar1 != 0) {
      return uVar1 & 0xff00;
    }
  }
LAB_15e8_7198:
  return CONCAT11((char)((uint)iVar2 >> 8),1);
}


