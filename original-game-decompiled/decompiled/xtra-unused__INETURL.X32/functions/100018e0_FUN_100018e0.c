
/* ==== FUN_100018e0 @ 100018e0 ==== 
 * signature: undefined4 __stdcall FUN_100018e0(int param_1, int param_2)
 * body: 100018e0-1000191f
 */

undefined4 FUN_100018e0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 == 1) {
    *(undefined1 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x58) = 0xffffffff;
  return 0;
}


