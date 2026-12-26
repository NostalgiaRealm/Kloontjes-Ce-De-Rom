
/* ==== FUN_12b8_0ed0 @ 12b8:0ed0 ==== 
 * signature: undefined __stdcall16far FUN_12b8_0ed0(uint param_1, undefined4 param_2, int * param_3)
 * body: 12b8:0ed0-12b8:0f18;12b8:0f1a-12b8:0f29
 */

void __stdcall16far FUN_12b8_0ed0(uint param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  
  if (((*param_3 != 0) && (DAT_1628_2c38 != 1)) && (DAT_1628_2c38 != 4)) {
    *param_3 = 0;
    if (1 < param_1) {
      uVar2 = 1;
      uVar3 = (undefined2)((ulong)param_2 >> 0x10);
      while (pcVar1 = (char *)((int)param_2 + uVar2), pcVar1[-1] == *pcVar1) {
        uVar2 = uVar2 + 1;
        if (param_1 <= uVar2) {
          return;
        }
      }
      *param_3 = 1;
    }
  }
  return;
}


