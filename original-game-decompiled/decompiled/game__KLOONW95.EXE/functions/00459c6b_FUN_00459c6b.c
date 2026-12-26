
/* ==== FUN_00459c6b @ 00459c6b ==== 
 * signature: undefined4 __stdcall FUN_00459c6b(undefined * param_1, byte * param_2)
 * body: 00459c6b-00459cd8
 */

undefined4 FUN_00459c6b(undefined *param_1,byte *param_2)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  size_t local_8;
  
  pcVar1 = (char *)FUN_00459d4e(param_1,&local_8);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    if (*param_2 == 0xff) {
      sVar2 = _strlen((char *)(param_2 + 1));
    }
    else {
      sVar2 = (size_t)*param_2;
    }
    if ((0 < (int)(sVar2 - local_8)) &&
       (iVar3 = FUN_004ec899(pcVar1,(char *)(param_2 + (sVar2 - local_8) + 1),local_8), iVar3 == 0))
    break;
    pcVar1 = FUN_00459d64((int)pcVar1,&local_8);
  }
  return 1;
}


