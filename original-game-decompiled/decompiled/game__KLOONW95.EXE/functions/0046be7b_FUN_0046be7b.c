
/* ==== FUN_0046be7b @ 0046be7b ==== 
 * signature: undefined __stdcall FUN_0046be7b(void)
 * body: 0046be7b-0046becc
 */

void FUN_0046be7b(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  
  sVar4 = 0;
  sVar5 = 0;
  sVar3 = 0;
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    (&DAT_00534218)[sVar1] = sVar3;
    sVar3 = sVar3 + 0x1e;
    (&DAT_00534198)[sVar1] = sVar4;
    sVar4 = sVar4 + 0x3b;
    (&DAT_005341d8)[sVar1] = sVar5;
    sVar5 = sVar5 + 0xb;
    sVar1 = sVar2;
  } while (sVar2 < 0x20);
  DAT_00528a74 = 1;
  return;
}


