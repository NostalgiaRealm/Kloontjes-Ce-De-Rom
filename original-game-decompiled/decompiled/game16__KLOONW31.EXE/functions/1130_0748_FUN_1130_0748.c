
/* ==== FUN_1130_0748 @ 1130:0748 ==== 
 * signature: undefined __stdcall16far FUN_1130_0748(int param_1, undefined4 param_2, undefined4 param_3, char param_4)
 * body: 1130:0748-1130:078f
 */

void __stdcall16far FUN_1130_0748(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined2 unaff_SS;
  
  *(char *)&DAT_1628_0b64 = param_4;
  if (param_4 == '\0') {
    *(undefined4 *)&DAT_1628_0b50 = 0;
    *(undefined4 *)0xb4c = 0;
  }
  else {
    *(undefined4 *)&DAT_1628_0b50 = param_3;
    *(undefined4 *)0xb4c = param_2;
    if (param_1 != 0) {
      *(int *)&DAT_1628_0b54 = param_1;
      return;
    }
  }
  *(undefined2 *)&DAT_1628_0b54 = 0x7fff;
  return;
}


