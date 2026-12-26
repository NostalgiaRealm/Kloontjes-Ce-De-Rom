
/* ==== FUN_100074f0 @ 100074f0 ==== 
 * signature: bool __cdecl FUN_100074f0(char * param_1)
 * body: 100074f0-1000751e
 */

bool __cdecl FUN_100074f0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_10011814((byte *)(param_1 + (~uVar3 - 5)),&DAT_1001c108);
  return iVar2 == 0;
}


