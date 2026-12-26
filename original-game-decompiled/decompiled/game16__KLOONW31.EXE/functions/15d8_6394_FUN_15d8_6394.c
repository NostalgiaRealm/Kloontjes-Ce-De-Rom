
/* ==== FUN_15d8_6394 @ 15d8:6394 ==== 
 * signature: undefined __stdcall16far FUN_15d8_6394(undefined2 * param_1, int param_2, undefined2 param_3)
 * body: 15d8:6394-15d8:63d0;15d8:63d2-15d8:63f0
 */

void __stdcall16far FUN_15d8_6394(undefined2 *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar1 = param_2 + 0x90;
  }
  else {
    iVar1 = param_2 + 0x1020;
  }
  if ((*(byte *)(iVar1 + 5) & 0x40) == 0) {
    uVar2 = 0x25d;
  }
  else if ((*(byte *)(iVar1 + 5) & 0x20) == 0) {
    uVar2 = 0x25f;
  }
  else {
    uVar2 = 0x25e;
  }
  *param_1 = uVar2;
  ((undefined2 *)param_1)[1] = 0;
  return;
}


