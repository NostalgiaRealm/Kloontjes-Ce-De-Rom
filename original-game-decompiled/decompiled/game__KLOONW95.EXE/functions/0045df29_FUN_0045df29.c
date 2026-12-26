
/* ==== FUN_0045df29 @ 0045df29 ==== 
 * signature: undefined __stdcall FUN_0045df29(char param_1, undefined4 * param_2)
 * body: 0045df29-0045df87
 */

void FUN_0045df29(char param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  
  if (param_1 != '\0') {
    FUN_004fbda8(param_2);
    FUN_0041002a((undefined1 *)(param_2 + 5));
  }
  sVar2 = 0;
  if (0 < (int)param_2[2]) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      FUN_00410019((undefined1 *)(iVar1 * 6 + 0x18 + (int)param_2));
      FUN_0041002a((undefined1 *)((int)param_2 + iVar1 * 6 + 0x1a));
    } while ((int)sVar2 < (int)param_2[2]);
  }
  if (param_1 == '\0') {
    FUN_004fbda8(param_2);
  }
  return;
}


