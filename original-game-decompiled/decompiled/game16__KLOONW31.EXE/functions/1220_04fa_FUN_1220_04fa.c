
/* ==== FUN_1220_04fa @ 1220:04fa ==== 
 * signature: bool __stdcall16far FUN_1220_04fa(int param_1, undefined2 param_2)
 * body: 1220:04fa-1220:053f
 */

bool __stdcall16far FUN_1220_04fa(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  
  *(int *)&DAT_1628_1156 = *(int *)&DAT_1628_1156 + 1;
  UPDATEWINDOW();
  *(int *)&DAT_1628_1156 = *(int *)&DAT_1628_1156 + -1;
  return (bool)('\x01' - ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x13) & 1
                          ) == 0));
}


