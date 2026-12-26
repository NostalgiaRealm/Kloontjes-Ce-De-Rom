
/* ==== FUN_004462df @ 004462df ==== 
 * signature: int __stdcall FUN_004462df(uint * param_1)
 * body: 004462df-00446342
 */

int FUN_004462df(uint *param_1)

{
  int iVar1;
  size_t sVar2;
  byte local_10c;
  char local_10b [263];
  
  iVar1 = FUN_0044ad7f(param_1,(char *)&local_10c);
  if (iVar1 == 0) {
    if (local_10c == 0xff) {
      sVar2 = _strlen(local_10b);
    }
    else {
      sVar2 = (size_t)local_10c;
    }
    FUN_004fb68f(*(uint **)(DAT_0052d490 + 0x66),2,&local_10c,sVar2 + 2);
  }
  return iVar1;
}


