
/* ==== FUN_10005600 @ 10005600 ==== 
 * signature: bool __cdecl FUN_10005600(void * param_1, size_t param_2)
 * body: 10005600-1000565a
 */

bool __cdecl FUN_10005600(void *param_1,size_t param_2)

{
  int iVar1;
  bool bVar2;
  
  if (8 < (int)param_2) {
    param_2 = 8;
  }
  if ((int)param_2 < 1) {
    bVar2 = false;
  }
  else {
    iVar1 = _memcmp(param_1,&DAT_1002f1e8,param_2);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}


