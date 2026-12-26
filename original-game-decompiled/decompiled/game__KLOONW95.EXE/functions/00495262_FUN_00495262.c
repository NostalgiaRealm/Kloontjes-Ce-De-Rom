
/* ==== FUN_00495262 @ 00495262 ==== 
 * signature: undefined __stdcall FUN_00495262(byte * param_1, byte * param_2)
 * body: 00495262-004952b4
 */

void FUN_00495262(byte *param_1,byte *param_2)

{
  size_t sVar1;
  
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar1 = (size_t)*param_2;
  }
  if (0 < (int)sVar1) {
    FUN_004b8992(&DAT_00527968,param_1,0x104);
    FUN_004b8992(param_2,param_1,0x104);
  }
  WinExec((LPCSTR)(param_1 + 1),1);
  return;
}


