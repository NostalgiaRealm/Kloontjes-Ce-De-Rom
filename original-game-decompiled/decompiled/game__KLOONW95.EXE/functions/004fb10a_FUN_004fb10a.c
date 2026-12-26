
/* ==== FUN_004fb10a @ 004fb10a ==== 
 * signature: bool __stdcall FUN_004fb10a(void * param_1, int * param_2)
 * body: 004fb10a-004fb17b
 */

bool FUN_004fb10a(void *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  if (((*DAT_005360ac == 0) || (*(char *)(*DAT_005360ac + 0x3f) == '\0')) &&
     (FUN_004fadd9(param_2), *param_2 != 0)) {
    bVar3 = false;
  }
  else {
    bVar1 = *(byte *)((int)param_1 + 8);
    if ((((bVar1 & 0x80) == 0) || ((bVar1 & 0xc0) == 0x80)) || ((bVar1 & 0xe0) == 0xc0)) {
      *param_2 = 0;
      iVar2 = _memcmp(param_1,(void *)*DAT_005360ac,0x10);
      bVar3 = iVar2 == 0;
    }
    else {
      bVar3 = false;
      *param_2 = 4;
    }
  }
  return bVar3;
}


