
/* ==== FUN_1150_0488 @ 1150:0488 ==== 
 * signature: undefined __stdcall16far FUN_1150_0488(char param_1, int param_2, undefined4 param_3)
 * body: 1150:0488-1150:04b0;1150:04b2-1150:04e7
 */

void __stdcall16far FUN_1150_0488(char param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_2 == 1) {
    if ((*(byte *)((int)*(undefined4 *)0x4660 + 0x546a) & 0x10) != 0) {
      return;
    }
    piVar1 = (int *)0xe920;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    if (*(char *)0x463e == '\0') {
      return;
    }
    if ((*(byte *)((int)*(undefined4 *)0x4660 + 0x546a) & 8) != 0) {
      return;
    }
    piVar1 = (int *)0xe924;
  }
  FUN_1608_d56e(param_1,piVar1,(uint *)&UINT_1628_1620,param_3,param_2);
  return;
}


