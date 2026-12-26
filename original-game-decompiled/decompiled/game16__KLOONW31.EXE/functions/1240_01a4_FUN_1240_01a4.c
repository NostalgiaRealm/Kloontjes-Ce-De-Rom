
/* ==== FUN_1240_01a4 @ 1240:01a4 ==== 
 * signature: uint __stdcall16far FUN_1240_01a4(byte * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1240:01a4-1240:01de;1240:01e0-1240:01e7
 */

uint __stdcall16far FUN_1240_01a4(byte *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  uint in_AX;
  uint uVar1;
  
  if ((*(long *)param_3 != 2) && (*(long *)param_1 != 2)) {
    in_AX = FUN_1240_014a(param_3,param_4);
    if ((char)in_AX != '\0') {
      uVar1 = FUN_1240_014a(param_1,param_2);
      return uVar1;
    }
  }
  return in_AX & 0xff00;
}


