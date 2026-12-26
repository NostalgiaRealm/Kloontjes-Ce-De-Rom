
/* ==== FUN_004605c8 @ 004605c8 ==== 
 * signature: undefined __stdcall FUN_004605c8(int * param_1)
 * body: 004605c8-0046064a
 */

void FUN_004605c8(int *param_1)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  int local_224 [70];
  byte local_10c;
  char local_10b [263];
  
  piVar3 = local_224;
  for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_1;
    param_1 = param_1 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_004b9f92(local_224);
  FUN_004b9500(local_224,&local_10c,0x104);
  if (local_10c == 0xff) {
    sVar1 = _strlen(local_10b);
  }
  else {
    sVar1 = (size_t)local_10c;
  }
  FUN_004fb68f(*(uint **)(DAT_0052d490 + 0x66),3,&local_10c,sVar1 + 2);
  return;
}


