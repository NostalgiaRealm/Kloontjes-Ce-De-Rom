
/* ==== FUN_0049a6e2 @ 0049a6e2 ==== 
 * signature: int __stdcall FUN_0049a6e2(short param_1, byte * param_2)
 * body: 0049a6e2-0049a734
 */

int FUN_0049a6e2(short param_1,byte *param_2)

{
  size_t sVar1;
  int iVar2;
  int extraout_EAX;
  
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar1 = (size_t)*param_2;
  }
  if (sVar1 == 0) {
    FUN_004dfe9e(0x50494354,param_1);
    iVar2 = extraout_EAX;
  }
  else {
    iVar2 = FUN_004e0098(0x50494354,param_2);
  }
  if (iVar2 != 0) {
    FUN_004e02fc(iVar2);
    FUN_004a7d82(iVar2);
  }
  return iVar2;
}


